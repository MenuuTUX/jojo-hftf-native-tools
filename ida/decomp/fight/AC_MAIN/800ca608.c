// sub_800CA608
int __fastcall sub_800CA608(int a1, __int16 a2, char a3)
{
  int result; // $v0
  _BYTE *v7; // $a0
  char v8; // $v1

  result = *(_BYTE *)(a1 + 4) & 2;
  if ( (*(_BYTE *)(a1 + 4) & 2) == 0 )
  {
    result = sub_80025548(6u, 3, 0);
    v7 = (_BYTE *)result;
    if ( result != 0 )
    {
      *(_WORD *)(result + 106) = *(_WORD *)(a1 + 106) + a2;
      *(_WORD *)(result + 110) = *(_WORD *)(a1 + 110);
      *(_WORD *)(result + 180) = *(_WORD *)(a1 + 180);
      *(_WORD *)(result + 182) = *(_WORD *)(a1 + 182);
      *(_BYTE *)(result + 50) = *(_BYTE *)(a1 + 50);
      v8 = *(_BYTE *)(a1 + 19);
      *(_WORD *)(result + 30) = 396;
      v7[29] = 1;
      v7[24] = a3;
      v7[19] = v8;
      return 1;
    }
  }
  return result;
}

