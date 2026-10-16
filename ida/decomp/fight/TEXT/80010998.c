// sub_80010998
void __fastcall sub_80010998(int a1)
{
  _WORD *v1; // $s0

  v1 = (_WORD *)((char *)&unk_801FC400 + 128 * a1);
  if ( *v1 != 0 )
  {
    *v1 = 0;
    EnterCriticalSection();
    CloseTh();
    ExitCriticalSection();
  }
}

