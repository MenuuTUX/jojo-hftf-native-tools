// sub_800FA378
int __fastcall sub_800FA378(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  char v6; // $v0

  if ( result == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 6);
    v4 = v3 != 0;
    v5 = v3 + 1;
    if ( v4 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1 + 128) + 4) & 0xFFFF00) != 0x100 || *(char *)(a1 + 77) == -1 )
      {
        v6 = *(_BYTE *)(a1 + 5);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 5) = v6 + 1;
        return sub_80025A50(a1, 2u);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 6) = v5;
      sub_80024104(a1, 291);
      sub_800BB2A4(a1, 42);
      sub_800258F0(a1, 2u);
    }
    return sub_80026A04(a1);
  }
  return result;
}

