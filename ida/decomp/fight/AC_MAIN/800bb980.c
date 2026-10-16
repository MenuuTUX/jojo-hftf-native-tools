// sub_800BB980
int __fastcall sub_800BB980(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = *(char *)(a1 + 311);
  v3 = *(_DWORD *)(a1 + 368);
  result = 7;
  if ( v2 != 4 )
  {
    result = 6;
    if ( v2 != 7 && v2 != 6 )
    {
      result = sub_800BBA48(a1);
      if ( result == 0 )
      {
        if ( *(_BYTE *)(v3 + 11) != 0 )
          v5 = -65536 * *(unsigned __int16 *)(*(_DWORD *)(a1 + 304) + 28);
        else
          v5 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 304) + 28) << 16;
        v6 = *(__int16 *)(v3 + 106) + (v5 >> 16);
        v7 = *(unsigned __int16 *)(a1 + 106);
        if ( *(__int16 *)(a1 + 106) < v6 )
          result = v7 + 4;
        else
          result = v7 - 4;
        *(_WORD *)(a1 + 106) = result;
      }
    }
  }
  return result;
}

