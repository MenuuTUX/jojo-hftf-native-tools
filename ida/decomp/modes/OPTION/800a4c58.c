// sub_800A4C58
int sub_800A4C58()
{
  __int16 v0; // $a0

  *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795559) = 2;
  if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x840) == 0 )
  {
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x1000) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 32;
      if ( word_8006CE60 != 0 )
        ++word_8006CE60;
      else
        word_8006CE60 = 0;
      goto LABEL_20;
    }
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x4000) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 32;
      if ( word_8006CE60 == -8 )
        word_8006CE60 = -8;
      else
        --word_8006CE60;
      goto LABEL_20;
    }
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x2000) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 32;
      v0 = word_8006CE5E;
      if ( word_8006CE5E != 8 )
      {
        ++word_8006CE5E;
        goto LABEL_20;
      }
    }
    else
    {
      if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x8000) == 0 )
        return sub_800A4DC0();
      sub_8002438C(140);
      loc_800A7FD8 = 32;
      v0 = word_8006CE5E;
      if ( word_8006CE5E != -2 )
      {
        --word_8006CE5E;
        goto LABEL_20;
      }
    }
    word_8006CE5E = v0;
    goto LABEL_20;
  }
  sub_8002438C(138);
  *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795559) = 1;
  --*loc_800A7A50;
  *loc_800A7A50 = 0;
LABEL_20:
  sub_80010628(word_8006CE5E, -word_8006CE60);
  return sub_800A4FF8();
}

