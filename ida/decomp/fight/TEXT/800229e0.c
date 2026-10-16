// sub_800229E0
int __fastcall sub_800229E0(int a1, int a2)
{
  int result; // $v0
  int v5; // $v0
  int v6; // $v0
  int v7; // $a1
  int v8; // $v1
  int v9; // $v1
  unsigned __int16 v10; // $a2
  int v11; // $a0
  __int16 v12; // $v0
  char *v13; // $a0
  __int16 v14; // $v0
  __int16 v15; // $v0
  unsigned int v16; // $v1
  int v17; // $v0
  int v18; // $v0
  unsigned __int16 v19; // $a2
  int v20; // $a0
  __int16 v21; // $v0
  char *v22; // $a0
  __int16 v23; // $v0
  __int16 v24; // $v0
  unsigned int v25; // $v1

  if ( *(_WORD *)(a2 + 250) != 0 || (result = *(__int16 *)(a2 + 252), *(_WORD *)(a2 + 252) != 0) )
  {
    v5 = *(__int16 *)(a2 + 250) << 8;
    v6 = (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1)
       ? *(__int16 *)(a1 + 52) * v5 - (*(__int16 *)(a1 + 50) << 16)
       : (*(__int16 *)(a1 + 50) << 16) - *(__int16 *)(a1 + 52) * v5;
    dword_80089BD8 = v6;
    if ( *(_BYTE *)(a2 + 249) != 0 )
    {
      v7 = 16 * *(unsigned __int8 *)(a2 + 249) * (*(__int16 *)(a2 + 250) << 8)
         - (*(__int16 *)(a1 + 50) << 16)
         + 16
         * (*(unsigned __int8 *)(*(_DWORD *)(a1 + 40) + 3) - *(unsigned __int8 *)(a2 + 249))
         * (*(__int16 *)(a2 + 252) << 8);
      v8 = dword_80089BD8;
      if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
      {
        dword_80089BD8 = v7;
        v9 = v8 - v7;
      }
      else
      {
        dword_80089BD8 = -v7;
        v9 = v8 + v7;
      }
      dword_80089D58 = v9;
    }
    else
    {
      *(_WORD *)(a2 + 252) = *(_WORD *)(a2 + 250);
    }
    result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 40) + 2);
    v10 = 0;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 40) + 2) != 0 )
    {
      do
      {
        v11 = 2 * v10;
        if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
        {
          *(_WORD *)((char *)dword_80089C98 + v11) = HIWORD(dword_80089BD8);
          dword_80089BD8 += 0x100000;
          v15 = *(_WORD *)((char *)dword_80089C98 + v11);
          v13 = (char *)dword_80089CC8 + v11;
          v14 = v15 + 16;
        }
        else
        {
          *(_WORD *)((char *)dword_80089CC8 + v11) = HIWORD(dword_80089BD8);
          dword_80089BD8 -= 0x100000;
          v12 = *(_WORD *)((char *)dword_80089CC8 + v11);
          v13 = (char *)dword_80089C98 + v11;
          v14 = v12 - 16;
        }
        *(_WORD *)v13 = v14;
        ++v10;
        v16 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 40) + 2);
        result = v10 < v16;
      }
      while ( v10 < v16 );
    }
  }
  if ( *(_WORD *)(a2 + 254) != 0 )
  {
    v17 = *(__int16 *)(a2 + 254) << 8;
    v18 = (*(_BYTE *)(a1 + 143) & 2) != 0
        ? *(__int16 *)(a1 + 50) * v17 - (*(__int16 *)(a1 + 52) << 16)
        : (*(__int16 *)(a1 + 52) << 16) - *(__int16 *)(a1 + 50) * v17;
    dword_80089C38 = v18;
    result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 40) + 3);
    v19 = 0;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 40) + 3) != 0 )
    {
      do
      {
        v20 = 2 * v19;
        if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
        {
          *(_WORD *)((char *)dword_80089D28 + v20) = HIWORD(dword_80089C38);
          dword_80089C38 += 0x100000;
          v24 = *(_WORD *)((char *)dword_80089D28 + v20);
          v22 = (char *)dword_80089CF8 + v20;
          v23 = v24 + 16;
        }
        else
        {
          *(_WORD *)((char *)dword_80089CF8 + v20) = HIWORD(dword_80089C38);
          dword_80089C38 -= 0x100000;
          v21 = *(_WORD *)((char *)dword_80089CF8 + v20);
          v22 = (char *)dword_80089D28 + v20;
          v23 = v21 - 16;
        }
        *(_WORD *)v22 = v23;
        ++v19;
        v25 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 40) + 3);
        result = v19 < v25;
      }
      while ( v19 < v25 );
    }
  }
  return result;
}

