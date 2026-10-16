// sub_800E8200
int __fastcall sub_800E8200(unsigned __int8 *a1, unsigned __int8 a2)
{
  int v4; // $v1
  int v5; // $v0
  int result; // $v0

  sub_800268BC((int)a1, (int)off_800ED708[0]);
  v4 = a1[11];
  v5 = (a2 & 4) != 0;
  a1[18] = v5;
  if ( v4 == v5 )
    result = *((unsigned __int8 *)dword_800EA54C + a2);
  else
    result = -*((unsigned __int8 *)dword_800EA54C + a2);
  a1[248] = result;
  return result;
}

