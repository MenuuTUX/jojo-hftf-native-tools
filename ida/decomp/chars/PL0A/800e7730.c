// sub_800E7730
int __fastcall sub_800E7730(int a1)
{
  __int16 v1; // $v1
  char v2; // $a1

  v1 = *(_WORD *)(a1 + 132);
  v2 = *(_BYTE *)(a1 + 186);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 182) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_WORD *)(a1 + 30) = v1;
  *(_BYTE *)(a1 + 176) = v2;
  return 63;
}

