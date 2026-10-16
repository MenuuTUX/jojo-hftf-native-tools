// sub_800A26DC
int __fastcall sub_800A26DC(int a1)
{
  int result; // $v0

  BYTE1(dword_8006CE40[4]) = sub_800A43D0(
                               (unsigned __int16)word_8006CEB8 | ((unsigned __int16)word_8006CEBA << 16),
                               *(unsigned __int16 *)byte_8006CEBC | ((unsigned __int16)word_8006CEBE << 16),
                               (unsigned __int16)word_8006CEC0,
                               a1,
                               SBYTE1(dword_8006CE40[4]),
                               3);
  result = sub_800A43D0(
             (unsigned __int16)word_8006CEC8 | ((unsigned __int16)word_8006CECA << 16),
             *(unsigned __int16 *)byte_8006CECC | ((unsigned __int16)word_8006CECE << 16),
             (unsigned __int16)word_8006CED0,
             a1,
             SBYTE1(dword_8006CE40[4]),
             3);
  BYTE1(dword_8006CE40[4]) = result;
  return result;
}

