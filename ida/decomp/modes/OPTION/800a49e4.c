// sub_800A49E4
int sub_800A49E4()
{
  int v1; // $v0
  bool v2; // dc
  char v3; // $v0
  int v4; // $v1
  int v5; // $v0
  char v6; // $v0
  int v7; // $a0

  if ( (word_8006CEBE & 0x10 | word_8006CECE & 0x10) != 0 )
  {
    sub_8002438C(264);
    return sub_800A5240();
  }
  else
  {
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x840) != 0 )
    {
      sub_8002438C(138);
      if ( *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) != 0
        && *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) != 3 )
      {
        sub_800A4C14();
      }
      else
      {
        ++*loc_800A7A50;
        *loc_800A7A50 = 0;
      }
    }
    else if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x1000) != 0 )
    {
      sub_8002438C(137);
      loc_800A7FD8 = 32;
      v1 = *((unsigned __int8 *)&loc_800A7FDC + loc_800A7A50 + 2146795558);
      v2 = v1 != 0;
      v3 = v1 - 1;
      if ( v2 )
        *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = v3;
      else
        *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = 2;
    }
    else if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x4000) != 0 )
    {
      sub_8002438C(137);
      loc_800A7FD8 = 32;
      v4 = *((unsigned __int8 *)&loc_800A7FDC + loc_800A7A50 + 2146795558);
      if ( v4 == 2 )
        *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = 0;
      else
        *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = v4 + 1;
    }
    else if ( (((unsigned __int16)word_8006CEBA | (unsigned __int16)word_8006CECA) & 0x1000) != 0 )
    {
      if ( (--loc_800A7FD8 & 0x80) != 0 )
      {
        sub_8002438C(137);
        loc_800A7FD8 = 8;
        v5 = *((unsigned __int8 *)&loc_800A7FDC + loc_800A7A50 + 2146795558);
        v2 = v5 != 0;
        v6 = v5 - 1;
        if ( v2 )
          *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = v6;
        else
          *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = 2;
      }
    }
    else if ( (((unsigned __int16)word_8006CEBA | (unsigned __int16)word_8006CECA) & 0x4000) != 0 )
    {
      if ( (--loc_800A7FD8 & 0x80) != 0 )
      {
        sub_8002438C(137);
        loc_800A7FD8 = 8;
        v7 = *((unsigned __int8 *)&loc_800A7FDC + loc_800A7A50 + 2146795558);
        if ( v7 == 2 )
          *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = 0;
        else
          *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = v7 + 1;
      }
    }
    else
    {
      loc_800A7FD8 = 32;
    }
    return sub_800A4FF8();
  }
}

