// sub_800DF890
int __fastcall sub_800DF890(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_80024104(a1, 312);
    sub_800BB2A4(a1, 10);
    sub_800BB30C(a1);
    v2 = (int *)off_800E9FC8;
  }
  else
  {
    sub_800BB2A4(a1, *((_BYTE *)&dword_800E99D4 + *(unsigned __int8 *)(a1 + 519)));
    sub_800BB30C(a1);
    v2 = (int *)off_800E9F9C;
  }
  return sub_800268BC(a1, (int)v2);
}

