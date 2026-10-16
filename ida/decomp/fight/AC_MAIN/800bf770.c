// sub_800BF770
int __fastcall sub_800BF770(int a1)
{
  int v1; // $a1

  v1 = *(__int16 *)(a1 + 106);
  if ( SHIWORD(dword_80066CE8) + 352 >= v1 )
  {
    if ( v1 < SHIWORD(dword_80066CE8) + 32 )
    {
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 32;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 352;
    return 1;
  }
}

