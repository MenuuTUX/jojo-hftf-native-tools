// sub_800E0930
int __fastcall sub_800E0930(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int result; // $v0
  int v5; // $v1
  char v6; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800268BC(a1, off_800EA5AC);
    v2 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 516) = 1;
    *(_BYTE *)(a1 + 8) = v2 + 1;
  }
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
  {
    result = 0x20000;
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v5 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 112) = 0x20000;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 196608;
      *(_DWORD *)(a1 + 124) = -49152;
      if ( v5 != 0 )
        *(_DWORD *)(a1 + 112) = -131072;
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    result = -1;
    if ( v3 == 2 )
    {
      if ( sub_800B2738(a1) )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        return sub_800268BC(a1, off_800EA5B0);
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

