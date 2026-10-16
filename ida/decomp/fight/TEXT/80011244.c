// sub_80011244
int __fastcall sub_80011244(unsigned __int8 a1)
{
  int *v2; // $a1
  int *v3; // $a0
  int v4; // $v0
  bool v5; // dc
  int result; // $v0
  int v7; // $v0

  v2 = &dword_80073CF8[a1];
  v3 = &dword_80073CD8[4 * a1];
  if ( byte_80066C67 == 0 || (v4 = 0, (byte_80073CD3 & 2) != 0) )
    v4 = 1;
  v5 = v4 == 0;
  result = -2147155968;
  if ( v5
    || (v7 = *((unsigned __int16 *)v2 + 1), v5 = v7 == 0, result = v7 - 1, !v5)
    && (*((_WORD *)v2 + 1) = result, v5 = (unsigned __int16)result != 0, result = -2147155968, !v5) )
  {
    *(_BYTE *)v2 = 0;
    *((_BYTE *)v2 + 1) = 0;
    *((_BYTE *)v3 + 1) = 0;
    *((_BYTE *)v3 + 2) = 0;
    byte_80055E84 &= ~(1 << a1);
  }
  return result;
}

