// sub_800C7874
int __fastcall sub_800C7874(int a1, __int16 a2, char a3)
{
  int v5; // $a0
  char v7; // $s1
  int result; // $v0
  int v9; // $s0
  char v10; // $v1

  v5 = *(_DWORD *)(a1 + 264);
  if ( a3 == 5 || a3 == 19 )
    v7 = 3;
  else
    v7 = *(_BYTE *)(v5 + 3) & 3;
  result = sub_80025548(6u, 0, 0);
  v9 = result;
  if ( result != 0 )
  {
    *(_BYTE *)(result + 136) = v7;
    *(_WORD *)(result + 194) = a2;
    *(_BYTE *)(result + 138) = sub_80025BF8() & 1;
    *(_BYTE *)(v9 + 139) = (sub_80025BF8() & 3) - 1;
    *(_BYTE *)(v9 + 11) = *(_BYTE *)(a1 + 11);
    *(_WORD *)(v9 + 106) = HIWORD(dword_800DAE70);
    *(_WORD *)(v9 + 110) = HIWORD(dword_800DAE74);
    v10 = *(_BYTE *)(a1 + 19);
    *(_BYTE *)(v9 + 50) = 24;
    *(_BYTE *)(v9 + 19) = v10;
    if ( a3 == 5 )
    {
      result = 407;
    }
    else
    {
      result = 392;
      if ( a3 == 19 )
        result = 393;
    }
    *(_WORD *)(v9 + 30) = result;
  }
  return result;
}

