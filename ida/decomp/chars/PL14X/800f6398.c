// sub_800F6398
int __fastcall sub_800F6398(int a1)
{
  int v3; // $v1
  unsigned __int8 v4; // $s0
  int v5; // $a0

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v3 = *(char *)(a1 + 77);
    if ( v3 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 299);
      v4 = 0;
      v5 = a1;
      do
      {
        sub_800F8288(v5, 5, (char)v4++);
        v5 = a1;
      }
      while ( v4 < 6u );
      v3 = *(char *)(a1 + 77);
    }
    if ( v3 == -1 )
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
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 267);
    return sub_800268BC(a1, off_800FE56C);
  }
}

