// sub_8003C634
__int16 *sub_8003C634()
{
  __int16 *result; // $v0
  _WORD *v1; // $v1
  _WORD *v2; // $v0

  result = nullptr;
  if ( word_800616B8 == 0 )
  {
    v1 = (_WORD *)dword_80062744;
    v2 = (_WORD *)dword_80062748;
    *(_WORD *)dword_80062748 = 0;
    *v1 = *v2;
    *(_DWORD *)dword_8006274C = 858993459;
    sub_8003CB3C(&word_800616B8, 1050);
    if ( setjmp(&dword_800616F0) != 0 )
      sub_8003C70C();
    dword_800616F4 = (int)dword_800626D0;
    HookEntryInt();
    word_800616B8 = 1;
    *(int *)((char *)&dword_80062734 + (_DWORD)off_80062740 + 2147080416) = (int)startIntrVSync();
    *(int *)((char *)&dword_80062724 + (_DWORD)off_80062740 + 2147080416) = (int)startIntrDMA();
    sub_8003CB68();
    ExitCriticalSection();
    return &word_800616B8;
  }
  return result;
}

