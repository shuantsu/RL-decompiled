/* sub_141021ef0 @ 0x141021ef0
 * 449 bytes, 61 blocks, 105 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141062200
 *   sub_1410627a0
 *   sub_141062590
 *   sub_14102d510
 *   sub_141062e10
 *   sub_141062b00
 *   sub_141062e10
 *   sub_141062e10
 *   sub_141062e10
 *   sub_141063230
 *   sub_141063970
 *   sub_141065490
 *   sub_1410629b0
 *   sub_141063370
 *   sub_1410634a0
 *   sub_1410655b0
 *   sub_141065a00
 *   sub_141065880
 *   sub_141065c10
 *   sub_141065e50
 *   sub_141062e10
 *   sub_141065120
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141021ef0(i32 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141021ef0 sub_141021ef0 (449 bytes)
// likely: the result (heuristic)
uint64_t sub_141021ef0(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1 & 0xff00;
    if (v1 > 4864) {
        if (v1 > 8704) {
            if (v1 > 0x3400) {
                if (((v1 - 0x3500) & 0xfffffcff) != 0 || v1 == 0x3800) {
                    return 0;
                }
            } else {
                if (v1 == 0x3400) {
                    return sub_141065120(a1);
                }
                if (v1 == 0x3000) {
                    return sub_141062e10(a1, 3);
                }
                if (((v1 - 0x3100) & 0xfffffeff) == 0) {
                    return sub_141065e50(a1);
                }
                if (v1 != 0x3300) {
                    return 0;
                }
            }
            return sub_141065120(a1);
        }
        if (v1 == 8704) {
            return sub_141065c10(a1);
        }
        if (v1 <= 7680) {
            if (v1 == 7680) {
                return sub_1410655b0(a1);
            }
            if (v1 == 5120) {
                return sub_1410634a0(a1);
            }
            if (v1 == 6400) {
                return sub_141063370(a1);
            }
            if (v1 == 6656) {
                return sub_1410629b0(a1);
            }
            if (v1 != 6912) {
                return 0;
            }
            return sub_141065490(a1);
        }
        if (v1 == 7936) {
            return sub_141065880(a1);
        }
        if (v1 != 8192) {
            if (v1 != 8448) {
                return 0;
            }
            return sub_141065a00(a1);
        }
        return sub_141062e10(a1, 3);
    }
    if (v1 == 4864) {
        return sub_1410634a0(a1);
    }
    if (v1 > 2560) {
        if (v1 > 3840) {
            if (((v1 - 4096) & 0xfffffeff) == 0) {
                return sub_141063970(a1);
            }
            if (v1 != 4608) {
                return 0;
            }
            return sub_141063230(a1);
        }
        if (v1 == 3840) {
            return sub_141062e10(a1, 2);
        }
        if (v1 == 2816) {
            return sub_141062e10(a1, 0);
        }
        if (((v1 - 3072) & 0xfffffeff) == 0) {
            return sub_141062e10(a1, 4);
        }
        if (v1 != 3584) {
            return 0;
        }
        return sub_141062e10(a1, 2);
    }
    if (v1 == 2560) {
        return sub_141062e10(a1, 0);
    }
    if (v1 <= 1536) {
        if (v1 == 1536) {
            return sub_141062b00(a1);
        }
        if (v1 == 256) {
            return sub_14102d510(a1);
        }
        if (v1 == 512) {
            return sub_141062590(a1);
        }
        if (v1 == 768) {
            return sub_1410627a0(a1);
        }
        if (v1 != 1024) {
            return 0;
        }
        return sub_141062200(a1);
    }
    if (v1 != 1792) {
        if (((v1 - 2048) & 0xfffffeff) != 0) {
            return 0;
        }
        return sub_141062e10(a1, 1);
    }
    return sub_141062b00(a1);
}
