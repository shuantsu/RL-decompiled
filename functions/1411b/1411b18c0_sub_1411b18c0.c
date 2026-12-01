/* sub_1411b18c0 @ 0x1411b18c0
 * 591 bytes, 43 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b18d4 __chkstk
 *   0x1411b19b7 (indirect)
 *   0x1411b1a41 sub_1411a7280
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f5a470 g_141f5a470 addr
 *   0x141f5a500 g_141f5a500 addr
 * interface:
 *   signature: i64@rax sub_1411b18c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b18c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b18c0_32 * */
    uint8_t _pad_0x10[2176];
    uint64_t f0x890_64; /* struct s_1411b18c0_36 * */
    uint8_t _pad_0x898[328];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[4];
    uint32_t f0x9ec_32;
    uint32_t f0x9f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_0) == 2548, "");

struct s_1411b18c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b18c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_32) == 200, "");

struct s_1411b18c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_33) == 28, "");

struct s_1411b18c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_34) == 12, "");

struct s_1411b18c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_35) == 97, "");

struct s_1411b18c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b18c0_36) == 32, "");

// 0x1411b18c0 sub_1411b18c0 (591 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b18c0(struct s_1411b18c0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v7, v15;
    struct s_1411b18c0_33 *v2;
    bool v4;
    uint64_t v8;
    struct s_1411b18c0_34 *v9;
    int32_t v10, v11, v12, v13, v14;

    __chkstk();
    v1 = *(uint32_u *)a1->f0x8_64;
    if (v1 == 0x10000) {
        v2 = (struct s_1411b18c0_33 *)&g_141f5a470;
    } else {
        if (v1 != 0x1ffff) {
            v3 = a1->f0x0_32;
            *(uint32_u *)a3 = v3;
            *(uint32_u *)a2 = v3;
            if (a4 == NULL) {
                return 0;
            }
            return 0xc0103;
        }
        v2 = (struct s_1411b18c0_33 *)&g_141f5a500;
    }
    *(uint32_u *)a2 = 0;
    v4 = a4 == NULL;
    if (!v4) {
        *(uint32_u *)a4 = 0;
    }
    if (v2->f0x0_32 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 1;
        v5 = 0;
        for (;;) {
            v8 = v2->f0x8_64;
            if (v8 != 0) {
                v9 = (struct s_1411b18c0_34 *)((fn_t)v8)() /* likely */;
                if (v7 == 1 && v6 == 0) {
                    v6 = v2->f0x0_32;
                }
                v10 = a1->f0x9ec_32;
                v11 = v9->f0x0_32;
                if (v10 != 0 && v11 != v10) {
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                        v12 = (v11 == 256 ? 65280 : v11) > (v10 == 256 ? 65280 : v10) ? (uint32_t)0xffffffff : 1;
                    } else {
                        v12 = v11 < v10 ? (uint32_t)0xffffffff : 1;
                    }
                    if (v12 < 0) {
                        v7 = 1;
                        goto continue_b13;
                    }
                }
                if ((uint32_t)sub_1411a7280(a1, 9, 0, (uint32_t)v11, 0) == 0) {
                    v7 = 1;
                } else {
                    v13 = a1->f0x9f0_32;
                    if (v13 != 0 && v11 != v13) {
                        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                            v14 = (v11 == 256 ? 65280 : v11) > (v13 == 256 ? 65280 : v13) ? (uint32_t)0xffffffff : 1;
                        } else {
                            v14 = v11 < v13 ? (uint32_t)0xffffffff : 1;
                        }
                        if (v14 > 0) {
                            v7 = 1;
                            goto continue_b13;
                        }
                    }
                    if ((a1->f0x9e0_64 & v9->f0x8_32) != 0) {
                        v7 = 1;
                    } else if ((v9->f0x4_8 & 2) == 0 || (*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) == 0) {
                        if (v7 != 0) {
                            if (!v4) {
                                if (v6 != 0) {
                                    *(uint32_u *)a4 = v6;
                                }
                            }
                            v15 = v9->f0x0_32;
                            *(uint32_u *)a2 = v15;
                            v7 = 0;
                            v5 = v15;
                        } else {
                            *(uint32_u *)a2 = v9->f0x0_32;
                        }
                    } else {
                        v7 = 1;
                    }
                }
            } else {
                v6 = 0;
                v7 = 1;
            }
        continue_b13:
            if (v2->f0x18_32 != 0) {
                v2 = (void *)v2 + 24;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)a3 = v5;
    if (v5 != 0) {
        return 0;
    }
    return 191;
}
