// sub_800F6760
int __fastcall sub_800F6760(int a1)
{
  int result; // $v0
  char v3; // $v0
  int v4; // $v1

  sub_80026A04(a1);
  result = 2;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_WORD *)(a1 + 12) = 2;
    v3 = *(_BYTE *)(a1 + 7);
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 7) = v3 + 1;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a1 + 112) = 0x20000;
      result = -4096;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -131072;
      result = 4096;
    }
    *(_DWORD *)(a1 + 120) = result;
  }
  return result;
}

