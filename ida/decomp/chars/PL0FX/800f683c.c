// sub_800F683C
int __fastcall sub_800F683C(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0
  int v5; // $a0
  int v6; // $a1

  v2 = sub_800F8DF4(a1, &dword_800FCD48, a1 + 744) == 0;
  result = 0;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 538);
    *(_WORD *)(a1 + 616) = 0;
    if ( v4 != 0 )
    {
      if ( *(__int16 *)(a1 + 110) >= 36 )
      {
        sub_800F6BC0(a1, 7);
        sub_800F66B8(a1);
        return 1;
      }
    }
    else
    {
      result = 0;
      if ( *(__int16 *)(a1 + 110) >= 36 )
        return result;
    }
    if ( *(_BYTE *)(a1 + 506) != 7 || *(_BYTE *)(a1 + 610) != 0 )
    {
      v5 = a1;
      if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
      {
        v6 = 5;
      }
      else
      {
        v6 = 6;
        if ( (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
        {
          v5 = a1;
          v6 = 4;
        }
      }
      sub_800F6BC0(v5, v6);
      sub_800F66B8(a1);
      *(_WORD *)(a1 + 110) = 35;
      return 1;
    }
    else
    {
      sub_800F6BC0(a1, 11);
      return sub_800F66B8(a1);
    }
  }
  return result;
}

