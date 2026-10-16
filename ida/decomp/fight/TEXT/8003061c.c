// sub_8003061C
int __fastcall sub_8003061C(int a1)
{
  unsigned __int8 *v1; // $a2
  int v2; // $v0
  __int16 *v3; // $a1
  bool v4; // dc
  int v5; // $v0
  __int16 v6; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 **)(a1 + 128);
  v2 = *v1;
  v3 = (__int16 *)*(&off_8005B270 + *(unsigned __int8 *)(a1 + 4));
  v4 = v2 != 255;
  v5 = 2 * v2;
  if ( v4 )
    v6 = v3[v5];
  else
    v6 = *v3;
  *(_WORD *)(a1 + 106) = v6;
  if ( v1[1] == 255 )
    result = (unsigned __int16)v3[1];
  else
    result = (unsigned __int16)v3[2 * v1[1] + 1];
  *(_WORD *)(a1 + 110) = result;
  return result;
}

