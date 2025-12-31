PROBLEM_NUMBER=01

g++ -o "./bin/main${PROBLEM_NUMBER}" "./src/main${PROBLEM_NUMBER}.cpp"
"./bin/main${PROBLEM_NUMBER}" < "./in/input${PROBLEM_NUMBER}.txt"