// sub_800F5FD4
int __fastcall sub_800F5FD4(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(a1 + 518) = 2;
  if ( *(_BYTE *)(v1 + 502) != 0 )
    v2 = *(_WORD *)(a1 + 106) + 16;
  else
    v2 = *(_WORD *)(a1 + 106) - 16;
  *(_WORD *)(v1 + 106) = v2;
  if ( *(_BYTE *)(a1 + 519) != 0 )
  {
    result = 26;
    if ( *(_BYTE *)(a1 + 519) == 1 )
    {
      *(_WORD *)(a1 + 12) = 22;
      return 22;
    }
    else
    {
      *(_WORD *)(a1 + 12) = 26;
    }
  }
  else
  {
    *(_WORD *)(a1 + 12) = 16;
    return 16;
  }
  return result;
}

