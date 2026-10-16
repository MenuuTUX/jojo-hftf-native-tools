// sub_800E5F94
int __fastcall sub_800E5F94(int a1, char a2)
{
  char v4; // $a0
  int result; // $v0

  v4 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 77) = 0;
  result = sub_80025548(v4 + 2, 0, 7);
  if ( result != 0 )
  {
    *(_BYTE *)(result + 4) = a2;
    *(_DWORD *)(result + 128) = a1;
  }
  return result;
}

