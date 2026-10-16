// sub_800FACAC
char *__fastcall sub_800FACAC(int a1, int a2)
{
  int v3; // $v1
  __int16 v4; // $v0
  char *result; // $v0
  int v6; // $v1
  __int16 v7; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_WORD *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = v4;
  if ( v4 >= 9 && (*(_WORD *)(v3 + 460) & *((_WORD *)dword_800FF9BC + *(unsigned __int8 *)(a1 + 519))) == 0 )
    a2 = 1;
  result = (char *)(*(__int16 *)(a1 + 12) < 97);
  if ( *(__int16 *)(a1 + 12) >= 97 )
    a2 = 1;
  if ( a2 != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 518);
    ++*(_BYTE *)(a1 + 8);
    if ( v6 == 12 )
    {
      sub_800268BC(a1, off_80102ED0);
    }
    else
    {
      sub_800268BC(a1, off_80102EBC);
      if ( byte_80066CC4 != 0 )
        *(_BYTE *)(a1 + 516) = 1;
    }
    sub_800FA838();
    *(_BYTE *)(a1 + 543) = 2;
    v7 = *((unsigned __int8 *)dword_800FFC90 + (*(__int16 *)(a1 + 12) >> 4));
    *(_WORD *)(a1 + 14) = 0;
    *(_WORD *)(a1 + 12) = v7;
    return sub_80024104(a1, 274);
  }
  return result;
}

