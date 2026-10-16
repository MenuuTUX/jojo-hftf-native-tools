// sub_80047524
int __fastcall sub_80047524(int a1, int a2)
{
  char v3; // $v1
  char v4; // $a0
  int result; // $v0

  v3 = aBu00[4];
  v4 = aBu00[5];
  *(_DWORD *)a2 = *(_DWORD *)aBu00;
  *(_BYTE *)(a2 + 4) = v3;
  *(_BYTE *)(a2 + 5) = v4;
  result = a1 % 16 + 48;
  *(_BYTE *)(a2 + 2) = a1 / 16 + 48;
  *(_BYTE *)(a2 + 3) = result;
  return result;
}

