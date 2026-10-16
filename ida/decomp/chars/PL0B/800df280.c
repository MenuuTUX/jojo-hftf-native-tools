// sub_800DF280
int __fastcall sub_800DF280(int a1)
{
  int v2; // $a0
  int *v3; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      sub_800268BC(a1, off_800E8D5C);
      sub_800BB2A4(a1, 4);
      v2 = a1;
      goto LABEL_7;
    }
    sub_800BB2A4(a1, 36);
    v3 = (int *)off_800E8E00[0];
LABEL_9:
    sub_800268BC(a1, (int)v3);
    return sub_800BB30C(a1);
  }
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800BB2A4(a1, 35);
    v3 = (int *)off_800E8DFC;
    goto LABEL_9;
  }
  sub_800BB2A4(a1, 1);
  sub_800268BC(a1, off_800E8D50);
  v2 = a1;
LABEL_7:
  sub_80024104(v2, 273);
  return sub_800BB30C(a1);
}

