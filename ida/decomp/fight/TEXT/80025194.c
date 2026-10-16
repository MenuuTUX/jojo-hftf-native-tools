// sub_80025194
BOOL __fastcall sub_80025194(char a1)
{
  int *v1; // $a2
  int *v2; // $a1
  int v3; // $a3
  char *v4; // $a0
  char *v5; // $v1
  char v6; // $v0
  BOOL result; // $v0

  v1 = dword_8005A870;
  if ( a1 == 3 )
    v2 = dword_80073490;
  else
    v2 = dword_8007827C;
  v3 = 0;
  v4 = (char *)v2 + 9;
  v5 = byte_8005A879;
  do
  {
    *v2 = *v1;
    *(v4 - 5) = *(v5 - 5);
    *(v4 - 4) = *(v5 - 4);
    v1 += 3;
    *(v4 - 3) = *(v5 - 3);
    ++v3;
    *(v4 - 2) = *(v5 - 2);
    v2 += 3;
    *(v4 - 1) = *(v5 - 1);
    v6 = *v5;
    v5 += 12;
    *v4 = v6;
    result = v3 < 5;
    v4 += 12;
  }
  while ( v3 < 5 );
  return result;
}

