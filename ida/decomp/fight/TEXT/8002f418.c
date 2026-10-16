// sub_8002F418
int __fastcall sub_8002F418(int a1)
{
  int v1; // $a3
  int v2; // $v0
  int *v3; // $v1
  int v4; // $a2
  __int16 v5; // $v0
  int v6; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
  {
    v2 = -(unsigned __int16)word_800CDEBA[456 * (unsigned __int8)byte_80066CA4];
    if ( word_800CDEBA[456 * (unsigned __int8)byte_80066CA4] <= 0 )
      LOWORD(v2) = 0;
LABEL_9:
    *(_WORD *)(a1 + 214) = v2;
    *(_WORD *)(a1 + 210) = v2;
    goto LABEL_15;
  }
  v3 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CA4];
  v4 = word_800CDEBA[456 * (unsigned __int8)byte_80066CA4];
  if ( v4 < *(__int16 *)(a1 + 114) )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
      --*(_WORD *)(a1 + 12);
    else
      *(_DWORD *)(a1 + 112) -= 0x8000;
    v2 = -*(unsigned __int16 *)(a1 + 114);
    goto LABEL_9;
  }
  v5 = word_800CDEBA[456 * (unsigned __int8)byte_80066CA4];
  if ( v4 < 0 )
    v5 = 0;
  *(_WORD *)(a1 + 114) = v5;
  v6 = -*(unsigned __int16 *)((char *)&word_800CDEBA[1073320280] + (_DWORD)v3);
  if ( *(__int16 *)((char *)&word_800CDEBA[1073320280] + (_DWORD)v3) <= 0 )
    LOWORD(v6) = 0;
  *(_WORD *)(a1 + 214) = v6;
  *(_WORD *)(a1 + 210) = v6;
  *(_WORD *)(a1 + 12) = 2;
LABEL_15:
  result = *(unsigned __int16 *)(v1 + 22);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

