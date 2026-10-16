// sub_800396F0
int __fastcall sub_800396F0(int a1, __int16 a2, __int16 a3, __int16 a4, int a5)
{
  int VideoMode; // $v0
  bool v10; // $v0

  VideoMode = GetVideoMode();
  *(_WORD *)a1 = a2;
  *(_WORD *)(a1 + 2) = a3;
  *(_WORD *)(a1 + 4) = a4;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 16) = 0;
  *(_WORD *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 25) = 0;
  *(_BYTE *)(a1 + 26) = 0;
  *(_BYTE *)(a1 + 27) = 0;
  *(_BYTE *)(a1 + 22) = 1;
  *(_WORD *)(a1 + 6) = a5;
  if ( VideoMode != 0 )
    v10 = a5 < 289;
  else
    v10 = a5 < 257;
  *(_BYTE *)(a1 + 23) = v10;
  *(_WORD *)(a1 + 8) = a2;
  *(_WORD *)(a1 + 10) = a3;
  *(_WORD *)(a1 + 20) = 10;
  *(_BYTE *)(a1 + 24) = 0;
  return a1;
}

