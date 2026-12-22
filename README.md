# EEE28 · Class of 2028

The class website for our electrical engineering cohort: student profiles, a shared library, trips and activities, a calendar, a study timeline, and a few tools and games. It is a single static page with no build step.

**Live site:** https://engalixredha.github.io/EEE24/

## What's on the site

- **Student profiles** – a card for every student with photo banner, age and birthday countdown, languages, portfolio link, signature, personal playlist, and what they uploaded to the library.
- **Library** – a 3D bookcase of textbooks (or a covers view) with search, filters and sorting by author, publisher, course, difficulty, advancement and pages. Each book has its own page with a built-in PDF reader (continuous scroll, in-document search) and a download button. Student reports, projects and lab reports are kept in one folder per student.
- **Trips** – each trip has its own page. The airport trip has an animated route map, a photo carousel and everyone's signatures.
- **Calendar and deadlines** – a live clock, upcoming class activities and exam dates, and a monthly calendar that also marks F1 race weekends and followed football matches.
- **Study timeline** – progress from the start of the degree (November 2024) to graduation (August 2028).
- **News board and posts** – class announcements and photo posts with carousels.
- **Tools** – GPA calculator and Pomodoro timer.
- **Games** – chess (several difficulty levels, and online play between students), Sudoku and tic-tac-toe.

The page works on phones and large screens. The text and images are set up so they can't be casually selected or saved (see *Notes*).

## Repository layout

```
EEE24/
├── index.html                  the whole site (HTML, CSS and JavaScript in one file)
└── Assets/
    ├── manifest.json
    ├── Students/
    │   ├── signatures/         1.svg, 2.svg, ... numbered like the student cards
    │   ├── G.pictures/         profile banner images
    │   └── Songs/
    │       └── songs.json      playlists and song files
    ├── library/
    │   ├── books_info.json     the textbook list and details
    │   ├── pdfs/               one PDF per book
    │   ├── covers/             front covers (<pdf name>.jpg, back: <pdf name>b.jpg)
    │   └── spine/              book spines (<pdf name>.jpg)
    └── posts/
        ├── posts.json          photo posts (one folder of images per post: post-1/, post-2/, ...)
        ├── activities.json     class activities and exams
        ├── news.json           news board
        ├── calendar.json       calendar data
        └── airport/            trip photos: pfp.jpg, 1.jpg, 2.jpg, ... and sign.png
```

## Updating the content

Most changes need no code. Edit the JSON file, add the images or PDFs it points to, and commit.

| To change | Edit |
| --- | --- |
| Textbooks | `Assets/library/books_info.json` and add the PDF to `Assets/library/pdfs/` |
| Songs and playlists | `Assets/Students/Songs/songs.json` |
| Photo posts | `Assets/posts/posts.json` plus a `post-N/` folder of images |
| Activities and exams | `Assets/posts/activities.json` |
| News board | `Assets/posts/news.json` |
| Student details, trips, student reports | the labelled data sections inside `index.html` |

**Books.** Each entry in `books_info.json` needs a `file` (the PDF name) and a `title`. The `author`, `course`, `pages`, `tags` and similar fields are optional. The publisher shown is the book's `student` field (a name from the student list), or **Sura Ghaith** if it is left out. Cover and spine images must be named exactly like the PDF (without `.pdf`).

**Trips.** Put a trip's photos in its own folder under `Assets/posts/`, as in `airport/`.

## Running it locally

The page reads its JSON files when it opens, so serve the folder instead of double-clicking `index.html`:

```bash
cd EEE24
python3 -m http.server 8000
```

Then open http://localhost:8000.

## Deploying

The site is hosted with GitHub Pages straight from the `main` branch. Push your changes and the site updates in about a minute. If a change doesn't show, reload without the cache, since browsers keep old copies of the page and its JSON files.

## Notes

- Online chess uses a public MQTT broker over the internet, so it needs a connection and no accounts.
- PDFs are rendered with [pdf.js](https://mozilla.github.io/pdf.js/).
- Text selection, copying, dragging and "save image" are blocked in the page. This only deters casual copying: screenshots and browser developer tools can still get at anything shown on a public site, so don't publish files that must stay private.

## Maintainer

[@engalixredha](https://github.com/engalixredha)
