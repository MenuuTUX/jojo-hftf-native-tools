// SsEnd
int SsEnd()
{
  int result; // $v0

  result = 127;
  if ( dword_80062814 == 0 )
  {
    byte_80062821 = 0;
    if ( byte_80062822 != 127 )
    {
      EnterCriticalSection();
      if ( byte_80062820 != 0 )
      {
        VSyncCallback(nullptr);
        byte_80062820 = 0;
      }
      else if ( byte_80062822 != 0 )
      {
        InterruptCallback(6, 0);
      }
      else
      {
        InterruptCallback(0, (int)dword_8006281C);
        dword_8006281C = nullptr;
      }
      ExitCriticalSection();
      byte_80062822 = 127;
      return 127;
    }
  }
  return result;
}

