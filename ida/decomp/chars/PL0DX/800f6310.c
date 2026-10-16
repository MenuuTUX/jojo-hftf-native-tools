// sub_800F6310
int __fastcall sub_800F6310(int a1)
{
  int result; // $v0

  result = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(result + 396) = 0;
  return result;
}

