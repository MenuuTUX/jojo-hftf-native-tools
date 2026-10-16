// sub_800F8514
int __fastcall sub_800F8514(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      result = v5 << 16;
      if ( result == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 518);
        if ( *(_BYTE *)(a1 + 518) != 0 )
        {
          return sub_800C1F38(a1);
        }
        else
        {
          *(_BYTE *)a1 = 0;
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)(a1 + 507) = 0;
          *(_BYTE *)(v3 + 507) = 0;
          *(_BYTE *)(a1 + 517) = 0;
          *(_BYTE *)(v3 + 517) = 0;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 12) = 8;
    sub_800268BC(a1, (int)off_800FD86C[0]);
    result = HIWORD(dword_80066CE8) + 336;
    if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= 192 )
    {
      result = HIWORD(dword_80066CE8) + 48;
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 48;
    }
    else
    {
      *(_WORD *)(a1 + 106) = result;
    }
  }
  return result;
}

