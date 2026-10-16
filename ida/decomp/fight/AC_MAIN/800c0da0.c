// sub_800C0DA0
void __fastcall sub_800C0DA0(int a1)
{
  int v2; // $s0
  int v3; // $v1
  __int16 v4; // $a1
  int v5; // $v1
  char v6; // $v0
  char v7; // $a0
  __int16 v8; // $v0
  int v9; // $v1
  int v10; // $a0
  unsigned __int16 v11; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  sub_80024104(a1, 110);
  v3 = *(char *)(a1 + 311);
  if ( v3 != 17 )
  {
    v4 = 261;
    if ( v3 == 8 )
      v4 = 262;
    sub_80024104(a1, v4);
  }
  *(_BYTE *)(v2 + 609) = 40;
  sub_800BB27C(a1);
  sub_800BB27C(v2);
  *(_WORD *)(v2 + 460) = *(_WORD *)(a1 + 460);
  *(_WORD *)(v2 + 462) = *(_WORD *)(a1 + 462);
  *(_WORD *)(v2 + 470) = *(_WORD *)(a1 + 470);
  *(_BYTE *)(a1 + 517) = 1;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 506) = 16;
  sub_800B4AD0(a1, 0x15u);
  *(_BYTE *)(a1 + 516) = *(_BYTE *)(a1 + 311) == 10;
  if ( *(_BYTE *)(a1 + 311) == 8 )
  {
    *(_BYTE *)(a1 + 507) = 2;
    *(_BYTE *)(a1 + 516) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 507) = 1;
  }
  v5 = *(char *)(a1 + 311);
  if ( v5 == 7 || v5 == 17 )
    *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 184) = 0;
  *(_WORD *)(v2 + 240) = 63;
  *(_WORD *)(v2 + 238) = 63;
  *(_BYTE *)(v2 + 224) = 0x80;
  *(_BYTE *)(v2 + 228) = 0x80;
  *(_BYTE *)(v2 + 232) = 0x80;
  *(_BYTE *)(v2 + 517) = *(_BYTE *)(a1 + 517);
  *(_BYTE *)(v2 + 507) = *(_BYTE *)(a1 + 507);
  v6 = *(_BYTE *)(a1 + 263);
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 10) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_BYTE *)(v2 + 263) = v6;
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  v7 = *(_BYTE *)(a1 + 11);
  v8 = *(_WORD *)(v2 + 132);
  *(_WORD *)(v2 + 486) = 0;
  *(_WORD *)(v2 + 484) = 0;
  *(_BYTE *)(v2 + 604) = 0;
  *(_WORD *)(v2 + 30) = v8;
  *(_BYTE *)(v2 + 11) = v7;
  if ( *(_BYTE *)(a1 + 311) == 8 )
  {
    *(_BYTE *)(v2 + 506) = 14;
    v10 = v2;
    v11 = 20;
  }
  else
  {
    sub_800BB708(v2);
    v9 = *(char *)(v2 + 311);
    *(_DWORD *)(v2 + 108) = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(v2 + 112) = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(v2 + 120) = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(v2 + 116) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(v2 + 124) = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(v2 + 1) = v9 != 10;
    v10 = v2;
    v11 = 21;
    *(_BYTE *)(v2 + 516) = 1;
    *(_BYTE *)(v2 + 506) = 16;
  }
  sub_800B4AD0(v10, v11);
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    sub_800B428C((_DWORD *)a1);
    if ( sub_800B2738(a1) )
      *(_WORD *)(a1 + 110) = 35;
  }
  sub_800C0AE4((_BYTE *)v2);
}

