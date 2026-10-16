// sub_8002764C
int *__fastcall sub_8002764C(__int16 *a1)
{
  int *v2; // $a1
  int v3; // $v1
  unsigned __int16 v4; // $a0
  int *result; // $v0
  __int16 v6; // $a1

  v2 = dword_800666B0;
  v3 = 8;
  v4 = a1[1] - 480;
  while ( 1 )
  {
    --v3;
    if ( *((_BYTE *)v2 + 12) == 0 )
      break;
    v2 += 4;
    if ( v3 == 0 )
      return nullptr;
  }
  *((_BYTE *)v2 + 12) = 1;
  v2[2] = (int)&dword_8006D490[192 * v4] + 2 * *a1;
  *(_WORD *)v2 = *a1;
  *((_WORD *)v2 + 1) = a1[1];
  result = v2;
  *((_WORD *)v2 + 2) = a1[2];
  v6 = a1[3];
  ++dword_80066C98;
  *((_WORD *)result + 3) = v6;
  return result;
}

