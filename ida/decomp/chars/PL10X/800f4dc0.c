// sub_800F4DC0
int __fastcall sub_800F4DC0(_BYTE *a1)
{
  int result; // $v0
  int *v3; // $a1

  if ( a1[513] != 0 )
  {
    sub_800BB2A4((int)a1, 10);
    sub_800BB30C((int)a1);
    sub_800268BC((int)a1, off_800FD1F8);
    result = sub_80025548(a1[310] + 4, 2, 14);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  else
  {
    if ( (unsigned __int8)a1[519] >= 2u )
    {
      sub_80024104((int)a1, 276);
      sub_800BB2A4((int)a1, 17);
      v3 = (int *)off_800FD1EC;
    }
    else
    {
      sub_800BB2A4((int)a1, 15);
      v3 = (int *)off_800FD164;
    }
    sub_800268BC((int)a1, (int)v3);
    return sub_800BB30C((int)a1);
  }
  return result;
}

