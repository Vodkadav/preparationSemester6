# vault-and-probe — secure notes API + attack log

Built across plan steps E1–E5. Two faces of one app:
- `main` branch: the **hardened** API
- `vulnerable` branch: the same app with a deliberate flaw you exploit, then fix on `main`

This API is also the backend `field-notes` syncs to (plan step B4).

## Pick your stack (step E1 decision)
You choose — all free, all fine:
- **Python / FastAPI** — fastest to scaffold, great docs
- **Node / Express** — if you prefer JS
- **Kotlin / Ktor** — bonus: shares a language with the mobile course

Put source under `src/`. Use SQLite for storage. Run it in Docker.

## Steps
| Step | Build |
|------|-------|
| E1 | `POST/GET /notes`, AES-GCM encryption at rest, GDPR/NIS2 note (`docs/`) |
| E2 ⛔ | SQLi: exploit on `vulnerable`, fix with params on `main` |
| E3 | stored XSS + CSRF: exploit → fix |
| E4 | auth: argon2/bcrypt, tokens, CORS, secure cookies |
| E5 | Burp/ZAP scan of your own API, triage + fix, write summary |

## Secrets
Copy `.env.example` → `.env` (gitignored). The encryption key and any
JWT secret live there locally, and in your host's secret store in prod.
NEVER hardcode them or commit them.
