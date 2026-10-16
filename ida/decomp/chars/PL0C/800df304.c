// sub_800DF304
int __fastcall sub_800DF304(_BYTE *a1)
{
  int v2; // $s1
  unsigned __int8 v3; // $s1
  unsigned __int8 *v4; // $s0

  v2 = a1[508] == 1;
  if ( a1[513] != 0 )
    v2 = (a1[508] == 1) + 3;
  v3 = *((_BYTE *)dword_800E58A0 + 3 * v2 + (unsigned __int8)a1[519]);
  a1[396] = v3;
  v4 = (unsigned __int8 *)dword_800E58C8 + 2 * v3;
  sub_800268BC((int)a1, (int)*(&off_800E6868 + *v4));
  sub_800BB2A4((int)a1, v4[1]);
  sub_800BB30C((int)a1);
  sub_800DF204((int)a1, v3);
  return ((int (__fastcall *)(_BYTE *))off_800E58E4[v3])(a1);
}

