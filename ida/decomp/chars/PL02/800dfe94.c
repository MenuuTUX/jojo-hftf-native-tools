// sub_800DFE94
int __fastcall sub_800DFE94(_BYTE *a1)
{
  char v3; // $v0
  int v4; // $v1
  int *v5; // $a1

  if ( a1[507] == 2 )
    return sub_800AF7EC((int)a1);
  if ( a1[7] == 0 )
  {
    v3 = a1[598] - 1;
    a1[598] = v3;
    if ( v3 == -1 )
    {
      v4 = (unsigned __int8)a1[610];
      ++a1[7];
      if ( v4 != 0 )
        v5 = (int *)off_800EA508;
      else
        v5 = (int *)off_800EA504;
      sub_800268BC((int)a1, (int)v5);
    }
  }
  if ( a1[543] != 0 )
    return sub_800AF7EC((int)a1);
  sub_80026A04((int)a1);
  return sub_800BB708((int)a1);
}

