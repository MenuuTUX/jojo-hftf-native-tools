// sub_800B9178
int __fastcall sub_800B9178(int a1)
{
  int v1; // $a1
  int *v2; // $a2
  int v3; // $a0
  int result; // $v0
  int *v5; // $v0
  int v6; // $v1
  int *v7; // $v0
  bool v8; // dc
  BOOL v9; // $v0

  v1 = *(_DWORD *)(a1 + 372);
  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = 0;
  if ( *((_BYTE *)v2 + 122) == 3 )
    return 0;
  v5 = &dword_800CB8C4;
  do
  {
    if ( *(__int16 *)(v1 + 362) >= (int)*(unsigned __int8 *)v5 )
      break;
    v5 = (int *)((char *)&dword_800CB8C4 + ++v3);
  }
  while ( v3 < 3 );
  v6 = 0;
  v7 = &dword_800CB8C8;
  while ( 1 )
  {
    v8 = SLOBYTE(dword_8006D2DC[1]) >= (int)*(unsigned __int8 *)v7;
    v9 = v3 < v6;
    if ( v8 )
      break;
    v7 = (int *)((char *)&dword_800CB8C8 + ++v6);
    if ( v6 >= 3 )
    {
      v9 = v3 < v6;
      break;
    }
  }
  if ( v9 )
    v3 = v6;
  result = 1;
  if ( *((unsigned __int8 *)v2 + 122) == v3 )
    return 0;
  *((_BYTE *)v2 + 122) = v3;
  return result;
}

