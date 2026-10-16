// PadGetState
int PadGetState()
{
  int v0; // $v1
  int v1; // $a0
  int result; // $v0

  v0 = dword_80063594();
  if ( *(_BYTE *)(v0 + 55) != 0
    || *(_BYTE *)(v0 + 56) != 0
    || v0 != *(_DWORD *)(v0 + 16) && *(_BYTE *)(v0 + 57) != 0
    || **(_BYTE **)(v0 + 48) != 0 )
  {
    v1 = *(unsigned __int8 *)(v0 + 73);
    if ( v1 == 3 )
      return 1;
    if ( *(unsigned __int8 *)(v0 + 73) >= 4u )
    {
      result = 4;
      if ( v1 == 6 )
        return result;
    }
    else
    {
      result = 1;
      if ( v1 == 2 )
        return result;
    }
  }
  return *(unsigned __int8 *)(v0 + 73);
}

