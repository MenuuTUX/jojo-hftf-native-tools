// sub_800C0AF4
int __fastcall sub_800C0AF4(int a1)
{
  int v2; // $s0
  int v3; // $v1
  __int16 v4; // $a1
  int v5; // $v1
  unsigned __int16 v6; // $a1
  char v7; // $v1
  char v8; // $v1
  __int16 v9; // $v0
  int v10; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800C7138(a1);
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
  *(_WORD *)(v2 + 460) = *(_WORD *)(a1 + 460) & 0xF0B0;
  *(_WORD *)(v2 + 462) = *(_WORD *)(a1 + 462) & 0xF0B0;
  *(_WORD *)(v2 + 470) = *(_WORD *)(a1 + 470) & 0xF0B0;
  v5 = *(unsigned __int8 *)(a1 + 508);
  *(_BYTE *)(a1 + 506) = 14;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  if ( v5 != 0 )
    v6 = 3;
  else
    v6 = 20;
  sub_800B4AD0(a1, v6);
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(v2 + 184) = 0;
  *(_WORD *)(v2 + 240) = 63;
  *(_WORD *)(v2 + 238) = 63;
  *(_BYTE *)(v2 + 224) = 0x80;
  *(_BYTE *)(v2 + 228) = 0x80;
  *(_BYTE *)(v2 + 232) = 0x80;
  v7 = *(_BYTE *)(a1 + 263);
  *(_BYTE *)(v2 + 506) = 14;
  *(_BYTE *)(v2 + 263) = v7;
  *(_BYTE *)(v2 + 507) = *(_BYTE *)(a1 + 507);
  v8 = *(_BYTE *)(a1 + 508);
  v9 = *(_WORD *)(v2 + 132);
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 10) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  *(_WORD *)(v2 + 486) = 0;
  *(_WORD *)(v2 + 484) = 0;
  *(_BYTE *)(v2 + 604) = 0;
  *(_WORD *)(v2 + 30) = v9;
  *(_BYTE *)(v2 + 508) = v8;
  sub_800B4AD0(v2, 0x14u);
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v2 + 517) = 1;
  *(_BYTE *)(v2 + 1) = 1;
  v10 = *(char *)(a1 + 311);
  switch ( v10 )
  {
    case 8:
      *(_BYTE *)(a1 + 507) = 2;
      *(_BYTE *)(v2 + 507) = 2;
      *(_BYTE *)(a1 + 516) = 1;
      *(_BYTE *)(v2 + 516) = 1;
      goto LABEL_19;
    case 6:
      goto LABEL_17;
    case 4:
    case 7:
    case 17:
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      *(_BYTE *)(a1 + 516) = 1;
      *(_BYTE *)(v2 + 516) = 1;
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
      *(_DWORD *)(v2 + 104) = *(_DWORD *)(a1 + 104);
      *(_DWORD *)(v2 + 108) = *(_DWORD *)(a1 + 108);
      goto LABEL_19;
    default:
      break;
  }
  if ( v10 != 10 )
  {
LABEL_17:
    *(_BYTE *)(a1 + 507) = 1;
    *(_BYTE *)(v2 + 507) = 1;
    *(_BYTE *)(a1 + 516) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 507) = 1;
    *(_BYTE *)(v2 + 507) = 1;
    *(_BYTE *)(a1 + 516) = 1;
  }
  *(_BYTE *)(v2 + 516) = 1;
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  *(_DWORD *)(v2 + 108) = *(_DWORD *)(a1 + 108);
  sub_800BB708(v2);
LABEL_19:
  sub_800C0AE4((_BYTE *)v2);
  result = sub_800B1698(v2);
  if ( result != 0 )
  {
    *(_BYTE *)(a1 + 604) = 0;
    *(_BYTE *)(v2 + 604) = 0;
    *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
    *(_WORD *)(v2 + 30) = *(_WORD *)(v2 + 132);
    return sub_800C4778(v2);
  }
  return result;
}

