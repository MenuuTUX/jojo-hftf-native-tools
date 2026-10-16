// sub_8003CA24
__int16 *sub_8003CA24()
{
  __int16 *result; // $v0
  _WORD *v1; // $v0
  _WORD *v2; // $a0

  result = nullptr;
  if ( word_800616B8 != 0 )
  {
    EnterCriticalSection();
    v1 = (_WORD *)dword_80062748;
    word_800616EA = *(_WORD *)dword_80062748;
    v2 = (_WORD *)dword_80062744;
    dword_800616EC = *(_DWORD *)dword_8006274C;
    *(_WORD *)dword_80062748 = 0;
    *v2 = *v1;
    *(_DWORD *)dword_8006274C &= 0x77777777u;
    ResetEntryInt();
    word_800616B8 = 0;
    return &word_800616B8;
  }
  return result;
}

