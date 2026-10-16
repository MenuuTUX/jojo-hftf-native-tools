// sub_800E425C
int __fastcall sub_800E425C(int a1)
{
  int v2; // $a1
  bool v3; // dc
  char v4; // $a1

  v2 = *(unsigned __int8 *)(a1 + 9);
  v3 = v2 == 0;
  v4 = v2 - 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 9) = v4;
    sub_800E42E0(a1, v4);
  }
  sub_80025A50(a1, 2u);
  *(_BYTE *)(a1 + 5) = 3;
  return 3;
}

