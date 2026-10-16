// sub_80014978
int __fastcall sub_80014978(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int v4; // $v0

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 == 2 )
  {
    v4 = (*(_BYTE *)(a1 + 20) + 1) & 1;
    *(_BYTE *)(a1 + 20) = v4;
    if ( v4 != 0 )
      return 0;
    *(_BYTE *)(a1 + 30) = 3;
    sub_80015BBC(a1);
    *(_BYTE *)(a1 + 22) = 1;
    *(_BYTE *)(a1 + 24) = 0;
LABEL_17:
    *(_BYTE *)(a1 + 1) = -1;
    *(_BYTE *)(a1 + 5) = 0;
    return 0;
  }
  if ( v2 < 3 )
  {
    if ( v2 != 0 )
    {
      *(_BYTE *)(a1 + 30) = 4;
      sub_80015BBC(a1);
      result = 0;
      *(_BYTE *)(a1 + 24) = 0;
      *(_BYTE *)(a1 + 22) = 1;
LABEL_20:
      *(_BYTE *)(a1 + 1) = -1;
      *(_BYTE *)(a1 + 5) = 0;
      return result;
    }
    return 1;
  }
  if ( v2 == 4 )
  {
    if ( byte_80077E90 == 1 )
    {
      *(_BYTE *)(a1 + 30) = 13;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 2) = 9;
      *(_BYTE *)(a1 + 24) = 0;
      *(_BYTE *)(a1 + 3) = 0;
      *(_BYTE *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 27) = 1;
      *(_BYTE *)(a1 + 33) = -106;
      *(_BYTE *)(a1 + 22) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      return 0;
    }
    *(_BYTE *)(a1 + 30) = 2;
    sub_80015BBC(a1);
    *(_BYTE *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 22) = 1;
    goto LABEL_17;
  }
  if ( v2 >= 4 )
  {
    if ( v2 != 255 )
    {
      *(_BYTE *)(a1 + 30) = 3;
      sub_80015BBC(a1);
      result = 0;
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 24) = 0;
      goto LABEL_20;
    }
    return 1;
  }
  result = 0;
  if ( *(_BYTE *)(a1 + 26) == 0 )
  {
    dword_80055E60 = 1;
    result = 0;
  }
  *(_BYTE *)(a1 + 2) = 2;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 21) = 0;
  *(_BYTE *)(a1 + 22) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  byte_80077E91 = 0;
  return result;
}

