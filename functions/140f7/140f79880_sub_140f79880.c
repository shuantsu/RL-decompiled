/* sub_140f79880 @ 0x140f79880
 * 680 bytes, 42 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79893 sub_140f78680
 *   0x140f798ab sub_140f78d60
 *   0x140f798b7 sub_140f7a6a0
 *   0x140f798cb sub_14038f5c0
 *   0x140f79900 sub_140f7ab80
 *   0x140f7990a sub_14038f5c0
 *   0x140f799d3 sub_140f7b860
 *   0x140f799db sub_140f78680
 *   0x140f799ed sub_14038f5c0
 *   0x140f79a15 sub_140f7ab80
 *   0x140f79a44 sub_14038f5c0
 *   0x140f79a76 sub_140f7ab80
 *   0x140f79ab5 sub_14038f5c0
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef1190 g_141ef1190 stored
 *   0x141ef11a0 g_141ef11a0 stored
 * interface:
 *   signature: void sub_140f79880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct class_3356 * */
    uint8_t _pad_0x50[44];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79880_0) == 132, "");

struct class_141ef11a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_140f7a6a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ef1180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140f79880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79880_32) == 12, "");

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64 */

// 0x140f79880 sub_140f79880 (680 bytes)
// likely: that there is no result (heuristic)
void sub_140f79880(struct s_140f79880_0 *a1)
{
    struct class_141ef11a0 *v1, *v3, *v5, *v6, *v18, *v19, *v20, *v21, *v22, *v23;
    void *v2, *v4, *v7, *v8, *v9;
    uint8_t v10, v11, v12;
    struct class_141ef1180 *v13;
    struct s_140f79880_32 *v14;
    uint32_t v15, v16;
    struct class_141ef1190 *v17;

    v1 = (struct class_141ef11a0 *)a1->f0x48_64;
    if ((uint8_t)sub_140f78680(a1) /* likely */ == 0) {
        if (a1->f0x7c_32 != 124) {
            return;
        }
        v2 = (void *)a1 + 64;
        sub_140f7a6a0(v2, sub_140f78d60(v2));
    }
    v3 = (struct class_141ef11a0 *)sub_14038f5c0(32) /* likely */;
    if (v3 != NULL) {
        v3->f0x8_64 = 17;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->vt = (void *)&g_141ef1180;
    }
    v4 = (void *)a1 + 64;
    sub_140f7ab80(v4, v3);
    v5 = (struct class_141ef11a0 *)sub_14038f5c0(48) /* likely */;
    if (v5 != NULL) {
        v5->f0x8_64 = 16;
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v5->vt = (void *)&g_141ef11a0;
        v5->f0x20_64 = (uint64_t)v3;
        v5->f0x28_64 = 0;
    }
    v6 = (struct class_141ef11a0 *)v1->f0x10_64;
    *(ptr_u *)(v6->f0x18_64 + 16) = v5;
    v5->f0x18_64 = v6->f0x18_64;
    v6->f0x18_64 = (uint64_t)v5;
    v5->f0x10_64 = (uint64_t)v6;
    if (a1->f0x7c_32 != 124) {
        return;
    }
    do {
        v7 = (void *)a1->f0x10_64;
        v8 = (void *)a1->f0x0_64;
        if (v8 != v7) {
            if (*(uint8_t *)v8 == 92) {
                v9 = v8 + 1;
                if (v9 != v7) {
                    v10 = a1->f0x80_32;
                    if ((v10 & 8) == 0) {
                        v11 = *(uint8_t *)v9;
                        if (v11 == 40 || v11 == 41) goto L_140f799c9;
                    }
                    if ((v10 & 0x10) != 0) goto L_b21;
                    v12 = *(uint8_t *)v9;
                    if (v12 != 123 && v12 != 125) goto L_b21;
                L_140f799c9:
                    v8 = v9;
                }
            }
        L_b21:
            a1->f0x0_64 = (uint64_t)v8 + 1;
        }
        sub_140f7b860(a1);
        if ((uint8_t)sub_140f78680(a1) /* likely */ == 0) {
            v13 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
            if (v13 != NULL) {
                v13->vt = (void *)&g_141ef1180;
                v13->f0x8_64 = 8;
                v13->f0x10_64 = 0;
                v13->f0x18_64 = 0;
            }
            v14 = (struct s_140f79880_32 *)sub_140f7ab80(v4, v13);
            v15 = v14->f0x8_32;
            if (v15 != 8) {
                v16 = v15 - 10 > 1 ? (uint32_t)14 : 12;
            } else {
                v16 = 9;
            }
            v17 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
            if (v17 != NULL) {
                v17->f0x8_32 = v16;
                v17->vt = (void *)&g_141ef1190;
                v17->f0xc_32 = 0;
                v17->f0x10_64 = 0;
                v17->f0x18_64 = 0;
                v17->f0x20_64 = (uint64_t)v14;
            }
            sub_140f7ab80(v4, v17);
        }
        v18 = (struct class_141ef11a0 *)v1->f0x10_64;
        v19 = (struct class_141ef11a0 *)v3->f0x10_64;
        v3->f0x10_64 = 0;
        v20 = (struct class_141ef11a0 *)a1->f0x48_64;
        a1->f0x48_64 = (uint64_t)v3;
        v3->f0x10_64 = 0;
        v20->f0x10_64 = (uint64_t)v3;
        v21 = (struct class_141ef11a0 *)v18->f0x28_64;
        if (v21 != NULL) {
            for (;;) {
                v22 = (struct class_141ef11a0 *)v21->f0x28_64;
                if (v22 != NULL) {
                    v21 = v22;
                } else {
                    v18 = v21;
                    break;
                }
            }
        }
        v23 = (struct class_141ef11a0 *)sub_14038f5c0(48) /* likely */;
        if (v23 != NULL) {
            v23->f0x8_64 = 16;
            v23->vt = (void *)&g_141ef11a0;
            v23->f0x18_64 = 0;
            v23->f0x20_64 = (uint64_t)v3;
            v23->f0x28_64 = 0;
        }
        v18->f0x28_64 = (uint64_t)v23;
        v23->f0x10_64 = (uint64_t)v19;
        v19->f0x18_64 = v18->f0x28_64;
    } while (a1->f0x7c_32 == 124);
    return;
}
