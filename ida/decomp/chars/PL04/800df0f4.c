// sub_800DF0F4
int __fastcall sub_800DF0F4(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v0

  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 398) = 14;
    *(_WORD *)(a1 + 12) = 180;
    v2 = *(_BYTE *)(a1 + 8);
    v3 = *(unsigned __int8 *)(a1 + 610);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 8) = v2 + 1;
    v4 = v3 != 0 ? -327680 : 327680;
    *(_DWORD *)(a1 + 112) = v4;
    if ( *(_BYTE *)(a1 + 11) == 0 )
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  }
  if ( sub_800B09DC(a1) == 0 || *(_BYTE *)(a1 + 319) != 0 )
    return sub_80026A04(a1);
  else
    return sub_800B0ABC(a1);
}

