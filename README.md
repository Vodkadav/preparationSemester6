# Pre-semester build monorepo

Companion code for `../practical-steps-plan.md`. One folder per project; each grows step by step.

| Folder | Project | Plan track | Notes |
|--------|---------|-----------|-------|
| `corelib/` | header-only modern-C++ library | ⚙️ C++ (C1–C8) | consumed by `mini-engine` |
| `mini-engine/` | 2D raylib game + hand-rolled engine | 🎮 GAME (G1–G8) | hand-made assets in `assets/` |
| `scratch-to-gpt/` | NumPy→PyTorch→GPT notebooks | 🤖 ML (M1–M8) | Colab for M7–M8 |
| `vault-and-probe/` | secure notes API + attack log | 🛡️ SEC (E1–E5) | backend for `field-notes` |
| `field-notes/` | Kotlin/Compose Android app | 📱 MOB (B1–B7) | create via Android Studio (see its README) |

## Important: the no-AI gates
Steps marked ⛔ in the plan are yours to write. These scaffolds deliberately contain **structure and TODOs, not implementations** for gated work. Don't fill the TODOs from another source — that's the muscle you're rebuilding.

## Secrets
Never commit credentials. Copy `*.env.example` → `.env` (gitignored) and fill locally. Set production keys in your host's secret store, not in source.

## First-time setup (plan step S0)
See `SETUP.md`.
