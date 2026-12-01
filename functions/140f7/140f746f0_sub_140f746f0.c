/* sub_140f746f0 @ 0x140f746f0
 * 552 bytes, 35 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f74700 sub_140f74e80
 *   0x140f748b3 sub_140e9e010
 *   0x140f748c8 sub_140e9e010
 *   0x140f748dd sub_140e9e010
 *   0x140f748f2 sub_140e9e010
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f746f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f746f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f746f0_1) == 20, "");

// 0x140f746f0 sub_140f746f0 (552 bytes)
// likely: the result (heuristic)
int8_t sub_140f746f0(void *a1, struct s_140f746f0_1 *a2)
{
    void *v1;
    uint16_t v2, v3, v5, v7, v9, v11, v13, v15;
    uint64_t v4, v6, v8, v10, v12, v14, v16;

    if ((uint8_t)sub_140f74e80(a1, a2) == 0) {
        return 0;
    }
    v1 = a1 - *(int32_u *)a1;
    v2 = *(uint16_u *)v1;
    if (v2 >= 5) {
        v3 = *(uint16_u *)(v1 + 4);
        if (v3 != 0) {
            v4 = a2->f0x8_64;
            if (v4 < 5) {
                return 0;
            }
            if (v3 - a2->f0x0_64 + (uint64_t)a1 > v4 - 4) {
                return 0;
            }
        }
        if (v2 >= 7) {
            v5 = *(uint16_u *)(v1 + 6);
            if (v5 != 0) {
                v6 = a2->f0x8_64;
                if (v6 < 5) {
                    return 0;
                }
                if (v5 - a2->f0x0_64 + (uint64_t)a1 > v6 - 4) {
                    return 0;
                }
            }
            if (v2 >= 9) {
                v7 = *(uint16_u *)(v1 + 8);
                if (v7 != 0) {
                    v8 = a2->f0x8_64;
                    if (v8 < 5) {
                        return 0;
                    }
                    if (v7 - a2->f0x0_64 + (uint64_t)a1 > v8 - 4) {
                        return 0;
                    }
                }
                if (v2 >= 11) {
                    v9 = *(uint16_u *)(v1 + 10);
                    if (v9 != 0) {
                        v10 = a2->f0x8_64;
                        if (v10 < 5) {
                            return 0;
                        }
                        if (v9 - a2->f0x0_64 + (uint64_t)a1 > v10 - 4) {
                            return 0;
                        }
                    }
                    if (v2 >= 13) {
                        v11 = *(uint16_u *)(v1 + 12);
                        if (v11 != 0) {
                            v12 = a2->f0x8_64;
                            if (v12 < 5) {
                                return 0;
                            }
                            if (v11 - a2->f0x0_64 + (uint64_t)a1 > v12 - 4) {
                                return 0;
                            }
                        }
                        if (v2 >= 15) {
                            v13 = *(uint16_u *)(v1 + 14);
                            if (v13 != 0) {
                                v14 = a2->f0x8_64;
                                if (v14 < 5) {
                                    return 0;
                                }
                                if (v13 - a2->f0x0_64 + (uint64_t)a1 > v14 - 4) {
                                    return 0;
                                }
                            }
                            if (v2 >= 17) {
                                v15 = *(uint16_u *)(v1 + 16);
                                if (v15 != 0) {
                                    v16 = a2->f0x8_64;
                                    if (v16 < 5) {
                                        return 0;
                                    }
                                    if (v15 - a2->f0x0_64 + (uint64_t)a1 > v16 - 4) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140e9e010(a1, a2, 18) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e9e010(a1, a2, 20) != 0) {
        if ((uint8_t)sub_140e9e010(a1, a2, 22) != 0) {
            if ((uint8_t)sub_140e9e010(a1, a2, 24) != 0) {
                a2->f0x10_32 = a2->f0x10_32 - 1;
                return 1;
            }
        }
    }
    return 0;
}
