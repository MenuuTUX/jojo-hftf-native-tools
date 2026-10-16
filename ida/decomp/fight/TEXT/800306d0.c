// sub_800306D0
int __fastcall sub_800306D0(int a1)
{
  int v1; // $v0
  unsigned __int16 *v2; // $v1
  bool v3; // dc
  int v4; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 128) + 1);
  v2 = (unsigned __int16 *)*(&off_8005B28C + *(unsigned __int8 *)(a1 + 4));
  v3 = v1 != 255;
  v4 = v1;
  if ( v3 )
    result = v2[v4];
  else
    result = *v2;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

