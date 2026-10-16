// sub_800AF358
int __fastcall sub_800AF358(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  __int16 v4; // $v1
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0
  __int16 v10; // $v1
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
  if ( *(_BYTE *)(a1 + 509) != 0 && *(_BYTE *)(a1 + 507) == 0 )
    goto LABEL_19;
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    v6 = *(char *)(a1 + 311);
    if ( *(_BYTE *)(a1 + 311) == 0 || v6 == 11 || v6 == 14 || !sub_800BB784(a1) )
      (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 28))(a1);
    if ( !sub_800BB784(a1) )
    {
      sub_800B501C(a1);
      sub_800B43D0(a1);
      sub_800B4588(a1);
      (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 44))(a1);
      if ( byte_80066CA5[2] != 0 && (*(_DWORD *)(a1 + 512) & 0xFFFF00) == 0 )
      {
        sub_800B4C10(a1);
        sub_800B4E08(a1);
      }
    }
  }
  *(_BYTE *)(v2 + 514) = 0;
  v7 = *(char *)(a1 + 528);
  *(_BYTE *)(a1 + 514) = 0;
  if ( v7 == 0 )
    ((void (__fastcall *)(int))off_800CB564[*(unsigned __int8 *)(a1 + 6)])(a1);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
LABEL_19:
    if ( *(_BYTE *)(a1 + 514) == 0 && !sub_800BB784(a1) )
    {
      if ( *(char *)(v2 + 550) > 0 )
      {
        --*(_BYTE *)(v2 + 550);
      }
      else if ( *(__int16 *)(v2 + 362) != *(__int16 *)(v2 + 488) )
      {
        v8 = *(unsigned __int8 *)(v2 + 548) - 1;
        *(_BYTE *)(v2 + 548) = v8;
        if ( v8 << 24 == 0 )
        {
          v9 = *(_BYTE *)(v2 + 549);
          v10 = *(_WORD *)(v2 + 362) + 1;
          *(_WORD *)(v2 + 362) = v10;
          *(_BYTE *)(v2 + 548) = v9;
          if ( *(__int16 *)(v2 + 488) < v10 )
            *(_WORD *)(v2 + 362) = *(_WORD *)(v2 + 488);
        }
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

