// sub_800BF5AC
int __fastcall sub_800BF5AC(int a1, int a2, int a3)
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
    if ( *(_BYTE *)(a3 + 517) != 0 )
    {
      result = *(unsigned __int16 *)(a3 + 106) - a2;
      if ( *(__int16 *)(a3 + 106) >= *(__int16 *)(a1 + 106) - 16 )
        return result;
    }
    else
    {
      result = *(unsigned __int16 *)(a3 + 106) - a2;
    }
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a3 + 507) != 0
    || (result = 8, *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0) && *(_BYTE *)(a3 + 311) != 8 )
  {
    result = *(unsigned __int16 *)(a3 + 106) - a2;
LABEL_13:
    *(_WORD *)(a3 + 106) = result;
  }
  return result;
}

