// sub_800F80B4
int __fastcall sub_800F80B4(int a1)
{
  int v2; // $v0
  int result; // $v0
  unsigned int v4; // $v1
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 397) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    result = v4 < 2;
    if ( v4 == 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
      {
        result = -1;
        if ( v4 == 2 )
        {
          if ( *(char *)(a1 + 77) == -1 && sub_800C2DB4(a1) )
            return sub_800C2DE0(a1);
          sub_800BB648((_DWORD *)a1);
          sub_800B42F4((_DWORD *)a1);
          sub_80026A04(a1);
          result = sub_800B2738(a1);
          if ( result != 0 )
            return sub_800C33D4(a1);
        }
        return result;
      }
      if ( *(_BYTE *)(a1 + 8) != 0 )
        return result;
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        v5 = *(unsigned __int8 *)(a1 + 598) - 1;
        *(_BYTE *)(a1 + 598) = v5;
        if ( v5 << 24 == 0 )
          ++*(_BYTE *)(a1 + 8);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 2;
        *(_BYTE *)(a1 + 543) = 1;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = -16384;
      }
      sub_800BB648((_DWORD *)a1);
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = *(_DWORD *)(a1 + 104) + dword_800FF500[2 * *(unsigned __int8 *)(a1 + 398)];
  else
    v2 = *(_DWORD *)(a1 + 104) - dword_800FF500[2 * *(unsigned __int8 *)(a1 + 398)];
  *(_DWORD *)(a1 + 104) = v2;
  *(_DWORD *)(a1 + 108) += *(int *)((char *)dword_800FF500 + ((8 * *(unsigned __int8 *)(a1 + 398)) | 4));
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
  {
    *(_BYTE *)(a1 + 397) = 0;
    return sub_800C33D4(a1);
  }
  return result;
}

