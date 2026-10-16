// sub_800C4778
int __fastcall sub_800C4778(int a1)
{
  int v2; // $v0
  int v3; // $s1
  int result; // $v0
  int v5; // $v1
  __int16 v6; // $v0

  *(_BYTE *)(a1 + 506) = 12;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 521) = 1;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 523) = 0;
  *(_BYTE *)(a1 + 328) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  if ( v2 != 0 )
  {
    *(_BYTE *)(a1 + 546) = 1;
    if ( *(_BYTE *)(a1 + 311) == 6 )
      (*(void (**)(void))(*(_DWORD *)(a1 + 300) + 100))();
    sub_800B1F6C(a1);
    sub_800B4B58(a1, 0x31u, 0x34u);
    if ( *(_BYTE *)(v3 + 507) == 1 )
    {
      if ( sub_800B2738(v3) )
        *(_WORD *)(v3 + 110) = 35;
    }
    else
    {
      result = sub_800C57D8(v3);
      if ( result == 0 )
        return result;
    }
    *(_BYTE *)(v3 + 528) = 1;
    return sub_800B1E38(v3);
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(a1 + 546) = 0;
    v5 = *(char *)(a1 + 311);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    v6 = *(_WORD *)(v3 + 110);
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    *(_BYTE *)(a1 + 248) = 0;
    *(_BYTE *)(a1 + 247) = 0;
    *(_BYTE *)(a1 + 246) = 0;
    *(_WORD *)(a1 + 110) = v6;
    if ( v5 != 8 )
    {
      *(_BYTE *)(a1 + 502) = *(_BYTE *)(v3 + 502);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
    }
    return sub_800B4B58(a1, 0x1Bu, 0x1Eu);
  }
}

