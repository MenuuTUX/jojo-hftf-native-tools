// sub_800E7F24
int __fastcall sub_800E7F24(int a1)
{
  __int16 v2; // $a1
  int v3; // $s1
  char v4; // $v0
  int result; // $v0

  v2 = 220;
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 16) = 243;
  *(_BYTE *)(a1 + 11) = 0;
  if ( *(_BYTE *)(v3 + 310) != 0 )
    v2 = 244;
  *(_WORD *)(a1 + 30) = v2;
  v4 = *(_BYTE *)(v3 + 398);
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = v4;
  sub_800258F0(a1, 1u);
  sub_800E7E44(a1, 0);
  result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 9);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = v3;
    *(_DWORD *)(result + 68) = a1;
    *(_BYTE *)(result + 4) = 0;
  }
  return result;
}

