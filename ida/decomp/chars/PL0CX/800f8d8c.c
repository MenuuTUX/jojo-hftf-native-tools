// sub_800F8D8C
int __fastcall sub_800F8D8C(int a1, char a2, char a3)
{
  int v5; // $s0
  int result; // $v0
  int v7; // $a0
  char v8; // $v1

  v5 = *(_DWORD *)(a1 + 128);
  result = sub_80025548(*(_BYTE *)(v5 + 310) + 4, 0, a2);
  v7 = result;
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
    *(_BYTE *)(result + 177) = *(_BYTE *)(v5 + 310);
    v8 = *(_BYTE *)(v5 + 19);
    *(_BYTE *)(result + 29) = -1;
    *(_BYTE *)(result + 19) = v8;
    *(_WORD *)(result + 30) = *(_WORD *)(v5 + 132);
    *(_BYTE *)(result + 257) = *(_BYTE *)(v5 + 311);
    result = *(_DWORD *)(*(_DWORD *)(v5 + 300) + 4);
    *(_DWORD *)(v7 + 72) = result;
  }
  return result;
}

