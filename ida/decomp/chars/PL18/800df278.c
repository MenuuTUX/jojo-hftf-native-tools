// sub_800DF278
int __fastcall sub_800DF278(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    {
      sub_800BB2A4(a1, 4);
      sub_800BB30C(a1);
      v2 = (int *)off_800E4D8C;
    }
    else
    {
      sub_80024104(a1, 273);
      sub_800E1190(a1, 0, 2);
      v2 = (int *)off_800E4D90;
    }
  }
  else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_800BB2A4(a1, 0);
    sub_800BB30C(a1);
    v2 = (int *)off_800E4D80;
  }
  else
  {
    sub_80024104(a1, 273);
    sub_800E1190(a1, 0, 0);
    v2 = (int *)off_800E4D84;
  }
  return sub_800268BC(a1, (int)v2);
}

