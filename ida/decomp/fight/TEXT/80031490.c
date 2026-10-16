// sub_80031490
int __fastcall sub_80031490(_BYTE *a1, unsigned __int8 *a2)
{
  signed __int8 v3; // $v0
  int result; // $v0
  int v6; // $v1
  int v7; // $v1

  v3 = a2[5] + 1;
  a2[5] = v3;
  result = v3 < 5;
  if ( result == 0 )
  {
    a2[5] = 5;
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CEBA) & 0x5000) != 0 )
    {
      sub_80031658((int)a1, a2, 0);
    }
    else if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CEBA) & 0xA0A0) != 0 )
    {
      sub_800317B4((int)a1, a2, 0);
    }
    if ( (((unsigned __int16)word_8006CECE | (unsigned __int16)word_8006CECA) & 0x5000) != 0 )
    {
      sub_80031658((int)a1, a2, 1u);
    }
    else if ( (((unsigned __int16)word_8006CECE | (unsigned __int16)word_8006CECA) & 0xA0A0) != 0 )
    {
      sub_800317B4((int)a1, a2, 1u);
    }
    if ( (word_8006CEBE & 0x840) != 0 )
    {
      v6 = (char)a2[3];
      if ( v6 == 9 )
      {
        sub_8002438C(138);
        sub_80031A78(a1, 0);
      }
      else if ( v6 == 10 )
      {
        sub_8002438C(138);
        a2[1] = 2;
      }
    }
    if ( (word_8006CECE & 0x840) != 0 )
    {
      v7 = (char)a2[4];
      if ( v7 == 9 )
      {
        sub_8002438C(138);
        sub_80031A78(a1, 1u);
      }
      else if ( v7 == 10 )
      {
        sub_8002438C(138);
        a2[1] = 2;
      }
    }
    result = 2;
    if ( (((unsigned __int8)word_8006CEBE | (unsigned __int8)word_8006CECE) & 0x10) != 0 )
      a2[1] = 2;
  }
  return result;
}

