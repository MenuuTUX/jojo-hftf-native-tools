// sub_800F6A50
int __fastcall sub_800F6A50(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v6; // $v1
  __int16 v7; // $v1
  int v8; // $s1
  int v9; // $a0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 7) = v4;
    return sub_800268BC(a1, (int)off_800FE598);
  }
  v6 = *(char *)(a1 + 77);
  if ( v6 == 1 )
  {
    sub_80024104(a1, 299);
    v7 = *(_WORD *)(a1 + 460);
    v8 = 0;
    *(_BYTE *)(a1 + 77) = 0;
    if ( (v7 & 0x4000) != 0 )
    {
      v8 = 3;
    }
    else
    {
      v9 = a1;
      if ( (v7 & 0x1000) == 0 )
      {
LABEL_9:
        sub_800F8288(v9, 13, v8);
        sub_800F8288(a1, 13, v8 + 1);
        sub_800F8288(a1, 13, v8 + 2);
        v6 = *(char *)(a1 + 77);
        goto LABEL_10;
      }
      v8 = 6;
    }
    v9 = a1;
    goto LABEL_9;
  }
LABEL_10:
  if ( v6 != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  return sub_800F901C(a1);
}

