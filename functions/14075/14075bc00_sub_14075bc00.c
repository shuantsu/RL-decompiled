/* sub_14075bc00 @ 0x14075bc00
 * 607 bytes, 42 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075bc27 (indirect)
 *   0x14075bc8d sub_14094d270
 *   0x14075bcd5 sub_1402d7bd0
 *   0x14075bcf7 sub_140324c10
 *   0x14075bd32 sub_1402d7bd0
 *   0x14075bd54 sub_140324c10
 *   0x14075bd8f sub_1402d7bd0
 *   0x14075bdb1 sub_140324c10
 *   0x14075bde9 sub_1402d7bd0
 *   0x14075be0b sub_140324c10
 *   0x14075be24 sub_1405d8570
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14075bc00(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14075bc00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bc00_3) == 128, "");

struct s_14075bc00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bc00_0) == 140, "");

struct s_14075bc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bc00_32) == 157, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14075bc00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bc00_33) == 492, "");

// 0x14075bc00 sub_14075bc00 (607 bytes)
// likely: that there is no result (heuristic)
void sub_14075bc00(struct s_14075bc00_0 *a1, uint64_t a2, uint32_t a3, struct s_14075bc00_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v9, v10, v14, v15, v19, v20, v24, v25;
    int32_t v3, v5, v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23, v26;
    struct s_14075bc00_32 *v4;

    if (a3 != 1) {
        v1 = 1;
    } else if ((uint32_t)VCALL(a1, 112)(a1) /* likely */ == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0x80_64);
        if (v4 == NULL) goto continue_b39;
        if (v1 == 0) {
            if ((v4->f0x98_8 & 2) == 0) goto continue_b39;
            if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) goto continue_b39;
        }
        if (a4 == NULL) {
            sub_1405d8570(v4);
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 488);
            if (v5 > 0) {
                if (v5 > 1) {
                    if (v5 <= 2) goto L_14075bd6f;
                    if (v5 <= 3) goto L_14075bdc9;
                    sub_1405d8570(v4);
                    goto continue_b39;
                }
            } else if (v4->f0x9c_8 == 1) {
                v6 = a4->f0x18_32;
                v7 = a4->f0x1c_32;
                v8 = v6 + 1;
                a4->f0x18_32 = v8;
                if (v8 > v7) {
                    v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
                    a4->f0x1c_32 = v9;
                    v10 = a4->f0x10_64;
                    if (v10 != 0 || (int32_t)v9 >= 1) {
                        a4->f0x10_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x10_64 + ((int64_t)v6 << 3)) = v4;
                goto continue_b39;
            }
            if (v4->f0x9c_8 == 2) {
                v11 = a4->f0x38_32;
                v12 = a4->f0x3c_32;
                v13 = v11 + 1;
                a4->f0x38_32 = v13;
                if (v13 > v12) {
                    v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
                    a4->f0x3c_32 = v14;
                    v15 = a4->f0x30_64;
                    if (v15 != 0 || (int32_t)v14 >= 1) {
                        a4->f0x30_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x30_64 + ((int64_t)v11 << 3)) = v4;
                goto continue_b39;
            }
        L_14075bd6f:
            if (v4->f0x9c_8 == 3) {
                v16 = a4->f0x58_32;
                v17 = a4->f0x5c_32;
                v18 = v16 + 1;
                a4->f0x58_32 = v18;
                if (v18 > v17) {
                    v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
                    a4->f0x5c_32 = v19;
                    v20 = a4->f0x50_64;
                    if (v20 != 0 || (int32_t)v19 >= 1) {
                        a4->f0x50_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x50_64 + ((int64_t)v16 << 3)) = v4;
                goto continue_b39;
            }
        L_14075bdc9:
            if (v4->f0x9c_8 != 4) {
                sub_1405d8570(v4);
            } else {
                v21 = a4->f0x78_32;
                v22 = a4->f0x7c_32;
                v23 = v21 + 1;
                a4->f0x78_32 = v23;
                if (v23 > v22) {
                    v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
                    a4->f0x7c_32 = v24;
                    v25 = a4->f0x70_64;
                    if (v25 != 0 || (int32_t)v24 >= 1) {
                        a4->f0x70_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x70_64 + ((int64_t)v21 << 3)) = v4;
            }
        }
    continue_b39:
        v26 = v3 + 1;
        v2 = v2 + 8;
        v3 = v26;
    } while (v3 < (int32_t)a1->f0x88_32);
    return;
}
