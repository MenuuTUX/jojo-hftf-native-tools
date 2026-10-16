// sub_800DF624
int __fastcall sub_800DF624(int a1)
{
  int v2; // $v0
  char v3; // $a1
  int v4; // $s0
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 399) = 1;
  if ( *(_BYTE *)(v2 + 32) != 0 )
  {
    v3 = 4;
    if ( *(_BYTE *)(a1 + 508) != 0 )
    {
      v4 = 6;
    }
    else
    {
      v3 = 1;
      v4 = 4;
    }
    sub_800BB2A4(a1, v3);
    sub_800BB30C(a1);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 508);
    *(_BYTE *)(a1 + 399) = 0;
    if ( v5 != 0 )
    {
      sub_800E1FA4(a1, 0, 2);
      v4 = 7;
    }
    else
    {
      sub_800E1FA4(a1, 0, 0);
      v4 = 2;
    }
  }
  return sub_800268BC(a1, (int)(&off_800EAE74)[v4]);
}

