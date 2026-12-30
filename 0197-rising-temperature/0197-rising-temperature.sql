# Write your MySQL query statement below

SELECT W2.id AS id
FROM Weather AS W1
INNER JOIN Weather AS W2
ON DATEDIFF(W2.recordDate,W1.recordDate)=1
WHERE W2.temperature>W1.temperature;