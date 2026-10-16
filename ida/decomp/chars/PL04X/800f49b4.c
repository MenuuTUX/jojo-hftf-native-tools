// sub_800F49B4
int __fastcall sub_800F49B4(int a1)
{
  int v2; // $v0
  unsigned __int16 v3; // $a1
  int result; // $v0
  int v5; // $v0
  unsigned __int16 v6; // $a1
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 610) + 23;
    ++*(_BYTE *)(a1 + 8);
    return sub_800B4AD0(a1, v3);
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
    v6 = *(unsigned __int8 *)(a1 + 610) + 23;
    ++*(_BYTE *)(a1 + 8);
    sub_800B4AD0(a1, v6);
  }
  v7 = *(unsigned __int8 *)(a1 + 398);
  v8 = v7 == 0;
  v9 = v7 - 1;
  if ( !v8 )
    *(_BYTE *)(a1 + 398) = v9;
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
LABEL_19:
          *(_BYTE *)(a1 + 402) = *(_BYTE *)(a1 + 610);
          return sub_800B0C58(a1);
        }
      }
      else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        goto LABEL_19;
      }
      return sub_800B0ABC(a1);
    }
  }
  return result;
}

