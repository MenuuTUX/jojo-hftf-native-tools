// sub_800DF440
int __fastcall sub_800DF440(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_800BB2A4(a1, 25);
    sub_800BB30C(a1);
    v2 = (int *)off_800EA244;
  }
  else
  {
    v2 = (int *)off_800EA20C;
  }
  return sub_800268BC(a1, (int)v2);
}

