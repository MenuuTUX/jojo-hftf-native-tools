// sub_800F8438
int __fastcall sub_800F8438(int a1, char a2)
{
  int v2; // $a2
  int v3; // $v1
  int result; // $v0
  char v5; // $v0
  char v6; // $v0
  char v7; // $v1
  char v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 380);
  if ( a2 != 3 && a2 != 6 && a2 != 8 || (result = *(unsigned __int8 *)(v3 + 513), *(_BYTE *)(v3 + 513) == 0) )
  {
    *(_BYTE *)(v2 + 518) = a2;
    *(_BYTE *)(a1 + 518) = a2;
    v5 = *(_BYTE *)(v2 + 502);
    *(_BYTE *)(v2 + 506) = 8;
    *(_WORD *)(v2 + 5) = 1;
    *(_BYTE *)(v2 + 8) = 0;
    *(_BYTE *)(v2 + 7) = 0;
    *(_BYTE *)(v2 + 11) = v5;
    v6 = *(_BYTE *)(a1 + 502);
    v7 = *(_BYTE *)(a1 + 520);
    *(_BYTE *)(a1 + 506) = 8;
    *(_WORD *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 11) = v6;
    *(_BYTE *)(v2 + 519) = v7;
    *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
    result = 11;
    if ( a2 == 8 )
    {
      *(_BYTE *)(v2 + 517) = 1;
      *(_BYTE *)(a1 + 517) = 1;
      v8 = *(_BYTE *)(v2 + 502);
      *(_BYTE *)(v2 + 11) = v8;
      *(_BYTE *)(a1 + 502) = v8;
      result = *(unsigned __int8 *)(v2 + 11);
      *(_BYTE *)(a1 + 11) = result;
    }
    else if ( a2 == 11 )
    {
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      if ( *(_BYTE *)(v2 + 11) != 0 )
        result = *(unsigned __int16 *)(v2 + 106) + 27;
      else
        result = *(unsigned __int16 *)(v2 + 106) - 27;
      *(_WORD *)(a1 + 106) = result;
      *(_WORD *)(a1 + 110) = 0;
    }
  }
  return result;
}

