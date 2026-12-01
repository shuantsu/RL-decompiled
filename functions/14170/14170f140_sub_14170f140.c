/* sub_14170f140 @ 0x14170f140
 * 647 bytes, 61 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170f165 sub_141718920
 *   0x14170f18c sub_141711110
 *   0x14170f194 sub_14171c200
 *   0x14170f1b2 sub_141719100
 *   0x14170f1ca sub_1417190a0
 *   0x14170f1d6 sub_14170deb0
 *   0x14170f201 sub_141711110
 *   0x14170f20f sub_14171bc10
 *   0x14170f24e sub_141711110
 *   0x14170f258 sub_141718920
 *   0x14170f273 sub_141719320
 *   0x14170f28e sub_141719510
 *   0x14170f2a0 sub_141719730
 *   0x14170f2b2 sub_141719d70
 *   0x14170f2c4 sub_141719f30
 *   0x14170f2d6 sub_14171a6a0
 *   0x14170f2e8 sub_14171a800
 *   0x14170f2fa sub_14171ae50
 *   0x14170f30c sub_14171ab70
 *   0x14170f31e sub_14171acc0
 *   0x14170f330 sub_14171b3f0
 *   0x14170f33f sub_14171a0a0
 *   0x14170f34e sub_14171b0a0
 *   0x14170f35d sub_14171b640
 *   0x14170f36c sub_14171b850
 *   0x14170f37b sub_14171b990
 *   0x14170f38a sub_14171be20
 *   0x14170f399 sub_14171a3a0
 *   0x14170f3a0 sub_14171bc10
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206baa8 "Read palette index exceeding num_palette"
 *   0x14206bad8 "Too many IDATs found"
 * interface:
 *   signature: void sub_14170f140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170f140_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[187];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[76];
            uint16_t f0x260_16;
            uint8_t _pad_0x262[2];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[7];
            uint8_t f0x26f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[340];
            uint32_t f0x154_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f140_0) == 624, "");

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14170f140 sub_14170f140 (647 bytes)
// likely: that there is no result (heuristic)
void sub_14170f140(struct s_14170f140_0 *a1, struct s_1417170d0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    sub_141718920(a1, 0);
    if (a1->f0x26f_8 == 3 && (int32_t)a1->f0x264_32 > a1->f0x260_16) {
        sub_141711110(a1, "Read palette index exceeding num_palette");
    }
    do {
        v1 = sub_14171c200(a1);
        v2 = a1->f0x210_32;
        if (v2 != 0x49484452) {
            if (v2 != 0x49454e44) {
                if ((uint32_t)sub_14170deb0(a1, v2) == 0) {
                    if (v2 != 0x49444154) {
                        if (v2 != 0x504c5445) {
                            v3 = (uint32_t)v1;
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
                                                                                                sub_14171bc10(a1, a2, v3);
                                                                                            } else {
                                                                                                sub_14171a3a0(a1, a2, v3);
                                                                                            }
                                                                                        } else {
                                                                                            sub_14171be20(a1, a2, v3);
                                                                                        }
                                                                                    } else {
                                                                                        sub_14171b990(a1, a2, v3);
                                                                                    }
                                                                                } else {
                                                                                    sub_14171b850(a1, a2, v3);
                                                                                }
                                                                            } else {
                                                                                sub_14171b640(a1, a2, v3);
                                                                            }
                                                                        } else {
                                                                            sub_14171b0a0(a1, a2, v3);
                                                                        }
                                                                    } else {
                                                                        sub_14171a0a0(a1, a2, v3);
                                                                    }
                                                                } else {
                                                                    sub_14171b3f0(a1, a2, v3);
                                                                }
                                                            } else {
                                                                sub_14171acc0(a1, a2, v3);
                                                            }
                                                        } else {
                                                            sub_14171ab70(a1, a2, v3);
                                                        }
                                                    } else {
                                                        sub_14171ae50(a1, a2, v3);
                                                    }
                                                } else {
                                                    sub_14171a800(a1, a2, v3);
                                                }
                                            } else {
                                                sub_14171a6a0(a1, a2, v3);
                                            }
                                        } else {
                                            sub_141719f30(a1, a2, v3);
                                        }
                                    } else {
                                        sub_141719d70(a1, a2, v3);
                                    }
                                } else {
                                    sub_141719730(a1, a2, v3);
                                }
                            } else {
                                sub_141719510(a1, a2, v3);
                            }
                        } else {
                            sub_141719320(a1, a2, (uint32_t)v1);
                        }
                    } else {
                        if ((uint32_t)v1 != 0 || (a1->f0x154_32 & 0x2000) != 0) {
                            sub_141711110(a1, "Too many IDATs found");
                        }
                        sub_141718920(a1, (uint32_t)v1);
                    }
                } else {
                    if (v2 == 0x49444154 && ((uint32_t)v1 != 0 || (a1->f0x154_32 & 0x2000) != 0)) {
                        sub_141711110(a1, "Too many IDATs found");
                    }
                    sub_14171bc10(a1, a2, (uint32_t)v1);
                    if (v2 == 0x504c5445) {
                        a1->f0x154_32 = a1->f0x154_32 | 2;
                    }
                }
            } else {
                sub_1417190a0(a1, a2, (uint32_t)v1);
            }
        } else {
            sub_141719100(a1, a2, (uint32_t)v1);
        }
    } while ((a1->f0x154_8 & 0x10) == 0);
    return;
}
