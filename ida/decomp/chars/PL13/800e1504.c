// sub_800E1504
int __fastcall sub_800E1504(int a1)
{
  int v2; // $v0
  int v3; // $a0
  bool v4; // dc
  int result; // $v0
  BOOL v6; // $v0

  v2 = *(char *)(a1 + 78);
  v3 = *(_DWORD *)(a1 + 264);
  v4 = v2 != 1;
  result = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 110) == 35 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v6 = *(__int16 *)(v3 + 106) < *(__int16 *)(a1 + 106);
      else
        v6 = *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106);
      if ( v6 )
        return 0;
    }
    else if ( *(unsigned __int8 *)(a1 + 11) == *(unsigned __int8 *)(v3 + 11) )
    {
      return 0;
    }
    *(_BYTE *)(a1 + 263) = 100;
    sub_800E43A4(a1, 9, 1);
    sub_80024104(a1, 290);
    return 1;
  }
  return result;
}

