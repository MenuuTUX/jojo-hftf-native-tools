// sub_800FBE3C
int __fastcall sub_800FBE3C(int a1)
{
  char v2; // $v1
  int result; // $v0
  char v4; // $v0
  bool v5; // dc

  v2 = *(_BYTE *)(a1 + 8);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v4 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v4 + 1;
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else
    {
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v5 )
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
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = -327680;
    *(_DWORD *)(a1 + 124) = -36864;
    sub_80024104(a1, 534);
    return sub_800B4AD0(a1, 0xBu);
  }
  return result;
}

