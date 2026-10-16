// sub_8001F3DC
int __fastcall sub_8001F3DC(int a1, unsigned __int8 *a2)
{
  int result; // $v0
  int v5; // $a1

  result = *a2;
  if ( *a2 != 0 )
  {
    result = -2146893824;
    if ( a2[1] != 0 )
    {
      sub_8002371C((int)dword_80089E48);
      result = a2[176] & 0x80;
      if ( (a2[176] & 0x80) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 92);
        if ( v5 == 0 )
          return result;
        *(_DWORD *)(a1 + 92) = sub_80020F20((_BYTE *)a1, v5, (int)a2);
      }
      else
      {
        sub_8001F380(a1, (int)a2);
      }
      return sub_80023778((int)dword_80089E48, (int)a2, a1);
    }
  }
  return result;
}

