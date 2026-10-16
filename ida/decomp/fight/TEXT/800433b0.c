// SpuQuit
void SpuQuit()
{
  if ( dword_800629D0 == 1 )
  {
    dword_800629D0 = 0;
    EnterCriticalSection();
    dword_80062A18 = nullptr;
    dword_80062A1C = 0;
    SpuDataCallback(0);
    CloseEvent();
    DisableEvent();
    ExitCriticalSection();
  }
}

