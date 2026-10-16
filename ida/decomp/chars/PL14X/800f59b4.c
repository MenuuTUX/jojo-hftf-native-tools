// sub_800F59B4
int __fastcall sub_800F59B4(int a1)
{
  int v2; // $s0
  unsigned int v3; // $v1
  unsigned int v4; // $v1
  unsigned int v5; // $v1

  v2 = a1 + 396;
  if ( (*(_WORD *)(a1 + 460) & 0x80) != 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 404);
    if ( v3 < 0x5A )
    {
      *(_WORD *)(a1 + 404) = v3 + 1;
      if ( (unsigned __int16)(v3 + 1) >= 0x5Au )
        sub_800F8228(a1, 0, 1, 0, 0);
    }
  }
  else
  {
    *(_WORD *)(a1 + 404) = 0;
  }
  if ( (*(_WORD *)(a1 + 460) & 0x10) != 0 )
  {
    v4 = *(unsigned __int16 *)(v2 + 10);
    if ( v4 < 0x5A )
    {
      *(_WORD *)(v2 + 10) = v4 + 1;
      if ( (unsigned __int16)(v4 + 1) >= 0x5Au )
        sub_800F8228(a1, 0, 1, 1, 0);
    }
  }
  else
  {
    *(_WORD *)(v2 + 10) = 0;
  }
  if ( (*(_WORD *)(a1 + 460) & 0x20) != 0 )
  {
    v5 = *(unsigned __int16 *)(v2 + 12);
    if ( v5 < 0x5A )
    {
      *(_WORD *)(v2 + 12) = v5 + 1;
      if ( (unsigned __int16)(v5 + 1) >= 0x5Au )
        sub_800F8228(a1, 0, 1, 2, 0);
    }
  }
  else
  {
    *(_WORD *)(v2 + 12) = 0;
  }
  return 0;
}

