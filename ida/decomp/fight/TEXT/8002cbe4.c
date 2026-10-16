// sub_8002CBE4
unsigned int sub_8002CBE4()
{
  int *v0; // $s1
  int v1; // $s2
  int *v2; // $s0
  unsigned int *v3; // $a0
  unsigned int *v4; // $a1
  unsigned int result; // $v0

  v0 = dword_80066298;
  v1 = 4;
  v2 = dword_80066384;
  do
  {
    if ( *(_BYTE *)v0 != 0 && *((_BYTE *)v2 - 235) != 0 )
      ((void (__fastcall *)(int *))off_8005B014[*(unsigned __int8 *)v2])(v0);
    v2 += 64;
    --v1;
    v0 += 64;
  }
  while ( v1 != 0 );
  HIBYTE(dword_80095998[4 * dword_80066E14]) = 1;
  v3 = (unsigned int *)&dword_80095998[4 * dword_80066E14];
  v3[1] = -520093184;
  v4 = ot;
  *v3 = *v3 & 0xFF000000 | ot[3] & 0xFFFFFF;
  result = v4[3] & 0xFF000000 | (unsigned int)v3 & 0xFFFFFF;
  v4[3] = result;
  return result;
}

