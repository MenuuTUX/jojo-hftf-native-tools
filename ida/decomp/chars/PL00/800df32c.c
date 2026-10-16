// sub_800DF32C
int __fastcall sub_800DF32C(_BYTE *a1)
{
  int *v2; // $a1
  int v3; // $v0

  if ( a1[513] != 0 )
  {
    sub_80024104((int)a1, 817);
    v3 = sub_80025548(a1[310] + 4, 0, 8);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = 0;
    }
    sub_800BB2A4((int)a1, 7);
    sub_800BB30C((int)a1);
    v2 = (int *)off_800E8258;
  }
  else if ( a1[508] != 0 )
  {
    sub_800BB2A4((int)a1, 4);
    sub_800BB30C((int)a1);
    v2 = (int *)off_800E7FB8;
  }
  else
  {
    sub_800BB2A4((int)a1, 0);
    sub_800BB30C((int)a1);
    v2 = (int *)off_800E7FB4;
  }
  return sub_800268BC((int)a1, (int)v2);
}

