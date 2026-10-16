// sub_800E6B24
int __fastcall sub_800E6B24(int a1)
{
  int result; // $v0
  char v3; // $v0
  bool v4; // dc

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else
    {
      v4 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v4 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
        else
          return sub_80026A04(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_DWORD *)(a1 + 116) = -131072;
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = -32768;
    return sub_800B4AD0(a1, 0xBu);
  }
  return result;
}

