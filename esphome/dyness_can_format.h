#pragma once
#include "esphome.h"

// x: 8 Bytes CAN-Daten
// out: Ausgabepuffer (mind. ~120 Zeichen)
inline void format_can_frame(const std::vector<uint8_t> &x, char *out, size_t out_len) {
  if (x.size() < 8 || out_len < 120) {
    if (out_len > 0) out[0] = '\0';
    return;
  }

  // 16-Bit-Wörter
  uint16_t w0_1 = (uint16_t(x[0]) << 8) | x[1];
  uint16_t w2_3 = (uint16_t(x[2]) << 8) | x[3];
  uint16_t w4_5 = (uint16_t(x[4]) << 8) | x[5];
  uint16_t w6_7 = (uint16_t(x[6]) << 8) | x[7];

  // Nur die 4 Wörter, mit " - " getrennt
  snprintf(out, out_len, "%u - %u - %u - %u", w0_1, w2_3, w4_5, w6_7);

  // Frühere Ausgabe (Hex | Dezi-Bytes) bleibt hier nur als Kommentar:
  // snprintf(out, out_len,
  //          "%02X %02X %02X %02X %02X %02X %02X %02X | "
  //          "%3u %3u %3u %3u %3u %3u %3u %3u | "
  //          "%u %u %u %u",
  //          x[0], x[1], x[2], x[3], x[4], x[5], x[6], x[7],
  //          x[0], x[1], x[2], x[3], x[4], x[5], x[6], x[7],
  //          w0_1, w2_3, w4_5, w6_7);
}