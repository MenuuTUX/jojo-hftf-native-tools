// sub_800B52F8
int __fastcall sub_800B52F8(int a1)
{
  int v2; // $s0
  __int16 v3; // $v0
  __int16 v4; // $v1
  int v5; // $a0
  int v6; // $v0
  int v7; // $v0
  char v8; // $v0
  __int16 v9; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800B4198(a1);
  v3 = *(_WORD *)(a1 + 106);
  v4 = *(_WORD *)(a1 + 110);
  v5 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 511) = 0;
  *(_WORD *)(a1 + 496) = v3;
  *(_WORD *)(a1 + 498) = v4;
  if ( v5 == 0 )
    *(_BYTE *)(v2 + 511) = 0;
  *(_BYTE *)(v2 + 514) = 0;
  v6 = *(char *)(a1 + 528);
  *(_BYTE *)(a1 + 514) = 0;
  if ( v6 == 0 )
    ((void (__fastcall *)(int))off_800CB690[*(unsigned __int8 *)(a1 + 6)])(a1);
  if ( *(_BYTE *)(a1 + 507) == 0 && *(_BYTE *)(a1 + 514) == 0 && !sub_800BB784(a1) )
  {
    if ( *(char *)(v2 + 550) > 0 )
    {
      --*(_BYTE *)(v2 + 550);
    }
    else if ( *(__int16 *)(v2 + 362) != *(__int16 *)(v2 + 488) )
    {
      v7 = *(unsigned __int8 *)(v2 + 548) - 1;
      *(_BYTE *)(v2 + 548) = v7;
      if ( v7 << 24 == 0 )
      {
        v8 = *(_BYTE *)(v2 + 549);
        v9 = *(_WORD *)(v2 + 362) + 1;
        *(_WORD *)(v2 + 362) = v9;
        *(_BYTE *)(v2 + 548) = v8;
        if ( *(__int16 *)(v2 + 488) < v9 )
          *(_WORD *)(v2 + 362) = *(_WORD *)(v2 + 488);
      }
    }
  }
  result = 1;
  if ( (unsigned int)*(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 51) - 2 < 2 && *(_BYTE *)(a1 + 507) == 1 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    result = *(unsigned __int16 *)(v2 + 110);
    *(_BYTE *)(a1 + 313) = 1;
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}

