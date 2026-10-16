// sub_800BF4CC
int __fastcall sub_800BF4CC(int a1, int a2, int a3)
{
  int v3; // $a2
  int result; // $v0

  *(_WORD *)(a1 + 106) -= a2;
  if ( *(_BYTE *)(a1 + 347) != 0 )
  {
    if ( *(_BYTE *)(a1 + 26) == 2 )
    {
      v3 = *(_DWORD *)(a1 + 128);
      result = *(unsigned __int16 *)(v3 + 106) - a2;
      *(_WORD *)(v3 + 106) = result;
      return result;
    }
  }
  else
  {
    a3 = *(_DWORD *)(a1 + 368);
  }
  if ( *(_BYTE *)(a3 + 507) == 2 )
  {
    if ( *(_BYTE *)(a3 + 517) == 0 )
    {
LABEL_9:
      result = *(unsigned __int16 *)(a3 + 106) - a2;
      *(_WORD *)(a3 + 106) = result;
      return result;
    }
    result = *(unsigned __int16 *)(a3 + 106) - a2;
    if ( *(__int16 *)(a1 + 106) + 16 < *(__int16 *)(a3 + 106) )
      *(_WORD *)(a3 + 106) = result;
  }
  else
  {
    if ( *(_BYTE *)(a3 + 507) != 0 )
      goto LABEL_9;
    result = 8;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 && *(_BYTE *)(a3 + 311) != 8 )
      goto LABEL_9;
  }
  return result;
}

