// sub_800F5FF8
int __fastcall sub_800F5FF8(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $v1
  int result; // $v0
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800268BC(a1, off_800FFDAC);
    v3 = *(_DWORD *)(a1 + 124);
    ++*(_BYTE *)(a1 + 8);
    if ( v3 >= 0 )
      *(_DWORD *)(a1 + 124) = -32768;
  }
  sub_80026A04(a1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 1 )
  {
    result = 8;
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_BYTE *)(v2 + 506) = 8;
      *(_WORD *)(v2 + 5) = (unsigned __int8)v4;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 7) = 0;
      *(_BYTE *)v2 = 1;
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)(v2 + 516) = 1;
      *(_BYTE *)(v2 + 518) = 8;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 517) = 1;
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    result = -1;
    if ( v4 == 2 )
    {
      if ( sub_800B2738(a1) )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        return sub_800268BC(a1, off_800FFDB0);
      }
      else
      {
        return sub_800B428C((_DWORD *)a1);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      return sub_800AF7EC(a1);
    }
  }
  return result;
}

