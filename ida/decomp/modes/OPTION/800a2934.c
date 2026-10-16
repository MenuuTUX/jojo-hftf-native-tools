// sub_800A2934
int __fastcall sub_800A2934(int a1)
{
  int result; // $v0

  byte_8006CE54[1] = sub_800A43D0(
                       (unsigned __int16)word_8006CEB8 | ((unsigned __int16)word_8006CEBA << 16),
                       *(unsigned __int16 *)byte_8006CEBC | ((unsigned __int16)word_8006CEBE << 16),
                       (unsigned __int16)word_8006CEC0,
                       a1,
                       byte_8006CE54[1],
                       3);
  result = sub_800A43D0(
             (unsigned __int16)word_8006CEC8 | ((unsigned __int16)word_8006CECA << 16),
             *(unsigned __int16 *)byte_8006CECC | ((unsigned __int16)word_8006CECE << 16),
             (unsigned __int16)word_8006CED0,
             a1,
             byte_8006CE54[1],
             3);
  byte_8006CE54[1] = result;
  return result;
}

