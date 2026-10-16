// sub_800B2444
int __fastcall sub_800B2444(int a1)
{
  _DWORD *v2; // $s1
  unsigned int v3; // $v1
  int result; // $v0
  char v5; // $v0

  v2 = *(_DWORD **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 1 )
    sub_800BB7BC(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 >= 2 )
  {
    if ( v3 == 2 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v5 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 7) = v5 + 1;
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      return sub_800AF7EC(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 2;
    *(_DWORD *)(a1 + 116) = v2[29];
    *(_DWORD *)(a1 + 124) = v2[31];
    *(_DWORD *)(a1 + 112) = v2[28];
    *(_DWORD *)(a1 + 120) = v2[30];
    return sub_800B4AD0(a1, 0x3Eu);
  }
  return result;
}

