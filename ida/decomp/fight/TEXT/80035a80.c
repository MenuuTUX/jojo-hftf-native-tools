// ExitCriticalSection
void ExitCriticalSection()
{
  __asm { syscall }
}

