// sub_800F50DC
int __fastcall sub_800F50DC(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_80024104(a1, 272);
    sub_800BB2A4(a1, 14);
    sub_800BB30C(a1);
    v2 = (int *)off_800FD7E8;
  }
  else
  {
    sub_80024104(a1, 275);
    sub_800F7D6C(a1, 2, 2);
    v2 = (int *)off_800FD7EC;
  }
  return sub_800268BC(a1, (int)v2);
}

