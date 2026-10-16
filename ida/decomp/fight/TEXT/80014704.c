// sub_80014704
int __fastcall sub_80014704(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 21) != 0 )
  {
    result = *(_DWORD *)(a1 + 12);
    if ( result != 0 )
    {
      *(_BYTE *)(a1 + 21) = 0;
      if ( result == 255 )
      {
        *(_BYTE *)(a1 + 30) = 15;
        sub_80015BBC(a1);
        v4 = *(unsigned __int8 *)(a1 + 3);
        *(_BYTE *)(a1 + 5) = 0;
        *(_BYTE *)(a1 + 33) = 4;
        result = v4 + 1;
        *(_BYTE *)(a1 + 3) = result;
      }
      else if ( result == 3 )
      {
        if ( *(_BYTE *)(a1 + 26) == 0 )
          dword_80055E60 = 1;
        *(_BYTE *)(a1 + 2) = 2;
        *(_BYTE *)(a1 + 6) = 0;
        byte_80077E91 = 0;
        return -2147024896;
      }
      else
      {
        *(_BYTE *)(a1 + 22) = 1;
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 5) = 1;
        *(_BYTE *)(a1 + 33) = 1;
        return -1;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 30) = 0;
    sub_80015BBC(a1);
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    result = sub_80045910(v2);
    *(_BYTE *)(a1 + 21) = result;
  }
  return result;
}

