// sub_80031A78
int __fastcall sub_80031A78(_BYTE *a1, unsigned __int8 a2)
{
  int v2; // $v1
  _WORD *v3; // $v0
  int result; // $v0

  v2 = 7;
  v3 = &a1[16 * a2 + 14];
  do
    *v3-- = v2--;
  while ( v2 >= 0 );
  if ( a2 != 0 )
  {
    byte_8006CE57 |= 2u;
    a1[45] = 0;
  }
  else
  {
    byte_8006CE57 |= 1u;
    a1[44] = 0;
  }
  result = (unsigned __int8)byte_8006CE57;
  a1[39] = byte_8006CE57;
  return result;
}

