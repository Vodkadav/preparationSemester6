# S0 — Dev environment checklist (~120 min, splittable)

Tick these off, then mark S0 done in the tracker.

## Version control
- [ ] GitHub account + SSH key (`ssh -T git@github.com` succeeds)
- [ ] `git init` this folder, first commit, push to a new private repo

## C++ / Games  (needed before C1, G1)
- [ ] Compiler: `g++ --version` or `clang++ --version` (Windows: MSVC Build Tools or MSYS2)
- [ ] `cmake --version` (>= 3.20)
- [ ] Build the smoke test:  `cd mini-engine && cmake -B build && cmake --build build` → run it → a blank window opens
- [ ] doctest works: `cd corelib && cmake -B build && cmake --build build && ./build/corelib_tests`

## Python / ML  (needed before M1)
- [ ] `python --version` (3.10+)
- [ ] `cd scratch-to-gpt && python -m venv .venv && source .venv/bin/activate` (Win: `.venv\Scripts\activate`)
- [ ] `pip install -r requirements.txt`
- [ ] `jupyter lab` opens; create `notebooks/01_linreg.ipynb`
- [ ] Colab: open one notebook, Runtime→GPU, run `import torch; torch.cuda.is_available()` → True

## Mobile  (needed before B1)
- [ ] Android Studio installed; SDK + one emulator (AVD) created
- [ ] New project → Empty Compose Activity → runs on emulator (see `field-notes/README.md`)

## Security  (needed before E1)
- [ ] Burp Suite Community OR OWASP ZAP installed
- [ ] Docker installed (`docker run hello-world`)
- [ ] An HTTP client (httpie / Insomnia)
- [ ] Proxy a request through Burp/ZAP once

## Hosting (for later, E-track deploy)
- [ ] Render or Fly.io free account; note where its secrets/env vars live
