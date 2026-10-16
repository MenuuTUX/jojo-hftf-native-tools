// sub_800107A0
__int64 sub_800107A0()
{
  int v0; // $v1
  int v1; // $v0
  __int64 result; // $v0

  dword_80066294 = (int)&unk_801FC400;
  do
  {
    v0 = *(unsigned __int16 *)dword_80066294;
    if ( v0 != 2 )
    {
      if ( v0 != 3 )
        goto LABEL_6;
      EnterCriticalSection();
      OpenTh();
      *(_DWORD *)(dword_80066294 + 4) = v1;
      ExitCriticalSection();
    }
    *(_WORD *)dword_80066294 = 4;
    ChangeTh();
    VSyncCallback(f);
LABEL_6:
    LODWORD(result) = dword_80066294 + 128;
    HIDWORD(result) = (unsigned int)&unk_801FC57F < dword_80066294 + 128;
    dword_80066294 = result;
  }
  while ( (unsigned int)&unk_801FC57F >= (unsigned int)result );
  return result;
}

