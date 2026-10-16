// sub_800E21B0
int __fastcall sub_800E21B0(int a1)
{
  int v2; // $v0
  unsigned __int16 v3; // $a1
  int v4; // $v0
  unsigned __int16 v5; // $a1
  int v6; // $v0
  bool v7; // dc
  char v8; // $v0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 610) + 23;
    ++*(_BYTE *)(a1 + 8);
    sub_800B4AD0(a1, v3);
  }
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v4 = *(_WORD *)(a1 + 460) & 0x2000;
  else
    v4 = *(_WORD *)(a1 + 460) & 0x8000;
  if ( v4 != 0 || *(_WORD *)(a1 + 460) == 0 && *(_BYTE *)(a1 + 398) != 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    sub_80026A04(a1);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 610) + 23;
    ++*(_BYTE *)(a1 + 8);
    sub_800B4AD0(a1, v5);
  }
  v6 = *(unsigned __int8 *)(a1 + 398);
  v7 = v6 == 0;
  v8 = v6 - 1;
  if ( !v7 )
    *(_BYTE *)(a1 + 398) = v8;
  result = sub_800C36F4(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
      {
LABEL_18:
        *(_BYTE *)(a1 + 408) = *(_BYTE *)(a1 + 610);
        return sub_800C4354(a1);
      }
    }
    else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      goto LABEL_18;
    }
    return sub_800C3EF8(a1);
  }
  return result;
}

