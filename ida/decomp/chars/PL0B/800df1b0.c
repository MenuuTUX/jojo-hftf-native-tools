// sub_800DF1B0
int __fastcall sub_800DF1B0(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      sub_800268BC(a1, (int)off_800E8D58);
      sub_800BB2A4(a1, 3);
      return sub_800BB30C(a1);
    }
    sub_800BB2A4(a1, 36);
    v2 = (int *)off_800E8E00[0];
LABEL_8:
    sub_800268BC(a1, (int)v2);
    return sub_800BB30C(a1);
  }
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800BB2A4(a1, 35);
    v2 = (int *)off_800E8DFC;
    goto LABEL_8;
  }
  sub_800268BC(a1, (int)off_800E8D48);
  sub_800BB2A4(a1, 0);
  return sub_800BB30C(a1);
}

