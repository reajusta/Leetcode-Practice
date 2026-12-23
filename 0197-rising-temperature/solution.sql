# Write your MySQL query statement below
SELECT id as Id
FROM (
    SELECT
        id,
        temperature,
        recordDate,
        LAG(temperature) OVER (ORDER BY recordDate) AS prev_temp,
        LAG(recordDate) OVER (ORDER BY recordDate) AS prev_dat
    FROM Weather
) t
WHERE temperature > prev_temp AND (DATEDIFF(recordDate, prev_dat) = 1)
