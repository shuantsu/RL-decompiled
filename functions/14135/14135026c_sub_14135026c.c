/* sub_14135026c @ 0x14135026c
 * 759 bytes, 82 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413502b7 sub_141350200
 *   0x1413502e6 sub_141350200
 *   0x141350319 sub_141350200
 *   0x14135034e sub_141350200
 *   0x141350381 sub_141350200
 *   0x1413503c8 sub_141350200
 *   0x14135040b sub_141350200
 *   0x141350465 sub_141350200
 *   0x141350500 sub_141350200
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135026c(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135026c sub_14135026c (759 bytes)
// likely: the result (heuristic)
uint64_t sub_14135026c(int32_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return (uint64_t)sub_14135a970;
    }
    if (a1 == 1) {
        if (a2 != 1) {
            if (a2 != 2) {
                if (a2 != 6) {
                    if (a2 == 4 && a3 == 6) {
                        return (uint64_t)sub_141359980;
                    }
                } else if (a3 == 2) {
                    return (uint64_t)sub_1413578e0;
                }
            } else if (a3 == 6) {
                return (uint64_t)sub_14135a300;
            }
        } else {
            if (a3 == 2) {
                return (uint64_t)sub_141359630;
            }
            if (a3 == 6) {
                return (uint64_t)sub_141358e50;
            }
        }
        if ((a4 & 2) == 0) {
            return (uint64_t)sub_141358c64;
        }
        if ((sub_141350200() >> 10) & 1 && ((a4 & 1) != 0 || (a2 <= 8 && ((uint64_t)278 >> (a2 & 0x3f)) & 1 && (a4 & 4) != 0))) {
            return (uint64_t)sub_141357ed0;
        }
        v1 = (uint64_t)sub_141358c64;
        v2 = (uint64_t)sub_141358630;
        v3 = a2 < 7;
    } else {
        if (a1 < 2) {
            return 0;
        }
        if (a1 < 7) {
            return (uint64_t)sub_14135a970;
        }
        if (a1 != 7) {
            return 0;
        }
        if (a2 != 1) {
            if (a2 != 2) {
                if (a2 != 6) {
                    if (a2 == 4 && a3 == 6) {
                        return (uint64_t)sub_141354650;
                    }
                } else {
                    if (a3 == 2) {
                        return (uint64_t)sub_141350b30;
                    }
                    if (a3 == 8) {
                        if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                            return (uint64_t)sub_141350570;
                        }
                        return (uint64_t)sub_141351bf4;
                    }
                }
            } else {
                if (a3 == 6) {
                    if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                        return (uint64_t)sub_141354f50;
                    }
                    return (uint64_t)sub_141355f00;
                }
                if (a3 == 8) {
                    if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                        return (uint64_t)sub_141356320;
                    }
                    return (uint64_t)sub_141356b50;
                }
            }
        } else {
            if (a3 == 2) {
                if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                    return (uint64_t)sub_141353a90;
                }
                return (uint64_t)sub_141354360;
            }
            if (a3 == 6) {
                if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                    return (uint64_t)sub_141351da0;
                }
                return (uint64_t)sub_141352c90;
            }
            if (a3 == 8) {
                if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                    return (uint64_t)sub_141353360;
                }
                return (uint64_t)sub_141353940;
            }
        }
        if ((a4 & 2) == 0) {
            if (a2 != 2 || a3 != a2) {
                return (uint64_t)sub_141351bf4;
            }
            if ((sub_141350200() >> 10) & 1 && (a4 & 4) != 0) {
                return (uint64_t)sub_141357130;
            }
            return (uint64_t)sub_141351bf4;
        }
        if ((sub_141350200() >> 10) & 1 && ((a4 & 1) != 0 || (a2 <= 8 && ((uint64_t)278 >> (a2 & 0x3f)) & 1 && (a4 & 4) != 0))) {
            return (uint64_t)sub_141350f20;
        }
        v1 = (uint64_t)sub_141351bf4;
        v2 = (uint64_t)sub_141351530;
        v3 = a2 < 9;
    }
    return v3 ? v2 : v1;
}
