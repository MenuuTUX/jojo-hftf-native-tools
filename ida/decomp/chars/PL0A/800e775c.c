// sub_800E775C
int __fastcall sub_800E775C(int a1)
{
  int result; // $v0

  result = 1;
  *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
  return result;
}

