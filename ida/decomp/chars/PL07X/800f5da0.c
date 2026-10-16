// sub_800F5DA0
int __fastcall sub_800F5DA0(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  unsigned __int16 v10; // $a1

  v2 = *(unsigned __int8 *)(a1 + 7);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( !sub_800B0160(a1) )
    {
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v8 = *(unsigned __int8 *)(a1 + 610);
      --*(_WORD *)(a1 + 12);
      if ( v8 != 0 )
        v9 = *(_WORD *)(a1 + 460) & 0x2000;
      else
        v9 = *(_WORD *)(a1 + 460) & 0x8000;
      if ( v9 == 0 )
        *(_WORD *)(a1 + 12) = 0;
      result = 35;
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_WORD *)(a1 + 110) = 35;
        v10 = *(unsigned __int8 *)(a1 + 610) + 23;
        ++*(_BYTE *)(a1 + 7);
        return sub_800B4AD0(a1, v10);
      }
      return result;
    }
    return sub_800B01D8(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    if ( sub_800B09DC(a1) == 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 598) = 8;
        v4 = *(_BYTE *)(a1 + 7);
        v5 = *(unsigned __int8 *)(a1 + 610);
        *(_BYTE *)(a1 + 611) = 0;
        *(_BYTE *)(a1 + 396) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_BYTE *)(a1 + 7) = v4 + 1;
        if ( v5 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -786432;
          *(_DWORD *)(a1 + 120) = 49152;
          v6 = 6;
        }
        else
        {
          *(_DWORD *)(a1 + 120) = -40960;
          v6 = 10;
          *(_DWORD *)(a1 + 112) = 655360;
        }
        *(_WORD *)(a1 + 12) = v6;
        if ( *(_BYTE *)(a1 + 502) == 0 )
        {
          v7 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v7;
        }
      }
      return sub_80026A04(a1);
    }
    return sub_800B0C58(a1);
  }
  result = 2;
  if ( v2 == 2 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( !sub_800B0160(a1) )
    {
      if ( sub_800B1094(a1) )
        return sub_800B10C0(a1);
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    }
    return sub_800B01D8(a1);
  }
  return result;
}

