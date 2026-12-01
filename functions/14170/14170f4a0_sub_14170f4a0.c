/* sub_14170f4a0 @ 0x14170f4a0
 * 744 bytes, 70 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170f4cc sub_14171c960
 *   0x14170f4d4 sub_14171c200
 *   0x14170f502 sub_14170deb0
 *   0x14170f527 sub_14171bc10
 *   0x14170f54e sub_141719100
 *   0x14170f569 sub_1417190a0
 *   0x14170f5a3 sub_141719320
 *   0x14170f5ca sub_141719510
 *   0x14170f5dc sub_141719730
 *   0x14170f5ee sub_141719d70
 *   0x14170f600 sub_141719f30
 *   0x14170f612 sub_14171a6a0
 *   0x14170f624 sub_14171a800
 *   0x14170f636 sub_14171ae50
 *   0x14170f648 sub_14171ab70
 *   0x14170f65a sub_14171acc0
 *   0x14170f66c sub_14171b3f0
 *   0x14170f67e sub_14171a0a0
 *   0x14170f690 sub_14171b0a0
 *   0x14170f6a2 sub_14171b640
 *   0x14170f6b4 sub_14171b850
 *   0x14170f6c6 sub_14171b990
 *   0x14170f6d8 sub_14171be20
 *   0x14170f6ea sub_14171a3a0
 *   0x14170f6f4 sub_14171bc10
 *   0x14170f752 sub_141711240
 *   0x14170f762 sub_141711240
 *   0x14170f772 sub_141711240
 *   0x14170f782 sub_141711240
 * structure: 33 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b940 "Missing IHDR before IDAT"
 *   0x14206b960 "Missing PLTE before IDAT"
 * interface:
 *   signature: void sub_14170f4a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170f4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[184];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[60];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[27];
    uint8_t f0x26f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f4a0_0) == 624, "");

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14170f4a0 sub_14170f4a0 (744 bytes)
// likely: that there is no result (heuristic)
void sub_14170f4a0(struct s_14170f4a0_0 *a1, struct s_1417170d0_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    bool v3;
    uint8_t v7;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_14171c960(a1, a2);
    for (;;) {
        v1 = sub_14171c200(a1);
        v2 = a1->f0x210_32;
        v3 = v2 != 0x49444154;
        if (v3) {
            if (v2 == 0x49484452) {
                sub_141719100(a1, a2, (uint32_t)v1);
                continue;
            }
            if (v2 == 0x49454e44) {
                sub_1417190a0(a1, a2, (uint32_t)v1);
                continue;
            }
        } else {
            v4 = a1->f0x154_32;
            if (((uint8_t)v4 & 8) != 0) {
                a1->f0x154_32 = v4 | 0x2000;
            }
        }
        if ((uint32_t)sub_14170deb0(a1, v2) == 0) {
            if (v2 != 0x504c5445) {
                if (v2 == 0x49444154) {
                    v5 = a1->f0x154_32;
                    if (((uint8_t)v5 & 1) == 0) {
                        sub_141711240(a1, "Missing IHDR before IDAT") /* likely */;
                        __trap("bp");
                    }
                    if (a1->f0x26f_8 != 3 || ((uint8_t)v5 & 2) != 0) {
                        a1->f0x250_32 = v1;
                        a1->f0x154_32 = v5 | 4;
                        break;
                    }
                    sub_141711240(a1, "Missing PLTE before IDAT") /* likely */;
                    __trap("bp");
                }
                v6 = (uint32_t)v1;
                if (v2 != 0x624b4744) {
                    if (v2 != 0x6348524d) {
                        if (v2 != 0x67414d41) {
                            if (v2 != 0x68495354) {
                                if (v2 != 0x6f464673) {
                                    if (v2 != 0x7043414c) {
                                        if (v2 != 0x7343414c) {
                                            if (v2 != 0x70485973) {
                                                if (v2 != 0x73424954) {
                                                    if (v2 != 0x73524742) {
                                                        if (v2 != 0x69434350) {
                                                            if (v2 != 0x73504c54) {
                                                                if (v2 != 0x74455874) {
                                                                    if (v2 != 0x74494d45) {
                                                                        if (v2 != 0x74524e53) {
                                                                            if (v2 != 0x7a545874) {
                                                                                if (v2 != 0x69545874) {
                                                                                    sub_14171bc10(a1, a2, v6);
                                                                                } else {
                                                                                    sub_14171a3a0(a1, a2, v6);
                                                                                }
                                                                            } else {
                                                                                sub_14171be20(a1, a2, v6);
                                                                            }
                                                                        } else {
                                                                            sub_14171b990(a1, a2, v6);
                                                                        }
                                                                    } else {
                                                                        sub_14171b850(a1, a2, v6);
                                                                    }
                                                                } else {
                                                                    sub_14171b640(a1, a2, v6);
                                                                }
                                                            } else {
                                                                sub_14171b0a0(a1, a2, v6);
                                                            }
                                                        } else {
                                                            sub_14171a0a0(a1, a2, v6);
                                                        }
                                                    } else {
                                                        sub_14171b3f0(a1, a2, v6);
                                                    }
                                                } else {
                                                    sub_14171acc0(a1, a2, v6);
                                                }
                                            } else {
                                                sub_14171ab70(a1, a2, v6);
                                            }
                                        } else {
                                            sub_14171ae50(a1, a2, v6);
                                        }
                                    } else {
                                        sub_14171a800(a1, a2, v6);
                                    }
                                } else {
                                    sub_14171a6a0(a1, a2, v6);
                                }
                            } else {
                                sub_141719f30(a1, a2, v6);
                            }
                        } else {
                            sub_141719d70(a1, a2, v6);
                        }
                    } else {
                        sub_141719730(a1, a2, v6);
                    }
                } else {
                    sub_141719510(a1, a2, v6);
                }
            } else {
                sub_141719320(a1, a2, (uint32_t)v1);
            }
        } else {
            if (!v3) {
                a1->f0x154_32 = a1->f0x154_32 | 4;
            }
            sub_14171bc10(a1, a2, (uint32_t)v1);
            if (v2 != 0x504c5445) {
                if (v3) continue;
                v7 = a1->f0x154_32;
                if ((v7 & 1) == 0) {
                    sub_141711240(a1, "Missing IHDR before IDAT") /* likely */;
                    __trap("bp");
                }
                if (a1->f0x26f_8 != 3 || (v7 & 2) != 0) break;
                sub_141711240(a1, "Missing PLTE before IDAT") /* likely */;
                __trap("bp");
            }
            a1->f0x154_32 = a1->f0x154_32 | 2;
        }
    }
    return;
}
