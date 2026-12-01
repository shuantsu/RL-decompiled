/* sub_1411accb0 @ 0x1411accb0
 * 667 bytes, 43 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411accba __chkstk
 *   0x1411acd41 sub_1411a3050
 *   0x1411acddc sub_14119c4f0
 *   0x1411acdec sub_1411ec540
 *   0x1411ace19 sub_1411ec790
 *   0x1411acebe sub_1411a7280
 *   0x1411acf0e sub_1411ab130
 *   0x1411acf3d sub_1411a7280
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411accb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411accb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411accb0_2) == 40, "");

struct s_1411accb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411accb0_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[928];
    uint32_t f0x3dc_32;
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[1460];
    uint64_t f0x9a0_64; /* struct s_1411a3050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411accb0_0) == 2472, "");

struct s_1411accb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411accb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411accb0_32) == 200, "");

struct s_1411accb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411accb0_33) == 100, "");

struct s_1411a3050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411accb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411accb0_34) == 72, "");

// 0x1411accb0 sub_1411accb0 (667 bytes)
// likely: the result (heuristic)
uint64_t sub_1411accb0(struct s_1411accb0_0 *a1, uint32_t a2, struct s_1411accb0_2 *a3)
{
    struct s_1411accb0_32 *v1, *v6;
    bool v2;
    int32_t v3, v8, v11, v12, v13, v14, v15, v16;
    uint32_t v4, v5, v9, v19;
    struct s_1411ec790_0 *v7;
    struct s_1411accb0_34 *v10;
    uint64_t v17;
    uint16_t v18;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25

    __chkstk();
    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x24_32 == 0) {
        return 0;
    }
    v1 = (struct s_1411accb0_32 *)a1->f0x8_64;
    v2 = (*(uint32_u *)(v1->f0xc0_64 + 96) & 8) != 0;
    if (!v2) {
        v3 = v1->f0x0_32;
        if (v3 >= 772 && v3 != 65536 && a3->f0x14_32 == 116) {
            return 0;
        }
    }
    if (a1->f0x38_32 == 0 && !v2 && (int32_t)a1->f0x3e4_32 >= 772) {
        if (a3->f0x14_32 == 116) {
            return 0;
        }
        v4 = a3->f0x10_32;
        if (v4 < 2 || v4 == 10) {
            return 0;
        }
    }
    if ((uint32_t)sub_1411a3050(a1->f0x9a0_64, (int64_t)(int32_t)a3->f0x18_32) != 0) {
        return 0;
    }
    v5 = a3->f0x14_32;
    if (v5 - 979 < 2 || v5 == 811) {
        v6 = (struct s_1411accb0_32 *)a1->f0x8_64;
        if (a1->f0x38_32 == 0) {
            if (v6->f0x0_32 == 0x10000) {
                if ((int32_t)a1->f0x3e8_32 >= 772) {
                    if ((int32_t)a1->f0x3e4_32 > 771) {
                        return 0;
                    }
                    v7 = (struct s_1411ec790_0 *)sub_14119c4f0(a1);
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v8 = (uint32_t)sub_1411ec540(v7);
                    }
                    if (v8 < 1) {
                        v9 = 0;
                    } else {
                        v9 = 0;
                        for (;;) {
                            v10 = (struct s_1411accb0_34 *)sub_1411ec790(v7, v9);
                            if ((a1->f0x3dc_32 & v10->f0x1c_32) != 0 || (v10->f0x20_32 & a1->f0x3e0_32) != 0) goto continue_b39;
                            v11 = a1->f0x3e8_32;
                            if (v11 == 0) goto continue_b39;
                            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                                v12 = v10->f0x34_32;
                                if ((v12 == 256 ? 65280 : v12) < (v11 == 256 ? 65280 : v11) || (v13 = v10->f0x38_32, v14 = a1->f0x3e4_32, (v13 == 256 ? 65280 : v13) > (v14 == 256 ? 65280 : v14))) goto continue_b39;
                            } else {
                                if ((int32_t)v10->f0x2c_32 > v11) goto continue_b39;
                                if ((int32_t)v10->f0x30_32 < (int32_t)a1->f0x3e4_32) goto continue_b39;
                            }
                            if ((uint32_t)sub_1411a7280(a1, 0x10001, v10->f0x44_32, 0, v10) != 0 && (v10->f0x1c_32 & 0x210) != 0) break;
                        continue_b39:
                            v15 = v9 + 1;
                            if (v15 >= v8) {
                                v9 = v15;
                                break;
                            }
                            v9 = v15;
                        }
                    }
                    if (v9 == (uint32_t)v8) {
                        return 0;
                    }
                }
            }
        } else if ((*(uint8_t *)(v6->f0xc0_64 + 96) & 8) == 0) {
            v16 = v6->f0x0_32;
            if (v16 >= 772 && v16 != 65536) {
                return 0;
            }
        }
    }
    v17 = sub_1411ab130(a1->f0x9a0_64, a3);
    v18 = a3->f0x8_16;
    v19 = a3->f0xc_32;
    shadow_2 = (uint8_t)(v18 >> 8);
    shadow_2_1 = v18;
    return sub_1411a7280(a1, a2, (uint32_t)v17, v19, &shadow_2);
}
