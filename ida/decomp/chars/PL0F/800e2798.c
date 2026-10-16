// sub_800E2798
int __fastcall sub_800E2798(int a1)
{
  int v2; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, off_800E8C3C);
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      *(_DWORD *)(a1 + 112) = -229376;
      result = 0x4000;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 229376;
      result = -16384;
    }
    *(_DWORD *)(a1 + 120) = result;
  }
  return result;
}

