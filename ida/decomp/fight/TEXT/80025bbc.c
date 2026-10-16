// sub_80025BBC
RECT *sub_80025BBC()
{
  int v0; // $a0

  v0 = word_8006D48C;
  if ( word_8006D48C == word_8006D48A )
    return nullptr;
  ++word_8006D48C;
  return &dword_80073CC4[2 * v0];
}

