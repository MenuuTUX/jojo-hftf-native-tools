// sub_800A67A8
int __fastcall sub_800A67A8(int a1, int a2, int a3, int a4)
{
  int result; // $v0
  int v5; // $a0
  int v6; // $v0
  BOOL v7; // $v0
  int v8; // $v1
  char v9; // [sp+8h] [+0h]
  char v10; // [sp+9h] [+1h]

  *(_WORD *)(a3 + 16) = 35;
  result = 2;
  if ( *(_BYTE *)(a3 + 10) != 2 )
  {
    v10 = 0;
    v9 = 0;
    result = *(char *)(a4 + 8);
    if ( *(_BYTE *)(a4 + 8) != 0 )
    {
      if ( byte_800CDD56[a3 + 2146640560] != 0 )
      {
        v5 = *(_DWORD *)(a3 + 112);
        v6 = v5 + *(_DWORD *)(a3 + 120);
        *(_DWORD *)(a3 + 104) += v5;
        *(_DWORD *)(a3 + 112) = v6;
        if ( v6 != 0 )
        {
          if ( *(int *)((char *)&dword_80066CB4[536765681] + a3) >= 0 )
            v7 = *(_DWORD *)(a3 + 192) < *(_DWORD *)(a3 + 104);
          else
            v7 = *(int *)((char *)&dword_800CDDB8 + a3 + 2146640560) < *(int *)((char *)&dword_800CDDD8[536660154] + a3);
          if ( v7 )
            ++*(&v9 + *(unsigned __int8 *)(a3 + 4));
        }
        else if ( *(_BYTE *)(a3 + 4) != 0 )
        {
          *((_BYTE *)&word_8006D302 + a3 + 2147036464) = 8;
        }
        else
        {
          *((_BYTE *)&word_8006D302 + a3 + 2147036464) = (unsigned __int8)(&byte_800CDD5A + 2146640560);
        }
        v8 = *(unsigned __int8 *)(a3 + 4);
        result = *(&v9 + v8);
        if ( *(&v9 + v8) != 0 )
        {
          if ( *(_BYTE *)(a3 + 4) != 0 )
          {
            *(_BYTE *)(a3 + 6) = 0;
            *(_BYTE *)(a3 + 4) = 0;
            *(_DWORD *)(a3 + 108) = v8;
            return -1;
          }
          else
          {
            result = *(unsigned __int8 *)(a3 + 5) + 1;
            *(_BYTE *)(a3 + 5) = result;
          }
        }
      }
      else
      {
        result = (unsigned __int8)byte_800CDD56[a3 + 2146640560] + 1;
        if ( *(char *)(a4 + 9) != -1 )
          JUMPOUT(0x800A6804);
      }
    }
  }
  return result;
}

