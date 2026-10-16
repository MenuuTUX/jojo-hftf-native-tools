// sub_800B558C
int __fastcall sub_800B558C(int a1)
{
  __int16 v2; // $v0
  __int16 v3; // $v1

  v2 = *(_WORD *)(a1 + 106);
  v3 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 511) = 0;
  *(_WORD *)(a1 + 496) = v2;
  *(_WORD *)(a1 + 498) = v3;
  sub_800B4198(a1);
  return ((int (__fastcall *)(int))off_800CB6AC[*(unsigned __int8 *)(a1 + 6)])(a1);
}

