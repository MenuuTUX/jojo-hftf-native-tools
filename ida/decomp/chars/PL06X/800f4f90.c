// sub_800F4F90
int __fastcall sub_800F4F90(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v0
  bool v6; // dc

  if ( sub_800B0160(a1) )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
      return sub_800C2E80(a1);
    else
      return sub_800B01D8(a1);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
    }
    else if ( sub_800B09DC(a1) != 0 )
    {
      return sub_800B0C58(a1);
    }
    v3 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v3;
    if ( v3 << 16 != 0 )
    {
      if ( *(_BYTE *)(a1 + 610) != 0 )
        v4 = *(_WORD *)(a1 + 460) & 0x2000;
      else
        v4 = *(_WORD *)(a1 + 460) & 0x8000;
      if ( v4 != 0 || *(_WORD *)(a1 + 460) == 0 && *(_BYTE *)(a1 + 396) != 0 )
      {
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        sub_80026A04(a1);
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0x17u);
      }
      v5 = *(unsigned __int8 *)(a1 + 396);
      v6 = v5 == 0;
      result = v5 - 1;
      if ( !v6 )
        *(_BYTE *)(a1 + 396) = result;
    }
    else
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800B4AD0(a1, 0x17u);
    }
  }
  return result;
}

