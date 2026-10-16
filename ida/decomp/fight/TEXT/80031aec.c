// sub_80031AEC
int __fastcall sub_80031AEC(_BYTE *a1)
{
  _BYTE *v1; // $a3
  unsigned int v2; // $a2
  char *v3; // $a1
  char v4; // $v0
  char *v5; // $v1
  char *v6; // $a1
  char *v7; // $a0
  int result; // $v0

  v1 = a1;
  v2 = 0;
  v3 = a1 + 16;
  do
  {
    v4 = *a1;
    a1 += 2;
    v5 = (char *)dword_800959D0 + v2++;
    *v5 = v4;
    v5[10] = *v3;
    v3 += 2;
  }
  while ( v2 < 8 );
  v6 = (char *)dword_800959D0 + v2;
  *v6 = byte_8006CE57 & 1;
  v6[10] = byte_8006CE57 & 2;
  v7 = (char *)dword_800959D0 + v2 + 1;
  *v7 = v1[44];
  result = (unsigned __int8)v1[45];
  v7[10] = result;
  return result;
}

