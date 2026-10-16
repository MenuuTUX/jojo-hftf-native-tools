// sub_800E788C
int __fastcall sub_800E788C(int a1)
{
  int v1; // $a1
  int v2; // $a3
  int v3; // $a2
  char v4; // $v1
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  v3 = *(_DWORD *)(v1 + 372);
  if ( *(_BYTE *)(a1 + 325) != 0 )
    --*(_BYTE *)(a1 + 325);
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 && *(_BYTE *)(v3 + 355) == 0 && *(_BYTE *)(v1 + 517) != 0 )
  {
    v4 = *(_BYTE *)(a1 + 319);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
    *(_BYTE *)(v1 + 319) = v4;
    *(_BYTE *)(v1 + 318) = *(_BYTE *)(a1 + 318);
    v5 = *(unsigned __int8 *)(a1 + 313);
    if ( *(unsigned __int8 *)(v1 + 313) != v5 && v5 == 1 )
      *(_BYTE *)(v1 + 313) = *(_BYTE *)(a1 + 313);
    return off_800E9C54[*(unsigned __int8 *)(a1 + 7)]();
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(v2 + 411) = 63;
    *(_BYTE *)(v1 + 408) = 0;
    return 63;
  }
}

