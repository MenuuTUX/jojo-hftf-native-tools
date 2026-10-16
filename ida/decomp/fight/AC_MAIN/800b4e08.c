// sub_800B4E08
int __fastcall sub_800B4E08(int a1)
{
  int v2; // $s0
  int v3; // $s1
  int result; // $v0
  int v5; // $v1

  v2 = *(_DWORD *)(a1 + 372);
  v3 = *(_DWORD *)(a1 + 376);
  result = 0;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 311);
    result = 0;
    if ( (unsigned int)(v5 - 14) >= 3 )
    {
      if ( (char)v5 == 19 || (char)v5 == 20 || (char)v5 == 22 || (char)v5 == 23 || (char)v5 == 24 || (char)v5 == 25 )
        return 0;
      result = 0;
      if ( byte_80066CC4 != 0 )
        return result;
      if ( sub_800B9FFC(a1, (__int16 *)dword_800CB638, (_WORD *)(a1 + 646)) == 0 )
        return 0;
      result = 0;
      if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) == 0 )
      {
        if ( *(_BYTE *)(v3 + 507) != 2
          || *(_BYTE *)(v3 + 311) == 8
          || (result = 0, *(_WORD *)(v2 + 110) == 35) && (result = 0, *(_WORD *)(v3 + 110) == 35) )
        {
          if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) == 0 )
            return 0;
          sub_800BB530(a1, 1u);
          *(_WORD *)(v3 + 362) = *(_WORD *)(v3 + 488);
          *(_BYTE *)(v2 + 506) = 22;
          *(_BYTE *)(v2 + 5) = 1;
          *(_BYTE *)(v2 + 6) = 0;
          *(_BYTE *)(v2 + 8) = 0;
          *(_BYTE *)(v2 + 7) = 0;
          *(_BYTE *)(v2 + 10) = 0;
          *(_BYTE *)(v2 + 9) = 0;
          *(_BYTE *)(v3 + 517) = 0;
          *(_BYTE *)(v2 + 517) = 0;
          *(_BYTE *)(v3 + 507) = 0;
          *(_BYTE *)(v2 + 507) = 0;
          *(_BYTE *)(v3 + 1) = 0;
          *(_BYTE *)v3 = 0;
          *(_BYTE *)(v2 + 1) = 1;
          *(_BYTE *)(v3 + 514) = 1;
          *(_BYTE *)(v2 + 514) = 1;
          *(_BYTE *)(v2 + 516) = 1;
          if ( *(_BYTE *)(v3 + 311) != 8 )
            *(_BYTE *)(v3 + 516) = 0;
          sub_800BB27C(v2);
          sub_800BB27C(v3);
          return 1;
        }
      }
    }
  }
  return result;
}

