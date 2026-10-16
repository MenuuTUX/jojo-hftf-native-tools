// sub_80011160
int __fastcall sub_80011160(unsigned __int8 a1, char a2, char a3, __int16 a4)
{
  int result; // $v0
  int *v5; // $s1
  char v6; // $v1
  int *v7; // $s0

  result = (byte_8006CE57 >> a1) & 1;
  if ( result == 0 )
  {
    v5 = &dword_80073CF8[a1];
    v6 = byte_80055E84;
    *((_WORD *)v5 + 1) = a4;
    byte_80055E84 = v6 | (1 << a1);
    v7 = &dword_80073CD8[4 * a1];
    *(_BYTE *)v5 = a2;
    *((_BYTE *)v5 + 1) = a3;
    if ( sub_8004D9F8(16 * a1, 2, 0) != 0 )
    {
      *((_BYTE *)v7 + 1) = *(_BYTE *)v5;
      result = *((unsigned __int8 *)v5 + 1);
    }
    else
    {
      *((_BYTE *)v7 + 1) = 64;
      result = *(unsigned __int8 *)v5;
    }
    *((_BYTE *)v7 + 2) = result;
  }
  return result;
}

