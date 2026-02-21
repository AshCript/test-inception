
from rich.console import Console
from rich.markdown import Markdown
import sys

if len(sys.argv) > 1:
	console = Console()
	arg = sys.argv[1]
	with open('./' + sys.argv[1]) as f:
		renderable_markup = Markdown(f.read())
		console.print(renderable_markup)
else:
    print("Provide one markdown filename as argument!")
