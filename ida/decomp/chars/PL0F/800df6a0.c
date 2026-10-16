// sub_800DF6A0
int __fastcall sub_800DF6A0(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1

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
      *(_DWORD *)(a1 + 112) = -425984;
      v4 = 12288;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 425984;
      v4 = -8192;
    }
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = v4;
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v5 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v5;
    }
  }
  if ( sub_800B09DC(a1) == 0 || *(_BYTE *)(a1 + 319) != 0 )
    return sub_80026A04(a1);
  else
    return sub_800B0ABC(a1);
}

