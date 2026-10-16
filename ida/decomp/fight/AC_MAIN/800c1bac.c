// sub_800C1BAC
int __fastcall sub_800C1BAC(int a1)
{
  __int16 v2; // $v0
  __int16 v3; // $v1
  int result; // $v0
  int v5; // $v1
  __int16 v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1

  v2 = *(_WORD *)(a1 + 106);
  v3 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 511) = 0;
  *(_WORD *)(a1 + 496) = v2;
  *(_WORD *)(a1 + 498) = v3;
  sub_800B4198(a1);
  if ( *(_BYTE *)(a1 + 509) == 0 || (result = *(unsigned __int8 *)(a1 + 507), *(_BYTE *)(a1 + 507) == 0) )
  {
    if ( *(_BYTE *)(a1 + 515) != 0 && !sub_800BB784(a1) )
    {
      v5 = *(char *)(a1 + 311);
      if ( v5 == 4 || v5 == 6 || v5 == 7 )
      {
        sub_800B2D50(a1);
      }
      else
      {
        v6 = *(_WORD *)(a1 + 470);
        *(_WORD *)(a1 + 460) &= 0x40u;
        v7 = *(_WORD *)(a1 + 462);
        *(_WORD *)(a1 + 470) = v6 & 0x40;
        *(_WORD *)(a1 + 462) = v7 & 0x40;
      }
    }
    if ( *(_BYTE *)(a1 + 509) == 0 && *(_BYTE *)(a1 + 507) != 0 )
    {
      v8 = *(char *)(a1 + 311);
      if ( (*(_BYTE *)(a1 + 311) == 0 || v8 == 11 || v8 == 14 || !sub_800BB784(a1))
        && (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 28))(a1) != 0 )
      {
        sub_800BB27C(a1);
      }
      if ( !sub_800BB784(a1) )
      {
        sub_800B501C(a1);
        sub_800B43D0(a1);
        sub_800B4588(a1);
        result = sub_800B4E08(a1);
        if ( result != 0 )
          return result;
        (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 44))(a1);
        sub_800B4C10(a1);
      }
    }
    result = -2146631680;
    if ( *(_BYTE *)(a1 + 528) == 0 )
      return ((int (__fastcall *)(int))off_800CBE10[*(unsigned __int8 *)(a1 + 6)])(a1);
  }
  return result;
}

