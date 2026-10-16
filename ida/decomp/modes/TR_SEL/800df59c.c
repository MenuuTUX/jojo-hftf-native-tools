// sub_800DF59C
char *sub_800DF59C()
{
  int v0; // $v0

  v0 = (unsigned __int16)word_80066C54-- - 1;
  if ( v0 << 16 != 0 && (unsigned __int16)sub_80025D40() == 0 )
  {
    sub_800E0054();
    sub_80029300(7u);
    return (char *)sub_8001F0A8();
  }
  else
  {
    ++word_80066C4A;
    return sub_80023A60();
  }
}

