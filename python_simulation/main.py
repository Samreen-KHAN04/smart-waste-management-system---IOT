import csv
import random
from datetime import datetime
import time

BIN_HEIGHT = 30

while True:

    distance = random.randint(1, 30)

    fill_percentage = (
        (BIN_HEIGHT - distance)
        / BIN_HEIGHT
    ) * 100

    if fill_percentage > 80:
        status = "FULL"
        alert = "YES"
    elif fill_percentage > 50:
        status = "HALF FULL"
        alert = "NO"
    else:
        status = "EMPTY"
        alert = "NO"

    now = datetime.now()

    print(
        now,
        distance,
        round(fill_percentage,2),
        status
    )

    with open(
        "waste_log.csv",
        "a",
        newline=""
    ) as file:

        writer = csv.writer(file)

        writer.writerow([
            now,
            distance,
            round(fill_percentage,2),
            status,
            alert
        ])

    time.sleep(0.5)