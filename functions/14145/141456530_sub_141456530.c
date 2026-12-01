/* sub_141456530 @ 0x141456530
 * 321 bytes, 28 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145655c sub_1414525c0
 *   0x141456619 sub_141455f20
 *   0x141456648 sub_141375930
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141456530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141456530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456530_1) == 68, "");

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_8 */

struct s_141456530_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456530_32) == 16, "");

struct s_141456530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456530_33) == 16, "");

// 0x141456530 sub_141456530 (321 bytes)
// likely: the result (heuristic)
uint64_t sub_141456530(struct class_142016550 *a1, struct s_141456530_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141456530_32 *v1;
    int64_t v2, v4;
    uint64_t v3, v6, v8, v11, v13, v15;
    struct s_141456530_33 *v5;
    bool v7;
    void *v9, *v10, *v12, *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1414525c0(a1, &local_38, a3, &shadow_1);
    v1 = (struct s_141456530_32 *)local_38;
    v2 = local_30;
    v3 = a4 - a3;
    v4 = shadow_1;
    for (;;) {
        if (v1 == NULL || v2 < 0) break;
        if (v2 >= (int32_t)v1->f0x8_32) break;
        v5 = *(ptr_u *)(v1->f0x0_64 + (v2 << 3));
        v6 = v5->f0x8_64;
        v7 = v6 == 0;
        if (v7) {
            v8 = v6;
        } else {
            v9 = (void *)v5->f0x0_64;
            v8 = v6 - 1;
            if (v9 == NULL || v8 >= v6) {
                v10 = NULL;
            } else {
                v10 = v9 + (v8 << 1);
            }
            if (*(uint16_u *)v10 != 0) {
                v8 = v6;
            }
        }
        v11 = v3 + v4;
        if (v11 <= v8) {
            if (v11 != v8) goto L_b22;
            v8 = v11;
        }
        if (v7) {
            v11 = v8;
        } else {
            v12 = (void *)v5->f0x0_64;
            v13 = v6 - 1;
            if (v12 == NULL || v13 >= v6) {
                v14 = NULL;
            } else {
                v14 = v12 + (v13 << 1);
            }
            if (*(uint16_u *)v14 != 0) {
                v11 = v8;
            } else {
                v11 = v8 + 1;
                if (v3 != -1) {
                    v3 = v3 + 1;
                }
            }
        }
    L_b22:
        sub_141455f20(v5, a1->f0x10_64, a2, v4, v11);
        v3 = v3 + (v4 - v11);
        if (v2 >= (int64_t)v1->f0x8_64) {
            v4 = 0;
        } else {
            v2 = v2 + 1;
            v4 = 0;
        }
    }
    if ((a2->f0x42_16 & 0x100) == 0) {
        v15 = 256;
    } else {
        v15 = sub_141375930((void *)a2 + 24);
        if (v15 != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return v15;
}
