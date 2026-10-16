// sub_800F685C
int __fastcall sub_800F685C(int a1)
{
  int v2; // $s1
  int result; // $v0
  bool v4; // dc

  v2 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(_BYTE *)(a1 + 517) != 0 )
      {
        sub_800F8200(a1);
        *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
        result = *(unsigned __int16 *)(v2 + 110);
        *(_WORD *)(a1 + 110) = result;
      }
      else
      {
        sub_80026A04(a1);
        v4 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( !v4 && *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_800FB548);
    return sub_800C7194(a1, 1u, 48);
  }
  return result;
}

