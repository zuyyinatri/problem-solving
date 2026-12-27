select today.id
from weather today
join weather yesterday
    on today.recorddate = yesterday.recorddate + interval '1 day' 
where today.temperature > yesterday.temperature