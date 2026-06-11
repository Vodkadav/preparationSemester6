# field-notes — Android app (Kotlin + Jetpack Compose)

Built across plan steps B1–B7. A location-and-photo note-taker that gains a feature per step.

## Create the project (step B1, ~5 min in Android Studio)
Don't hand-scaffold Gradle — let the IDE do it:
1. Android Studio → **New Project** → **Empty Activity** (Compose)
2. Name: `field-notes`  ·  Package: `dk.danielm.fieldnotes`  ·  Language: **Kotlin**
3. Minimum SDK: API 26+
4. **Save it into THIS folder** (so it lives in the monorepo), then run on the emulator.
5. Commit the generated project.

> The root `.gitignore` already ignores `field-notes/build/`, `.gradle/`, and `local.properties`.

## Feature map
| Step | Build |
|------|-------|
| B1 | hardcoded note list (Compose) |
| B2 | ViewModel state + add/edit form |
| B3 | Navigation: list → detail → edit |
| B4 🔗 | Retrofit + coroutines → sync to vault-and-probe API (login, fetch, post) |
| B7 🔗 | EncryptedSharedPreferences for the auth token |
| B5 | Room offline cache + DataStore (offline-first) |
| B6 | sensors: GPS + camera + accelerometer on a note |
| IML ⭐ | (stretch) on-device CNN to auto-tag a photo |

## API base URL
Point Retrofit at your locally-running `vault-and-probe`. On the Android emulator,
`http://10.0.2.2:<port>` reaches your host machine's localhost.
