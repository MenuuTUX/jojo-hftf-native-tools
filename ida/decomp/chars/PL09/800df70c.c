// sub_800DF70C
int __fastcall sub_800DF70C(int a1)
{
  int v1; // $a1
  int result; // $v0
  __int16 v3; // $v1
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(unsigned __int8 *)(v1 + 5) >= 2u || *(_BYTE *)(v1 + 9) != 0 )
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  else
  {
    result = HIWORD(dword_80066CE8) + 432 - *(unsigned __int16 *)(v1 + 106);
    if ( *(_BYTE *)(v1 + 8) != 0
      || (result = 1, (unsigned __int16)(HIWORD(dword_80066CE8) + 432 - *(_WORD *)(v1 + 106)) >= 0x1E1u) )
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 1;
      v3 = *(_WORD *)(a1 + 114);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
      v4 = *(_WORD *)(v1 + 106);
      *(_WORD *)(a1 + 106) = v4;
      *(_WORD *)(a1 + 106) = v4 + v3;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
      return sub_80026A04(a1);
    }
  }
  return result;
}

