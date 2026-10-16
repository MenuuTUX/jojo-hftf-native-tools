// sub_800E1568
int __fastcall sub_800E1568(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v6; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v6 = *(char *)(a1 + 77);
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800E2A28(a1, 0, 2, 3, 0);
      v6 = *(char *)(a1 + 77);
    }
    if ( v6 == -1 )
    {
      if ( *(_WORD *)(a1 + 110) == 35 )
        return sub_800AF7EC(a1);
      else
        return sub_800E381C(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v4;
    return sub_800268BC(a1, off_800E8DA4);
  }
}

