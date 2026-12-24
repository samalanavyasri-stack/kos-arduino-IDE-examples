# KOS Arduino IDE — school examples
Teacher-maintained Arduino sketches for students. The public catalogue is read-only in the app; no student GitHub account is required.

## Share a sketch
- Add one complete `.ino` file to `examples/Beginner/`, `examples/Intermediate/`, `examples/Advanced/`, or another named category folder.
- Use a descriptive filename such as `LED_Blink.ino`. Each sketch should compile as a standalone file using libraries available to students.
- Commit to `main`. The **Refresh examples catalogue** GitHub Actions workflow automatically generates `examples.json`.
- Students select **Tools → Practical examples → Sync school examples**, then **School examples (offline cache)**. The app checks for updates while online; previously synced examples work offline.
- You can edit or remove a sketch in GitHub; the next successful sync updates the catalogue. No code is automatically compiled or uploaded.
- These repositories are public: upload only classroom examples, not student names, passwords or private information.

If Actions cannot run, execute `python3 tools/generate_examples.py` from the repository root and commit `examples.json`.
