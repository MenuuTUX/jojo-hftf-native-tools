// sub_8002E17C
int __fastcall sub_8002E17C(int a1)
{
  int v1; // $a3
  int v2; // $v0
  __int16 v3; // $v0
  int v4; // $v0
  __int16 v5; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( (*(_BYTE *)(a1 + 4) & 2) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
    {
      LOWORD(v2) = word_800CE24A;
      if ( word_800CE24A < 0 )
        LOWORD(v2) = 0;
      goto LABEL_23;
    }
    if ( word_800CE24A < *(__int16 *)(a1 + 114) )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
        --*(_WORD *)(a1 + 12);
      else
        *(_DWORD *)(a1 + 112) -= 0x8000;
      LOWORD(v2) = *(_WORD *)(a1 + 114);
      goto LABEL_23;
    }
    v5 = word_800CE24A;
    if ( word_800CE24A < 0 )
      v5 = 0;
    *(_WORD *)(a1 + 214) = v5;
    *(_WORD *)(a1 + 210) = v5;
    *(_WORD *)(a1 + 114) = v5;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    if ( word_800CDEBA < *(__int16 *)(a1 + 114) )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
        --*(_WORD *)(a1 + 12);
      else
        *(_DWORD *)(a1 + 112) -= 0x8000;
      v2 = -*(unsigned __int16 *)(a1 + 114);
      goto LABEL_23;
    }
    v3 = word_800CDEBA;
    if ( word_800CDEBA < 0 )
      v3 = 0;
    *(_WORD *)(a1 + 114) = v3;
    v4 = -(unsigned __int16)word_800CDEBA;
    if ( word_800CDEBA <= 0 )
      LOWORD(v4) = 0;
    *(_WORD *)(a1 + 214) = v4;
    *(_WORD *)(a1 + 210) = v4;
LABEL_27:
    *(_WORD *)(a1 + 12) = 2;
    goto LABEL_28;
  }
  v2 = -(unsigned __int16)word_800CDEBA;
  if ( word_800CDEBA <= 0 )
    LOWORD(v2) = 0;
LABEL_23:
  *(_WORD *)(a1 + 214) = v2;
  *(_WORD *)(a1 + 210) = v2;
LABEL_28:
  result = *(unsigned __int16 *)(v1 + 22);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

