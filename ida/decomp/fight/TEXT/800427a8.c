// SpuStart
void SpuStart()
{
  int v0; // $v0

  if ( dword_800629D0 == 0 )
  {
    dword_800629D0 = 1;
    EnterCriticalSection();
    SpuDataCallback();
    OpenEvent();
    dword_80062968 = v0;
    EnableEvent();
    ExitCriticalSection();
  }
}

