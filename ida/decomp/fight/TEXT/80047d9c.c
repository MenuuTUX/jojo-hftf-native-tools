// _card_stop
void card_stop()
{
  int v0; // $v0
  int v1; // $s0

  EnterCriticalSection();
  v1 = v0;
  CloseEvent();
  CloseEvent();
  CloseEvent();
  CloseEvent();
  CloseEvent();
  CloseEvent();
  CloseEvent();
  CloseEvent();
  if ( v1 == 1 )
    ExitCriticalSection();
}

