// sub_800F4F40
int __fastcall sub_800F4F40(int a1)
{
  __int16 v2; // $v1
  int v3; // $v0
  int v4; // $a1
  int result; // $v0
  char v6; // $a1

  if ( (*(unsigned __int16 *)(a1 + 524) == 49152
     || byte_80066CC4 != 0
     && ((v2 = *(_WORD *)(a1 + 472), v3 = v2 & 0x2000, v2 < 0) && (v3 = v2 & 0x2000, *(_BYTE *)(a1 + 11) == 0)
      || v3 != 0 && *(_BYTE *)(a1 + 11) != 0))
    && *(_BYTE *)(a1 + 519) != 0 )
  {
    if ( *(_BYTE *)(a1 + 519) == 1 )
    {
      sub_800BB2A4(a1, 9);
      v4 = off_801003DC;
    }
    else
    {
      sub_800BB2A4(a1, 10);
      v4 = off_801003E8;
    }
    sub_800268BC(a1, v4);
    *(_BYTE *)(a1 + 396) = 1;
    return 1;
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 396) = 0;
    *(_BYTE *)(a1 + 397) = 0;
    sub_800BB2A4(a1, v6 + 6);
    sub_800268BC(a1, (int)*(&off_8010039C + *(unsigned __int8 *)(a1 + 519) + 7));
    result = 2;
    if ( *(_BYTE *)(a1 + 519) == 2 )
      return (int)sub_80024104(a1, 271);
  }
  return result;
}

