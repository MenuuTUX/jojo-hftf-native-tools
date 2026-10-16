// sub_800BB7BC
int __fastcall sub_800BB7BC(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $v0
  BOOL v6; // $v1
  int v7; // $v0

  v2 = *(char *)(a1 + 311);
  v3 = *(_DWORD *)(a1 + 368);
  result = 7;
  if ( v2 != 4 )
  {
    result = 2;
    if ( v2 != 7 && *(_BYTE *)(a1 + 507) != 2 )
    {
      if ( sub_800BB89C(a1) )
      {
        return sub_800BB8EC(a1);
      }
      else
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v5 = -65536 * *(unsigned __int16 *)(*(_DWORD *)(a1 + 304) + 28);
        else
          v5 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 304) + 28) << 16;
        v6 = *(__int16 *)(a1 + 106) + (v5 >> 16) < *(__int16 *)(v3 + 106);
        v7 = *(unsigned __int16 *)(a1 + 106);
        if ( v6 )
          result = v7 + 8;
        else
          result = v7 - 8;
        *(_WORD *)(a1 + 106) = result;
      }
    }
  }
  return result;
}

