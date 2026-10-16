// sub_800A6F08
int __fastcall sub_800A6F08(int a1, int a2)
{
  int v2; // $v0
  char v3; // $v1
  bool v4; // dc
  int result; // $v0

  v4 = v2 != 0;
  result = a2 ^ 1;
  if ( v4 )
  {
    *(_BYTE *)(a1 + 224) = v3;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = result;
    *(_BYTE *)(a1 + 224) = -64;
    return 192;
  }
  return result;
}

