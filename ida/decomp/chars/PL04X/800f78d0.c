// sub_800F78D0
int __fastcall sub_800F78D0(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v1

  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 398) = 14;
    *(_WORD *)(a1 + 12) = 180;
    v2 = *(_BYTE *)(a1 + 8);
    v3 = *(unsigned __int8 *)(a1 + 610);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 8) = v2 + 1;
    if ( v3 != 0 )
    {
      *(_DWORD *)(a1 + 112) = -327680;
      *(_DWORD *)(a1 + 120) = 57344;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 327680;
      *(_DWORD *)(a1 + 120) = -57344;
    }
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v4 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v4;
    }
  }
  if ( !sub_800C36F4(a1) || *(_BYTE *)(a1 + 319) != 0 )
    return sub_80026A04(a1);
  else
    return sub_800C3EF8(a1);
}

