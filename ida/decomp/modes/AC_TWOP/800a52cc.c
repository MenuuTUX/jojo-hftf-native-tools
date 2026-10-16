// sub_800A52CC
int __fastcall sub_800A52CC(int a1)
{
  int result; // $v0
  char v2; // $a1
  __int16 v3; // $a2
  char v4; // $a0
  __int16 v5; // $a1

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 263) = 60;
  *(_BYTE *)(result + 263) = 60;
  v2 = *(_BYTE *)(a1 + 186);
  v3 = *(_WORD *)(a1 + 132);
  *(_BYTE *)(a1 + 506) = 19;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 604) = 0;
  *(_BYTE *)(a1 + 176) = v2;
  *(_WORD *)(a1 + 30) = v3;
  v4 = *(_BYTE *)(result + 186);
  v5 = *(_WORD *)(result + 132);
  *(_BYTE *)(result + 506) = 19;
  *(_BYTE *)(result + 6) = 0;
  *(_BYTE *)(result + 8) = 0;
  *(_BYTE *)(result + 7) = 0;
  *(_BYTE *)(result + 10) = 0;
  *(_BYTE *)(result + 9) = 0;
  *(_BYTE *)(result + 604) = 0;
  *(_BYTE *)(result + 176) = v4;
  *(_WORD *)(result + 30) = v5;
  return result;
}

