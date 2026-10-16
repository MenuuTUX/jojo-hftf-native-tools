// sub_800E0588
char *__fastcall sub_800E0588(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return (char *)sub_80026A04(a1);
  v1 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  *(_DWORD *)(a1 + 116) = word_800E98F4 << 8;
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 124) = word_800E98F6 << 8;
  if ( v2 != 0 )
  {
    *(_DWORD *)(a1 + 112) = word_800E98F0 << 8;
    v3 = word_800E98F2 << 8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -256 * word_800E98F0;
    v3 = -256 * word_800E98F2;
  }
  *(_DWORD *)(a1 + 120) = v3;
  if ( *(_BYTE *)(a1 + 402) != 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  return sub_80024104(a1, 274);
}

