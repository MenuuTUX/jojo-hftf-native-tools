// sub_800C6860
int __fastcall sub_800C6860(int a1)
{
  char v1; // $v1
  int v2; // $a1
  __int16 v3; // $a2
  int v4; // $v1
  int result; // $v0

  v1 = *(_BYTE *)(a1 + 3);
  v2 = *(_DWORD *)(a1 + 24);
  v3 = 16;
  if ( (v1 & 4) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) - (16 * (v1 & 3) - 126);
    v4 = dword_800CE210;
  }
  else
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) + 16 * (v1 & 3) - 140;
    v4 = dword_800CDE80[0];
  }
  if ( (*(_BYTE *)(a1 + 3) & 3u) < *(unsigned __int8 *)(v4 + 35) )
    v3 = 17;
  *(_WORD *)(a1 + 14) = v3;
  result = *(unsigned __int16 *)(v2 + 22) - 8;
  *(_WORD *)(a1 + 22) = result;
  return result;
}

