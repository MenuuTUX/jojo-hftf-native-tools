// sub_800DF788
int __fastcall sub_800DF788(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  unsigned __int16 v7; // $a1
  int v8; // $v0
  bool v9; // dc
  char v10; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 610);
    ++*(_BYTE *)(a1 + 8);
    if ( v3 != 0 )
      return sub_800B4AD0(a1, 0x18u);
    else
      return sub_800B4AD0(a1, 0x17u);
  }
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v5 = *(_WORD *)(a1 + 460) & 0x2000;
  else
    v5 = *(_WORD *)(a1 + 460) & 0x8000;
  if ( v5 != 0 || *(_WORD *)(a1 + 460) == 0 && *(_BYTE *)(a1 + 398) != 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    sub_80026A04(a1);
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 610);
    ++*(_BYTE *)(a1 + 8);
    if ( v6 != 0 )
      v7 = 24;
    else
      v7 = 23;
    sub_800B4AD0(a1, v7);
  }
  v8 = *(unsigned __int8 *)(a1 + 398);
  v9 = v8 == 0;
  v10 = v8 - 1;
  if ( !v9 )
    *(_BYTE *)(a1 + 398) = v10;
  result = sub_800B09DC(a1);
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 517);
    if ( *(_BYTE *)(a1 + 517) == 0 )
    {
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
        {
LABEL_24:
          *(_BYTE *)(a1 + 402) = *(_BYTE *)(a1 + 610) != 0;
          return sub_800B0C58(a1);
        }
      }
      else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        goto LABEL_24;
      }
      return sub_800B0ABC(a1);
    }
  }
  return result;
}

