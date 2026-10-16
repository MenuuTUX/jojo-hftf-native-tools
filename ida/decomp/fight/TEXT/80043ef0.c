// SpuSetKey
int __fastcall SpuSetKey(int a1, int a2)
{
  unsigned int v2; // $a1
  unsigned int v3; // $a2
  int result; // $v0
  int v5; // $v1
  int v6; // $v0

  v2 = a2 & 0xFFFFFF;
  v3 = HIWORD(v2);
  if ( a1 != 0 )
  {
    result = 1;
    if ( a1 != 1 )
      return result;
    if ( (dword_800629CC & 1) != 0 )
    {
      dword_80098710 = v2;
      dword_80062998 |= 1u;
      dword_80062994 |= v2;
      if ( ((unsigned __int16)dword_80098714 & (unsigned __int16)v2) != 0 )
        LOWORD(dword_80098714) = dword_80098714 & ~(_WORD)v2;
      result = (unsigned __int16)(HIWORD(dword_80098714) & HIWORD(v2));
      if ( (HIWORD(dword_80098714) & HIWORD(v2)) != 0 )
      {
        result = HIWORD(dword_80098714) & ~v3;
        HIWORD(dword_80098714) &= ~HIWORD(v2);
      }
      return result;
    }
    v5 = dword_800629E0;
    result = dword_8006296C | v2;
    *(_WORD *)((char *)&SPU_KON + dword_800629E0 - 528489472) = v2;
    *(_WORD *)((char *)&SPU_KON + v5 - 528489470) = HIWORD(v2);
LABEL_15:
    dword_8006296C = result;
    return result;
  }
  if ( (dword_800629CC & 1) == 0 )
  {
    v6 = dword_800629E0;
    *(_WORD *)((char *)&SPU_KOFF + dword_800629E0 - 528489472) = v2;
    *(_WORD *)((char *)&SPU_KOFF + v6 - 528489470) = HIWORD(v2);
    result = dword_8006296C & ~v2;
    goto LABEL_15;
  }
  dword_80098714 = v2;
  dword_80062998 |= 1u;
  dword_80062994 &= ~v2;
  if ( ((unsigned __int16)dword_80098710 & (unsigned __int16)v2) != 0 )
    LOWORD(dword_80098710) = dword_80098710 & ~(_WORD)v2;
  result = (unsigned __int16)(HIWORD(dword_80098710) & HIWORD(v2));
  if ( (HIWORD(dword_80098710) & HIWORD(v2)) != 0 )
  {
    result = HIWORD(dword_80098710) & ~v3;
    HIWORD(dword_80098710) &= ~HIWORD(v2);
  }
  return result;
}

