/* sub_14125a850 @ 0x14125a850
 * 500 bytes, 42 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a86a __chkstk
 *   0x14125a98a sub_14125acd0
 *   0x14125a9ea sub_14125acd0
 * structure: 23 ifs, 0 switches, 1 loops, 11 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8ea30 g_141f8ea30 addr
 *   0x141f8eab0 g_141f8eab0 addr
 * interface:
 *   signature: i32@rax sub_14125a850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a7e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125a850_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a850_0) == 93, "");

// 0x14125a850 sub_14125a850 (500 bytes)
// likely: the result (heuristic)
int32_t sub_14125a850(struct s_14125a850_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v15, v16, v17, v18;
    uint64_t v4, v8;
    uint32_t v5, v6, v9, v10, v12;
    int64_t v7, v11;
    int8_t v13;
    uint8_t v14;
    uint64_t local_48;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = v2 + (uint64_t)a1;
        if (*(uint8_t *)(v4 + 7) != 61) {
            v3 = 0;
        } else if (v2 < 2) {
            v3 = 1;
        } else {
            v3 = *(uint8_t *)(v4 + 6) == 61 ? (uint32_t)2 : 1;
        }
    }
    if (v1 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = v2;
    } else {
        v8 = (a1->f0x5c_8 & 2) == 0 ? (uint64_t)&g_141f8ea30 : (uint64_t)&g_141f8eab0;
        local_48 = v8;
        if (v1 < 1) {
            v7 = v2;
            v5 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v7 = v2;
            v11 = v2;
            v5 = 0;
            v12 = 0;
            for (;;) {
                v13 = *(uint8_t *)a4;
                a4 = a4 + 1;
                if (v13 > -1) {
                    v14 = *(uint8_t *)((uint8_t)v13 + v8);
                } else {
                    v14 = 255;
                }
                if (v14 == 255) goto L_b40;
                if (v13 != 61) {
                    if (v3 >= 1 && ((uint32_t)v14 | 0x13) != 243) goto L_b40;
                } else {
                    v3 = v3 + 1;
                }
                if (v3 > 2) goto L_b40;
                if (v14 == 242) {
                    v9 = 1;
                    v10 = 1;
                    break;
                }
                if (((uint32_t)v14 | 0x13) != 243) {
                    if ((int32_t)v7 > 63) goto L_b40;
                    *(uint8_t *)((void *)a1 + v11 + 8) = v13;
                    v7 = (uint32_t)v7 + 1;
                    v11 = v11 + 1;
                }
                if ((uint32_t)v7 == 64) {
                    v15 = (uint32_t)sub_14125acd0(a1, a2, (void *)a1 + 8, v7);
                    if (v15 < 0 || v3 > v15) {
                        v7 = 0;
                        goto L_b40;
                    }
                    v16 = v15 - v3;
                    v7 = 0;
                    v11 = 0;
                    a2 = a2 + v16;
                    v5 = v5 + v16;
                }
                v17 = v12 + 1;
                if (v17 >= v1) {
                    v9 = 0;
                    v10 = 0;
                    break;
                }
                v12 = v17;
            }
        }
        if ((int32_t)v7 >= 1) {
            if (((uint8_t)v7 & 3) != 0) {
                if (v9 == 0) goto L_b34;
                goto L_b40;
            }
            v18 = (uint32_t)sub_14125acd0(a1, a2, (void *)a1 + 8, v7);
            if (v18 < 0) {
                v7 = 0;
                goto L_b40;
            }
            if (v3 > v18) {
                v7 = 0;
                goto L_b40;
            }
            v7 = 0;
            v5 = v5 + (v18 - v3);
        }
        if (v10 != 0) {
            v6 = 0;
        } else {
        L_b34:
            if ((uint32_t)v7 == 0 && v3 != 0) {
                v6 = 0;
                goto L_b37;
            }
            v6 = 1;
            goto L_b37;
        L_b40:
            v6 = 0xffffffff;
        }
    L_b37:;
    }
    *(uint32_u *)a3 = v5;
    a1->f0x0_32 = v7;
    return v6;
}
