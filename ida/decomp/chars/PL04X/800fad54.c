// sub_800FAD54
int __fastcall sub_800FAD54(int a1)
{
  char v2; // $v1
  int v3; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 240;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  sub_800268BC(a1, (int)off_80100800);
  sub_8002B450(3, 2);
  v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
  result = 1;
  if ( v3 != 0 )
  {
    *(_DWORD *)(v3 + 128) = a1;
    *(_BYTE *)(v3 + 4) = 1;
  }
  return result;
}

