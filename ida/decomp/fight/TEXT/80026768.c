// sub_80026768
unsigned int __fastcall sub_80026768(unsigned __int16 *a1, _WORD *a2)
{
  int v2; // $v0
  int v3; // $t0
  int v4; // $a3
  __int16 v5; // $v0
  unsigned int result; // $v0
  unsigned int v7; // $a2
  __int16 *v8; // $v1
  __int16 v9; // $v0

LABEL_1:
  v2 = *a1++;
  v3 = 16;
  v4 = v2 << 16;
  while ( v4 >= 0 )
  {
    v5 = *a1++;
    *a2++ = v5;
LABEL_11:
    --v3;
    v4 *= 2;
    if ( v3 == 0 )
      goto LABEL_1;
  }
  result = *a1;
  v7 = result >> 11;
  ++a1;
  if ( result >> 11 != 0 )
    result &= 0x7FFu;
  else
    v7 = *a1++;
  if ( result != 0 || v7 != 0 )
  {
    v8 = &a2[-result];
    do
    {
      v9 = *v8++;
      --v7;
      *a2++ = v9;
    }
    while ( v7 != 0 );
    goto LABEL_11;
  }
  return result;
}

