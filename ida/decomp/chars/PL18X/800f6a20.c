// sub_800F6A20
int __fastcall sub_800F6A20(int a1, int a2)
{
  int v3; // $s1
  int result; // $v0
  int v5; // $v1
  int v6; // $a1
  BOOL v7; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  result = 0;
  if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
  {
    result = 0;
    if ( *(_WORD *)(a1 + 256) == 23 )
    {
      v5 = *(__int16 *)(a1 + 106);
      v6 = *(__int16 *)(a2 + 106);
      v7 = v6 < v5;
      if ( v5 >= v6 )
      {
        result = 0;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          return result;
        v7 = v6 < v5;
      }
      if ( v7 || *(_BYTE *)(a1 + 11) != 0 )
      {
        result = 0;
        if ( byte_80066CA2 == 0 )
        {
          sub_800F5768(a1, 6);
          sub_800C80F8(a1, 1, 31, 79, *(_BYTE *)(a1 + 50) - 1);
          sub_80024104(a1, 280);
          *(_BYTE *)(a1 + 263) = 30;
          *(_BYTE *)(v3 + 263) = 30;
          return 1;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

