// sub_8001F1B8
int __fastcall sub_8001F1B8(int a1, unsigned __int8 *a2)
{
  int result; // $v0
  unsigned __int8 v5; // $s2
  unsigned __int8 v6; // $v0
  int v7; // $a1
  unsigned __int8 v8; // $v0
  int v9; // $a1

  result = *a2;
  if ( *a2 != 0 )
  {
    result = a2[1];
    if ( a2[1] != 0 )
    {
      if ( (*((_WORD *)a2 + 8) & 0x7000) != 0 )
      {
        v5 = a2[176];
        v6 = -124;
        if ( (*((_WORD *)a2 + 8) & 0x4000) == 0 )
        {
          v6 = -123;
          if ( (*((_WORD *)a2 + 8) & 0x2000) == 0 )
            v6 = -122;
        }
        a2[176] = v6;
        a2[177] += 2;
        v7 = *(_DWORD *)(a1 + 92);
        if ( v7 != 0 )
          *(_DWORD *)(a1 + 92) = sub_80020F20((_BYTE *)a1, v7, (int)a2);
        v8 = a2[177];
        a2[176] = v5;
        a2[177] = v8 - 2;
      }
      else
      {
        result = a2[176] & 0x80;
        if ( (a2[176] & 0x80) != 0 )
        {
          v9 = *(_DWORD *)(a1 + 92);
          if ( v9 == 0 )
            return result;
          *(_DWORD *)(a1 + 92) = sub_80020F20((_BYTE *)a1, v9, (int)a2);
        }
        else
        {
          *(_DWORD *)(a1 + 136) = *((_DWORD *)a2 + 42);
          sub_8001F380(a1, (int)a2);
          *((_DWORD *)a2 + 42) = *(_DWORD *)(a1 + 136);
        }
      }
      result = a2[185];
      if ( a2[185] != 0 )
        return sub_800236C8((int)a2, a1);
    }
  }
  return result;
}

