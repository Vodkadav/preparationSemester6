# scratch-to-gpt — from NumPy to a tiny GPT

From-scratch first (your backprop focus), framework second. One notebook per step.

| Step | Notebook | What |
|------|----------|------|
| M1 ⛔ | `notebooks/01_linreg.ipynb` | linear reg: normal eq + gradient descent |
| M2 ⛔ | `notebooks/02_logreg.ipynb` | logistic reg, manual gradients |
| M3 | `notebooks/03_mlp.ipynb` | MLP forward pass |
| M4 ⛔ | `notebooks/04_micrograd.ipynb` | your own autograd engine (centrepiece) |
| M5 | `notebooks/05_train.ipynb` | train the MLP with your engine |
| M6 | `notebooks/06_pytorch.ipynb` | re-implement in PyTorch, match gradients |
| M7 | `notebooks/07_cnn.ipynb` | CNN on Colab; export weights |
| M8 | `notebooks/08_tiny_gpt.ipynb` | char-level transformer on Colab |

Setup:
```
python -m venv .venv && source .venv/bin/activate   # Win: .venv\Scripts\activate
pip install -r requirements.txt
jupyter lab
```

⛔ steps: write the math/code yourself. Notebooks are intentionally NOT pre-created —
you make each one when you start that step, so nothing is there to copy from.
