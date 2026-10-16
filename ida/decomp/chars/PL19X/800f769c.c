// sub_800F769C
int __fastcall sub_800F769C(int a1)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $v0
  bool v5; // dc
  int v6; // $v0
  unsigned __int8 v7; // $v0

  if ( *(_BYTE *)(a1 + 506) != 12 || *(_WORD *)(a1 + 110) != 35 )
    return 0;
  v2 = *(char *)(a1 + 310) << 7;
  if ( *((_BYTE *)dword_800FC718 + v2) == 0 )
    return 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *((unsigned __int8 *)dword_800FC718 + (v4 >> 24) + v2 + 1) != *(unsigned __int8 *)(a1 + 337);
    v6 = v3 + 1;
    if ( !v5 )
      break;
    ++v3;
    v5 = (char)v6 < (int)*((unsigned __int8 *)dword_800FC718 + v2);
    v4 = v6 << 24;
    if ( !v5 )
      return 0;
  }
  v7 = *(_BYTE *)(a1 + 325);
  *(_BYTE *)(a1 + 604) = v7;
  *(_BYTE *)(a1 + 603) = 4;
  if ( v7 < 8u )
    *(_BYTE *)(a1 + 604) = 7;
  return 1;
}

