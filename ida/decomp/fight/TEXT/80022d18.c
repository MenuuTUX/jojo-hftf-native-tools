// sub_80022D18
int __fastcall sub_80022D18(int a1, int a2, int a3, unsigned __int16 a4)
{
  int result; // $v0
  int *v7; // $a1
  int v8; // $v1
  int v9; // $v1
  int v10; // $v1
  int *v11; // $a1
  int v12; // $a0
  int v13; // $v1

  if ( *(_WORD *)(a2 + 250) != 0 || (result = *(__int16 *)(a2 + 252), *(_WORD *)(a2 + 252) != 0) )
  {
    if ( *(unsigned __int8 *)(a2 + 249) < (unsigned int)a4 )
    {
      v11 = &dword_80089BD8[a4];
      if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
      {
        v13 = -65536 * *(__int16 *)(a1 + 50);
        *v11 = v13;
        result = *(__int16 *)(a2 + 252) << 8;
        *v11 = v13 + (*(__int16 *)(a1 + 52) - 16 * a4) * result;
      }
      else
      {
        v12 = *(__int16 *)(a1 + 50) << 16;
        *v11 = v12;
        result = *(__int16 *)(a2 + 252) << 8;
        *v11 = v12 - (*(__int16 *)(a1 + 52) - 16 * a4) * result;
      }
    }
    else
    {
      v7 = &dword_80089BD8[a4];
      if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
      {
        v10 = -65536 * *(__int16 *)(a1 + 50);
        *v7 = v10;
        result = dword_80089D58;
        v9 = v10 + (*(__int16 *)(a1 + 52) - 16 * a4) * (*(__int16 *)(a2 + 250) << 8);
      }
      else
      {
        v8 = *(__int16 *)(a1 + 50) << 16;
        *v7 = v8;
        result = dword_80089D58;
        v9 = v8 - (*(__int16 *)(a1 + 52) - 16 * a4) * (*(__int16 *)(a2 + 250) << 8);
      }
      *v7 = v9;
      *v7 = v9 - result;
    }
  }
  return result;
}

