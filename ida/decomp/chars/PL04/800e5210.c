// sub_800E5210
int __fastcall sub_800E5210(int a1)
{
  char v2; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 12) = 240;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_8002B450(3, 2);
  sub_800268BC(a1, (int)off_800EAFFC);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = 0;
  }
  return result;
}

