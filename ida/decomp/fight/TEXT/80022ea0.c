// sub_80022EA0
int __fastcall sub_80022EA0(int a1, int a2, unsigned __int16 a3)
{
  int result; // $v0
  int v6; // $a1
  int *v7; // $a2
  int v8; // $a0
  int v9; // $v1

  result = *(__int16 *)(a2 + 254);
  if ( *(_WORD *)(a2 + 254) != 0 )
  {
    v6 = a3;
    v7 = &dword_80089C38[a3];
    if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
    {
      v9 = -65536 * *(__int16 *)(a1 + 52);
      *v7 = v9;
      result = *(__int16 *)(a2 + 254) << 8;
      *v7 = v9 + (*(__int16 *)(a1 + 50) - 16 * v6) * result;
    }
    else
    {
      v8 = *(__int16 *)(a1 + 52) << 16;
      *v7 = v8;
      result = *(__int16 *)(a2 + 254) << 8;
      *v7 = v8 - (*(__int16 *)(a1 + 50) - 16 * v6) * result;
    }
  }
  return result;
}

