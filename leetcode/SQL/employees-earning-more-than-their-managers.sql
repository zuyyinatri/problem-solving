select a.name as "Employee"
from employee a
join employee b
    on b.id = a.managerid
where a.salary > b.salary