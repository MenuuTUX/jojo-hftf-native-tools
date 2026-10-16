// sub_800F4C40
int __fastcall sub_800F4C40(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_800BB2A4(a1, 25);
    sub_800BB30C(a1);
    v2 = (int *)off_800FFA44;
  }
  else
  {
    v2 = (int *)off_800FFA0C;
  }
  return sub_800268BC(a1, (int)v2);
}

