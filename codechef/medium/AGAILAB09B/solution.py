import glob, os, chromadb
from pypdf import PdfReader

# Step 1: Index the documents
db = chromadb.PersistentClient(path="db")
col = db.get_or_create_collection("university")

for path in glob.glob("docs/*.pdf"):
    for page, p in enumerate(PdfReader(path).pages, 1):
        text = " ".join((p.extract_text() or "").split())
