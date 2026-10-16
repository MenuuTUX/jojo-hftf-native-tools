// sub_800F6204
int __fastcall sub_800F6204(int a1)
{
  char v2; // $v0
  int v4; // $v1
  int v5; // $a3

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v4 = *(char *)(a1 + 77);
    if ( v4 == 1 )
    {
      v5 = *(unsigned __int8 *)(a1 + 519);
      *(_BYTE *)(a1 + 77) = 0;
      sub_800F8228(a1, 0, 2, v5, 0);
      v4 = *(char *)(a1 + 77);
    }
    if ( v4 == -1 )
    {
      if ( *(_WORD *)(a1 + 110) == 35 )
        return sub_800AF7EC(a1);
      else
        return sub_800F901C(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 8) = v2;
    return sub_800268BC(a1, (int)off_800FE564[0]);
  }
}

