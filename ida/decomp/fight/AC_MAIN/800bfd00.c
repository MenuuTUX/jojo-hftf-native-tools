// sub_800BFD00
int __fastcall sub_800BFD00(int a1)
{
  int v2; // $s1
  int *v3; // $s2
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v4 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 545) = 0;
  if ( v4 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 508) = 0;
    if ( v5 == 1 )
    {
      *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
      if ( *(_BYTE *)(a1 + 311) != 6 )
        sub_800BB708(v2);
    }
    v6 = *(unsigned __int8 *)(a1 + 507);
    if ( *(_BYTE *)(a1 + 507) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      if ( v6 != 0 )
        *(_BYTE *)(a1 + 516) = 1;
    }
    v7 = *(_DWORD *)(a1 + 304);
    *(_BYTE *)(a1 + 248) = 0;
    *(_BYTE *)(a1 + 247) = 0;
    *(_BYTE *)(a1 + 246) = 0;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_BYTE *)(a1 + 335) = 0;
    *(_WORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 609) = 0;
    *(_BYTE *)(a1 + 597) = 0;
    *(_BYTE *)(a1 + 561) = 0;
    *(_BYTE *)(v7 + 32) = 0;
    *(_BYTE *)(a1 + 515) = 0;
    *(_BYTE *)(v2 + 515) = 0;
    v8 = *(_WORD *)(a1 + 132);
    v9 = *(unsigned __int8 *)(a1 + 509);
    *(_BYTE *)(a1 + 511) = 0;
    *(_WORD *)(a1 + 576) = 0;
    *(_DWORD *)(a1 + 580) = 0;
    *(_WORD *)(a1 + 574) = 0;
    *(_BYTE *)(a1 + 602) = 0;
    *(_BYTE *)(a1 + 604) = 0;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    *(_WORD *)(a1 + 30) = v8;
    if ( v9 != 0 && *(_BYTE *)(a1 + 507) != 0 )
    {
      sub_800B98C4(a1);
      if ( *(_BYTE *)(a1 + 7) == 26 )
      {
        *((_WORD *)v3 + 53) = 20;
        if ( (byte_80066C60 & 1) == 0 )
        {
          *((_BYTE *)v3 + 130) = 1;
          return ((int (__fastcall *)(int))off_800CBD78[*(unsigned __int8 *)(a1 + 7)])(a1);
        }
      }
      else
      {
        *((_WORD *)v3 + 53) = 40;
        if ( sub_800B96F4(a1) )
        {
          *((_BYTE *)v3 + 130) = 1;
          return ((int (__fastcall *)(int))off_800CBD78[*(unsigned __int8 *)(a1 + 7)])(a1);
        }
      }
      *((_BYTE *)v3 + 130) = 0;
    }
  }
  return ((int (__fastcall *)(_DWORD))off_800CBD78[*(unsigned __int8 *)(a1 + 7)])(a1);
}

