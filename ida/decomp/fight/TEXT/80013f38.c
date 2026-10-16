// sub_80013F38
int __fastcall sub_80013F38(int a1)
{
  int v2; // $v0
  int result; // $v0
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    if ( *(_BYTE *)(a1 + 5) == 1 )
    {
      LOBYTE(result) = *(_BYTE *)(a1 + 33) - 1;
      *(_BYTE *)(a1 + 33) = result;
      result = (unsigned __int8)result;
      if ( (_BYTE)result == 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        word_80066C52 = 1;
        return -2147090432;
      }
    }
    else if ( word_80066C52 != 0 )
    {
      result = *(_DWORD *)(a1 + 16) & 0x10;
      if ( result != 0 )
      {
        sub_8002438C(141);
        *(_BYTE *)(a1 + 1) = -1;
        return sub_800155B4((_BYTE *)a1);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 24) = 1;
      byte_80077E91 = 1;
      v4 = *(unsigned __int8 *)(a1 + 2);
      *(_BYTE *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 21) = 0;
      *(_BYTE *)(a1 + 29) = 0;
      result = v4 - 2;
      *(_BYTE *)(a1 + 2) = result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 30) = 7;
    sub_80015BBC(a1);
    v2 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 33) = 1;
    *(_BYTE *)(a1 + 29) = 1;
    result = v2 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

