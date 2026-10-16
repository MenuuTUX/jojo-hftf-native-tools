// sub_800E6A58
int __fastcall sub_800E6A58(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  __int16 v5; // $v1
  bool v6; // dc
  int v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v6 = !sub_800B2738(a1);
    result = 2293760;
    if ( !v6 )
    {
      v7 = *(char *)(a1 + 77);
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      if ( v7 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800ED274);
      }
      return (int)sub_80024104(a1, 103);
    }
  }
  else
  {
    result = 2;
    if ( v2 < 2 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_800268BC(a1, off_800ED270);
      *(_DWORD *)(a1 + 116) = word_800EA540 << 8;
      v5 = *(_WORD *)(a1 + 472);
      *(_DWORD *)(a1 + 124) = word_800EA542 << 8;
      result = v5 & 0x2000;
      if ( v5 < 0 )
      {
        *(_BYTE *)(a1 + 11) = 1;
        *(_DWORD *)(a1 + 112) = -256 * word_800EA53C;
        result = -256 * word_800EA53E;
        *(_DWORD *)(a1 + 120) = result;
      }
      else if ( (v5 & 0x2000) != 0 )
      {
        *(_BYTE *)(a1 + 11) = 0;
        *(_DWORD *)(a1 + 112) = word_800EA53C << 8;
        result = word_800EA53E << 8;
        *(_DWORD *)(a1 + 120) = result;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
      }
    }
    else if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(v3 + 517) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v3 + 507) = 0;
        *(_BYTE *)(a1 + 507) = 0;
      }
    }
  }
  return result;
}

