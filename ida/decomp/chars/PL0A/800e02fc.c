// sub_800E02FC
int __fastcall sub_800E02FC(int a1)
{
  _BYTE *v1; // $s0
  char v2; // $v0
  int result; // $v0

  v1 = (_BYTE *)a1;
  if ( *(_BYTE *)(a1 + 507) == 2 )
    return sub_800AF7EC(a1);
  sub_800BB708(a1);
  if ( v1[7] == 0 )
  {
    v2 = v1[598] - 1;
    v1[598] = v2;
    if ( v2 == -1 )
    {
      ++v1[7];
      sub_800268BC((int)v1, (int)off_800EA108);
    }
  }
  sub_80026A04((int)v1);
  result = (unsigned __int8)v1[543];
  a1 = (int)v1;
  if ( v1[543] != 0 )
    return sub_800AF7EC(a1);
  return result;
}

