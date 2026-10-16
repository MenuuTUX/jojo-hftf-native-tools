// sub_800C16C4
int __fastcall sub_800C16C4(int a1)
{
  int v2; // $s1
  char v3; // $v0
  char v4; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BC608(a1);
  if ( *(_BYTE *)(a1 + 311) != 17 )
    sub_80024104(a1, 271);
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 11) ^ 1;
    *(_BYTE *)(a1 + 502) = v3;
    *(_BYTE *)(a1 + 11) = v3;
  }
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 53) == 0 )
  {
    *(_BYTE *)(v2 + 1) = 1;
    *(_BYTE *)v2 = 1;
    *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
    v4 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(v2 + 517) = 1;
    *(_BYTE *)(v2 + 502) = v4;
    *(_BYTE *)(a1 + 517) = 1;
    sub_800BB708(v2);
    *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
  }
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 311) - 6 < 2 )
    *(_BYTE *)(a1 + 1) = 0;
  sub_800C1884(a1);
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 60))(a1);
}

