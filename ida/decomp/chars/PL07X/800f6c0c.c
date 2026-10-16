// sub_800F6C0C
int __fastcall sub_800F6C0C(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 519) != 0 )
  {
    if ( *(_BYTE *)(a1 + 519) == 1 )
    {
      sub_800BB2A4(a1, 25);
      v2 = (int *)off_800FE294;
    }
    else
    {
      sub_800BB2A4(a1, 14);
      v2 = (int *)off_800FE274;
    }
  }
  else
  {
    sub_800BB2A4(a1, 17);
    v2 = (int *)off_800FE290;
  }
  sub_800268BC(a1, (int)v2);
  return sub_800BB30C(a1);
}

