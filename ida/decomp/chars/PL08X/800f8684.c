// sub_800F8684
int __fastcall sub_800F8684(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int result; // $v0

  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v2 = *(unsigned __int8 *)(a1 + 313);
        *(_BYTE *)(a1 + 77) = 0;
        if ( v2 != 0 )
        {
          sub_800FC60C(a1);
          sub_800BB2A4(a1, 35);
        }
      }
      if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
        *(_DWORD *)(a1 + 112) -= 0x4000;
      if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
        *(_DWORD *)(a1 + 112) += 0x4000;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
      }
      else if ( (*(_WORD *)(a1 + 460) & 0x20) == 0 )
      {
        sub_800268BC(a1, (int)off_80102AC8);
        v3 = 4 * *(_DWORD *)(a1 + 124);
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = v3;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 77) == 255 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 77) = 0;
    *(_WORD *)(a1 + 12) = 8;
    sub_800FCAF0(a1, 1, 1);
  }
  sub_800B428C((_DWORD *)a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

