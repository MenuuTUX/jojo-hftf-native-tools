// sub_8001C7FC
void __fastcall sub_8001C7FC(int a1, int a2)
{
  BOOL v4; // $v0
  unsigned __int16 v5; // $a0
  char v6; // $a1

  sub_8003F940();
  sub_80023A1C(1);
  v4 = a1 < 32;
  if ( a2 != -1 )
  {
    sub_80023A1C(2);
    v4 = a1 < 32;
  }
  if ( v4 )
  {
    if ( a2 == -1 )
    {
      sub_800E0B84();
      return;
    }
    sub_8001EDDC(*((_WORD *)dword_80059FE8 + a1), 0);
    v5 = *((_WORD *)dword_80059FE8 + a2);
    v6 = 1;
  }
  else
  {
    v5 = *((_WORD *)&dword_8005A028[-16] + a1 - 1);
    v6 = 0;
  }
  sub_8001EDDC(v5, v6);
}

