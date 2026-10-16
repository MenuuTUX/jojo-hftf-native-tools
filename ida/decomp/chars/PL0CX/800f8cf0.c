// sub_800F8CF0
int __fastcall sub_800F8CF0(int a1, char a2, char a3)
{
  int result; // $v0
  int v6; // $a0
  char v7; // $v1

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, a2);
  v6 = result;
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
    *(_BYTE *)(result + 177) = *(_BYTE *)(a1 + 310);
    v7 = *(_BYTE *)(a1 + 19);
    *(_BYTE *)(result + 29) = -1;
    *(_BYTE *)(result + 19) = v7;
    *(_WORD *)(result + 30) = *(_WORD *)(a1 + 132);
    *(_BYTE *)(result + 257) = *(_BYTE *)(a1 + 311);
    result = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 4);
    *(_DWORD *)(v6 + 72) = result;
  }
  return result;
}

