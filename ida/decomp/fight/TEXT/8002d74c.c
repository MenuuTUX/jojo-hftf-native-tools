// sub_8002D74C
int __fastcall sub_8002D74C(int a1)
{
  char v1; // $a1
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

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
  if ( byte_800959E9 != 0 )
  {
    if ( *(_BYTE *)(a1 + 3) == 1 )
      v4 = byte_800959EB;
    else
      v4 = byte_800959EC;
    result = *((unsigned __int16 *)dword_8005B078 + v4) - 8;
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    *(_BYTE *)a1 = 0;
    return sub_80025A50(a1, 0);
  }
  return result;
}

