// sub_800F6C48
int __fastcall sub_800F6C48(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  unsigned __int8 v5; // $s0
  int result; // $v0
  int v7; // $v1
  int v8; // $v0

  v2 = (unsigned __int8)a1[7];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04((int)a1);
    v7 = (char)a1[77];
    result = 1;
    if ( v7 == -1 )
    {
      return sub_800AF7EC((int)a1);
    }
    else if ( v7 == 1 )
    {
      v8 = sub_80025548(a1[310] + 2, 2, a1[519]);
      if ( v8 != 0 )
        *(_DWORD *)(v8 + 128) = a1;
      result = (int)sub_80024104((int)a1, 296);
      a1[77] = 0;
    }
  }
  else
  {
    v5 = a1[519];
    a1[7] = v4;
    sub_800268BC((int)a1, *((_DWORD *)&off_800FE3FC + v5));
    sub_800BB2A4((int)a1, v5 + 24);
    sub_800BB30C((int)a1);
    sub_80024104((int)a1, 278);
    result = 2;
    if ( v5 == 2 )
      return sub_800F8EAC(a1, 108, 15, 13);
  }
  return result;
}

