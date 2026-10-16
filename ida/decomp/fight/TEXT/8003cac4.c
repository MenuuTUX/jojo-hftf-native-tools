// sub_8003CAC4
__int16 *sub_8003CAC4()
{
  if ( word_800616B8 != 0 )
    return nullptr;
  HookEntryInt();
  word_800616B8 = 1;
  *(_WORD *)dword_80062748 = word_800616EA;
  *(_DWORD *)dword_8006274C = dword_800616EC;
  ExitCriticalSection();
  return &word_800616B8;
}

