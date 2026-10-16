// sub_800F907C
int __fastcall sub_800F907C(int a1, int a2)
{
  char v3; // $a2
  void *v4; // $a1
  int result; // $v0
  bool v6; // dc

  v3 = *(_BYTE *)(a1 + 7);
  if ( v3 == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_800FB4D0(a1, a2);
    *(_WORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 543) = 0;
    sub_80024104(a1, 280);
    v4 = off_801013B4;
    return sub_800268BC(a1, (int)v4);
  }
  if ( v3 == 1 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      *(_BYTE *)(a1 + 7) = v3 + 1;
    return sub_80026A04(a1);
  }
  result = 3;
  if ( v3 == 2 )
  {
    if ( *(_BYTE *)(a1 + 460) == 0 || *(_BYTE *)(a1 + 515) != 0 )
    {
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *(_BYTE *)(a1 + 543) = 1;
      sub_80024104(a1, 281);
      sub_800BB2A4(a1, 29);
      sub_800BB30C(a1);
      v4 = (void *)off_801013B8;
      return sub_800268BC(a1, (int)v4);
    }
    return sub_80026A04(a1);
  }
  if ( v3 == 3 )
  {
    v6 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v6 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      return sub_80026A04(a1);
    }
  }
  return result;
}

