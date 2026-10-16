// sub_800E381C
int __fastcall sub_800E381C(int a1)
{
  __int16 v2; // $v1

  v2 = *(_WORD *)(a1 + 132);
  *(_BYTE *)(a1 + 506) = 4;
  *(_DWORD *)(a1 + 116) = -196608;
  *(_WORD *)(a1 + 398) = 1;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 2;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  *(_BYTE *)(a1 + 512) = 0;
  *(_BYTE *)(a1 + 523) = 0;
  *(_BYTE *)(a1 + 521) = 0;
  *(_BYTE *)(a1 + 511) = 0;
  *(_BYTE *)(a1 + 551) = 0;
  *(_BYTE *)(a1 + 334) = 0;
  *(_BYTE *)(a1 + 355) = 0;
  *(_WORD *)(a1 + 30) = v2;
  sub_800BC8A8(a1);
  return sub_800268BC(a1, (int)off_800E8C3C);
}

