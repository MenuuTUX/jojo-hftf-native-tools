// sub_800DF694
int __fastcall sub_800DF694(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_800BB2A4(a1, 0);
    sub_800BB30C(a1);
    v2 = (int *)off_800E4D80;
  }
  else
  {
    sub_800E1190(a1, 2, 1);
    v2 = (int *)off_800E4D88;
  }
  return sub_800268BC(a1, (int)v2);
}

