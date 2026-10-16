// sub_80020F20
int __fastcall sub_80020F20(_BYTE *a1, int a2, int a3)
{
  char v5; // $v0
  int result; // $v0
  int v7; // $a0

  a1[64] = *(_BYTE *)(a3 + 184) >> 7;
  a1[65] = *(_BYTE *)(a3 + 184) & 0x60;
  v5 = *(_BYTE *)(a3 + 176);
  a1[60] = v5;
  result = off_8005A76C[v5 & 0xF]();
  v7 = result;
  if ( result != 0 && (*(_BYTE *)(a3 + 176) & 7u) < 3 )
  {
    if ( a1[64] == 0 )
      return v7;
    v7 = sub_80023540(result, a3, a1[65]);
    result = 0;
    if ( v7 != 0 )
      return v7;
  }
  return result;
}

