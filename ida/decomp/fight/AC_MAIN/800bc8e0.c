// sub_800BC8E0
int __fastcall sub_800BC8E0(int a1)
{
  int v2; // $a0
  int v3; // $s1
  int *v4; // $s2
  int v5; // $v0
  __int16 v6; // $v1
  __int16 v7; // $v1
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0

  v2 = *(char *)(a1 + 310);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = &dword_800DAD10[40 * v2];
  v5 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 545) = 0;
  if ( v5 != 0 || (unsigned int)*(unsigned __int8 *)(a1 + 7) - 36 < 2 )
    goto LABEL_31;
  byte_80066CA0[v2 + 39] = 0;
  if ( byte_80066CA0[*(char *)(a1 + 310) + 19] == 3 && !sub_800BB784(a1) )
  {
    byte_80066CA2 &= ~(*(_BYTE *)(a1 + 310) + 1);
    *(_BYTE *)(v3 + 361) = 1;
    v6 = *(_WORD *)(a1 + 362);
    *(_BYTE *)(a1 + 361) = 1;
    *(_WORD *)(a1 + 494) = v6;
    v7 = *(_WORD *)(v3 + 362);
    *(_BYTE *)(v3 + 342) = 1;
    *(_WORD *)(v3 + 494) = v7;
    *(_BYTE *)(a1 + 342) = 1;
  }
  sub_800BB27C(a1);
  sub_800BB27C(v3);
  if ( *(_BYTE *)(a1 + 509) != 0 && *(_BYTE *)(a1 + 507) == 0 )
  {
    sub_800B98C4(a1);
    if ( *(_BYTE *)(a1 + 7) == 26 )
    {
      *((_WORD *)v4 + 53) = 20;
      if ( (byte_80066C60 & 1) == 0 )
      {
        *((_BYTE *)v4 + 130) = 1;
        goto LABEL_14;
      }
    }
    else
    {
      *((_WORD *)v4 + 53) = 40;
      if ( sub_800B96F4(a1) )
      {
        *((_BYTE *)v4 + 130) = 1;
        goto LABEL_14;
      }
    }
    *((_BYTE *)v4 + 130) = 0;
  }
LABEL_14:
  *(_BYTE *)(a1 + 508) = (unsigned int)*(unsigned __int8 *)(a1 + 7) - 18 < 3;
  if ( !sub_800BB784(a1) )
    sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
  v8 = a1;
  if ( *((char *)dword_800CBA10 + *(unsigned __int8 *)(a1 + 7)) != -1 )
  {
    if ( *((_BYTE *)dword_800CBA10 + *(unsigned __int8 *)(a1 + 7)) != 0 )
      sub_80024A2C(a1);
    else
      sub_80024994((char *)a1);
    v8 = a1;
  }
  *(_BYTE *)(a1 + 562) = 0;
  *(_BYTE *)(v3 + 611) = 0;
  *(_BYTE *)(a1 + 611) = 0;
  *(_BYTE *)(a1 + 263) = 0;
  *(_BYTE *)(v3 + 263) = 0;
  *(_BYTE *)(v3 + 608) = 0;
  *(_BYTE *)(a1 + 608) = 0;
  *(_BYTE *)(a1 + 344) = 0;
  sub_8002B008(v8, 1u);
  sub_8002B0FC(a1, 1u);
  if ( *(_BYTE *)(a1 + 507) == 0 )
    *(_BYTE *)(a1 + 516) = 1;
  v9 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 185) = 1;
  *(_BYTE *)(a1 + 597) = 0;
  *(_BYTE *)(a1 + 561) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 609) = 0;
  *(_BYTE *)(a1 + 335) = 0;
  *(_BYTE *)(a1 + 512) = 0;
  *(_BYTE *)(v9 + 32) = 0;
  *(_BYTE *)(a1 + 511) = 0;
  *(_BYTE *)(v3 + 515) = 0;
  v10 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 515) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  if ( v10 == 0 )
    *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
  *(_WORD *)(v3 + 30) = *(_WORD *)(v3 + 132);
  *(_BYTE *)(a1 + 604) = 0;
  *(_BYTE *)(v3 + 604) = 0;
  *(_WORD *)(a1 + 182) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_WORD *)(v3 + 182) = 0;
  *(_WORD *)(v3 + 180) = 0;
  if ( BYTE2(dword_80066CC8[0]) == *(char *)(a1 + 310) )
    BYTE1(dword_80066CC8[0]) = 0;
  sub_800BCCCC(a1);
LABEL_31:
  sub_800BCC44(a1);
  return ((int (__fastcall *)(int))off_800CBC74[*(unsigned __int8 *)(a1 + 7)])(a1);
}

