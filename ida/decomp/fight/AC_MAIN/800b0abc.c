// sub_800B0ABC
int __fastcall sub_800B0ABC(int a1)
{
  __int16 v2; // $v0
  char v3; // $v1
  int v4; // $v1

  *(_BYTE *)(a1 + 506) = 9;
  *(_WORD *)(a1 + 676) = 1;
  *(_BYTE *)(a1 + 511) = 1;
  v2 = *(_WORD *)(a1 + 460);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 518) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v4 = *(unsigned __int8 *)(a1 + 519);
  *(_WORD *)(a1 + 524) = v2 & 0xF000;
  if ( v4 == 2 && (*(_WORD *)(a1 + 470) & 0x20) != 0 && sub_800C151C(a1) )
    return sub_800C16C4(a1);
  *(_BYTE *)(a1 + 508) = (*(_WORD *)(a1 + 460) & 0x4000) != 0;
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 36))(a1);
}

