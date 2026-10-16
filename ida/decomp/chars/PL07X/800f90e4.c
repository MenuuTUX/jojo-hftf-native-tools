// sub_800F90E4
int __fastcall sub_800F90E4(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int *v11; // $a1

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 1 )
  {
    if ( v2 < 2 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      if ( *(_BYTE *)(v3 + 610) != 0 )
      {
        *(_DWORD *)(a1 + 112) = -425984;
        v5 = BYTE1(dword_800F48DC[0]);
        v6 = 0x8000;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = 0x80000;
        v5 = dword_800F48DC[0];
        v6 = -32768;
      }
      *(_DWORD *)(a1 + 120) = v6;
      *(_WORD *)(a1 + 12) = v5;
      if ( *(_BYTE *)(a1 + 502) == 0 )
      {
        v7 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v7;
      }
    }
    else
    {
      result = 2;
      if ( v2 != 2 )
        return result;
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B1094(a1) )
        return sub_800C2A3C(a1);
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      sub_800BB648((_DWORD *)a1);
    }
    return sub_80026A04(a1);
  }
  sub_80026A04(a1);
  if ( sub_800C36F4(a1) )
    return sub_800C4354(a1);
  if ( sub_800B0160(a1) )
    return sub_800C2E80(a1);
  if ( sub_800B1094(a1) )
    return sub_800C2A3C(a1);
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v8 = *(unsigned __int8 *)(a1 + 610);
  --*(_WORD *)(a1 + 12);
  if ( v8 != 0 )
    v9 = *(_WORD *)(a1 + 460) & 0x2000;
  else
    v9 = *(_WORD *)(a1 + 460) & 0x8000;
  if ( v9 == 0 )
    *(_WORD *)(a1 + 12) = 0;
  result = 35;
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    *(_WORD *)(a1 + 110) = 35;
    v10 = *(unsigned __int8 *)(a1 + 610);
    ++*(_BYTE *)(a1 + 7);
    if ( v10 != 0 )
      v11 = (int *)off_800FE1B0;
    else
      v11 = (int *)off_800FE1AC;
    return sub_800268BC(a1, (int)v11);
  }
  return result;
}

