
import sys

n = int(input())
election_data = {}

for i in range(n):
    code = input()
    name = input()
    reserved = input()

    election_data[code] = {
        "name": name,
        "female_reserved": reserved,
        "candidates": {}
    }

    m = int(input())

    for j in range(m):
        candidate_code = input()
        candidate_name = input()
        party = input()
        gender = input()

        if reserved.lower() == "yes" and gender.upper() != "F":
            print("Invalid Entry")
            sys.exit()

        votes = int(input())

        election_data[code]["candidates"][candidate_code] = {
            "name": candidate_name,
            "party": party,
            "gender": gender,
            "votes": votes
        }

for code, details in election_data.items():
    total = 0
    winner = None
    max_votes = -1

    for candidate in details["candidates"].values():
        total += candidate["votes"]

        if candidate["votes"] > max_votes:
            max_votes = candidate["votes"]
            winner = candidate

    print("Constituency:", code)
    print("Total:", total)
    if winner is None:
        print("Winner: None")
        continue
    print("Winner:", winner["name"] + ",",
          winner["party"] + ",",
          str(winner["votes"]), "votes")
