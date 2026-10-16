// sub_800E140C
int __fastcall sub_800E140C(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 519) != 0 )
  {
    if ( *(_BYTE *)(a1 + 519) == 1 )
    {
      sub_800BB2A4(a1, 25);
      v2 = (int *)off_800E8A94;
    }
    else
    {
      sub_800BB2A4(a1, 14);
      v2 = (int *)off_800E8A74;
    }
  }
  else
  {
    sub_800BB2A4(a1, 17);
    v2 = (int *)off_800E8A90;
  }
  sub_800268BC(a1, (int)v2);
  return sub_800BB30C(a1);
}

