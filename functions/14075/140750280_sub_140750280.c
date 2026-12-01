/* sub_140750280 @ 0x140750280
 * 522 bytes, 39 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccd60
 * calls:
 *   0x1407502cf (indirect)
 *   0x1407502ea (indirect)
 *   0x1407502fb sub_14038f5c0
 *   0x140750324 class_141c950b0::class_141c950b0
 *   0x140750344 sub_14038f5c0
 *   0x1407503cc (indirect)
 *   0x1407503f4 (indirect)
 *   0x140750436 sub_1407500d0
 *   0x140750471 (indirect)
 * structure: 21 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c95000 g_141c95000 stored
 *   0x1422c3e34 g_1422c3e34 read 4
 * interface:
 *   signature: i64@rax sub_140750280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140750280_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750280_1) == 16, "");

struct s_140750280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750280_0) == 84, "");

struct class_141c950b0; /* likely: a class, its layout is in types.h */

struct class_141c95000; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_32, f0x4c_64, f0x54_64, f0x5c_64, f0x64_64, f0x6c_32 */

// 0x140750280 sub_140750280 (522 bytes)
// likely: the result (heuristic)
struct s_140750280_0 *sub_140750280(struct s_140750280_0 *a1, struct s_140750280_1 *a2)
{
    uint64_t v1, v8, v9;
    int32_t v2, v3;
    uint32_t v4, v6, v15;
    struct class_141c95000 *v5, *v11, *v14;
    struct class_141c950b0 *v7;
    void *v10, *v12, *v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x18_32 != 0) {
        *(uint32_u *)shadow_0 = 0;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        v4 = *(uint32_u *)shadow_0;
        if (v4 != 1) {
            if (v4 != 2) goto L_b29;
            v5 = (struct class_141c95000 *)sub_14038f5c0(128) /* likely */;
            shadow_2 = (uint64_t)v5;
            if (v5 != NULL) {
                if (a2->f0x0_32 == 0) {
                    v6 = 0;
                } else if (*(uint32_u *)&g_1422c3e34 != 0) {
                    v6 = 1;
                } else {
                    v6 = 0;
                }
                v5->f0x8_64 = 0;
                v5->f0x10_64 = 0;
                v5->f0x18_32 = v6;
                v5->f0x1c_32 = 0;
                v5->vt = (void *)&g_141c95000;
                v5->f0x40_64 = 0;
                v5->f0x48_32 = 0;
                v5->f0x4c_64 = 0x3f800000;
                v5->f0x54_64 = 0;
                v5->f0x5c_64 = 0x3f800000;
                v5->f0x64_64 = 0;
                v5->f0x6c_32 = 0x3f800000;
                v5->f0x20_64 = 0;
                v5->f0x28_64 = 0;
                v5->f0x30_64 = 0;
            }
        } else {
            v7 = (struct class_141c950b0 *)sub_14038f5c0(336) /* likely */;
            shadow_2 = (uint64_t)v7;
            if (v7 == NULL) {
                v5 = NULL;
            } else if (a2->f0x0_32 == 0) {
                v8 = 0;
                v5 = (struct class_141c95000 *)class_141c950b0__ctor(v7, v8);
            } else {
                if (*(uint32_u *)&g_1422c3e34 != 0) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
                v5 = (struct class_141c95000 *)class_141c950b0__ctor(v7, v9);
            }
        }
        if (v5 != NULL) {
            v5->vt->vf3(v5, a1) /* likely */;
            if (a1->f0x18_32 != 0 && (int32_t)a1->f0x8_32 <= 623 && *(uint32_u *)shadow_0 - 1 <= 1) {
                v5->vt->vf1_deleting_dtor(v5, 1) /* likely */;
                v5 = NULL;
            }
            v10 = (void *)a2->f0x8_64;
            v11 = *(ptr_u *)v10;
            if (v11 == v5) {
                return a1;
            }
            *(ptr_u *)v10 = v5;
            if (v5 == NULL) goto L_b35;
            v5->f0x1c_32 = v5->f0x1c_32 + 1;
            goto L_b35;
        }
    L_b29:
        v12 = (void *)a2->f0x8_64;
        v11 = *(ptr_u *)v12;
        if (v11 == NULL) {
            return a1;
        }
        *(uint64_u *)v12 = 0;
        goto L_b36;
    }
    v13 = (void *)a2->f0x8_64;
    *(uint64_u *)shadow_0 = *(uint64_u *)v13;
    sub_1407500d0(a1, shadow_0);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v11 = *(ptr_u *)v13;
    v14 = *(ptr_u *)shadow_0;
    if (v11 == v14) {
        return a1;
    }
    *(ptr_u *)v13 = v14;
    if (v14 != NULL) {
        v14->f0x1c_32 = v14->f0x1c_32 + 1;
    }
L_b35:
    if (v11 == NULL) {
        return a1;
    }
L_b36:
    v15 = v11->f0x1c_32;
    v11->f0x1c_32 = v15 - 1;
    if (v15 != 1) {
        return a1;
    }
    v11->vt->vf10(v11) /* likely */;
    return a1;
}
