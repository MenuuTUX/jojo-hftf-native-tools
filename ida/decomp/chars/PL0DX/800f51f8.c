// sub_800F51F8
int __fastcall sub_800F51F8(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int result; // $v0
  int v5; // $a1
  char v6; // $v0
  int v7; // $v1
  char v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = a1 + 396;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    *(_WORD *)(a1 + 238) -= 8;
    result = *(char *)(a1 + 238);
    if ( result < 0 )
    {
      v5 = *(unsigned __int8 *)(a1 + 519);
      v6 = *(_BYTE *)(a1 + 8);
      v7 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 238) = 0;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      if ( v7 != 0 )
        v5 += 3;
      result = HIWORD(dword_80066CE8) + *((unsigned __int16 *)dword_800F7B34 + v5);
      *(_WORD *)(a1 + 106) = result;
      *(_BYTE *)(v3 + 2) = 1;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 3;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      *(_WORD *)(a1 + 238) += 8;
      result = 63;
      if ( *(char *)(a1 + 238) >= 64 )
      {
        v8 = *(_BYTE *)(a1 + 186);
        *(_WORD *)(a1 + 238) = 63;
        *(_BYTE *)(a1 + 176) = v8;
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_DWORD *)(a1 + 108) = 2293760;
          return sub_800AF7EC(a1);
        }
        else
        {
          result = *(unsigned __int8 *)(a1 + 8) + 1;
          *(_BYTE *)(a1 + 8) = result;
        }
      }
    }
    else if ( v2 == 3 )
    {
      sub_80026A04(a1);
      *(_WORD *)(a1 + 110) -= 8;
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else
  {
    result = 63;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 8) = 1;
      sub_800268BC(a1, off_800F89B4);
      *(_BYTE *)(a1 + 396) = 1;
      *(_WORD *)(v3 + 1) = 18;
      return (int)sub_80024104(a1, 276);
    }
  }
  return result;
}

