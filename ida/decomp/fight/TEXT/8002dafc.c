// sub_8002DAFC
int __fastcall sub_8002DAFC(int a1)
{
  char v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(_BYTE *)(a1 + 4);
  if ( v1 != 0 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 192) + 2;
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 192) + 2 >= 0xC1 )
    {
      *(_BYTE *)(a1 + 4) = v1 ^ 1;
      *(_BYTE *)(a1 + 192) = -64;
      goto LABEL_7;
    }
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 192) - 2;
    if ( v2 < 96 )
    {
      *(_BYTE *)(a1 + 4) = v1 ^ 1;
      *(_BYTE *)(a1 + 192) = 96;
      goto LABEL_7;
    }
  }
  *(_BYTE *)(a1 + 192) = v2;
LABEL_7:
  if ( word_80066C4A == 2 )
  {
    *(_BYTE *)a1 = 0;
    return sub_80025A50(a1, 0);
  }
  else
  {
    result = *((unsigned __int16 *)dword_8005B0E4 + (unsigned __int16)word_80066C4C);
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}

