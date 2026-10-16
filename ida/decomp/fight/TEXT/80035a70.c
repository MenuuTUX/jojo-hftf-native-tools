// EnterCriticalSection
void EnterCriticalSection()
{
  __asm { syscall }
}

