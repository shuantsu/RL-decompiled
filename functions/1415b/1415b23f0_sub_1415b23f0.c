/* sub_1415b23f0 @ 0x1415b23f0
 * 589 bytes, 39 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b24ca sub_141645fb0
 *   0x1415b24f5 sub_141637f00
 *   0x1415b253a sub_141645fb0
 *   0x1415b2565 sub_141637f00
 *   0x1415b2579 sub_1415b43c0
 *   0x1415b25a4 sub_1415b4090
 * structure: 19 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b23f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b23f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b23f0_3) == 10, "");

struct s_1415b23f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b23f0_32) == 16, "");

struct s_1415b23f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b23f0_33) == 16, "");

struct s_1415b23f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b23f0_34) == 16, "");

struct class_142037010; /* likely: a class, its layout is in types.h */

// 0x1415b23f0 sub_1415b23f0 (589 bytes)
// likely: that there is no result (heuristic)
void sub_1415b23f0(void *a1, uint64_t a2, uint64_t a3, struct s_1415b23f0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct class_142037010 *v1;
    uint8_t v2;
    struct s_1415b23f0_32 *v3;
    uint64_t v4, v6, v8, v9, v12, v14, v15, v16, v20, v21, v26;
    void *v5, *v10, *v17, *v18, *v22, *v23, *v27;
    uint128_t v7;
    struct s_1415b23f0_33 *v11, *v25;
    struct s_1415b23f0_34 *v13;
    uint32_t v19, v24;
    uint8_t local_48[16];

    v1 = (struct class_142037010 *)a5;
    v2 = a6;
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = (void *)v3 + 16;
        v6 = 0;
        while (*(uint64_u *)v5 == -2) {
            v6 = v6 + 1;
            if (v6 > v4) break;
            v5 = v5 + 24;
        }
        *(ptr_u *)local_48 = a1;
        *(uint64_u *)&local_48[8] = v6;
        v7 = *(uint128_u *)local_48;
    } else {
        v7 = 0;
    }
    *(uint128_u *)local_48 = v7;
    v8 = *(uint64_u *)&local_48[8];
    v9 = v8;
    for (;;) {
        v10 = *(ptr_u *)local_48;
        for (;;) {
            if (v10 == NULL) {
                return;
            }
            v11 = *(ptr_u *)v10;
            if (v11 == NULL || (int64_t)v8 > (int64_t)v11->f0x8_64) {
                return;
            }
            v12 = v8 * 24;
            v13 = *(ptr_u *)((void *)v11 + v12 + 32);
            if (v13 != NULL) {
                if (a4->f0x9_8 == 0) {
                    v14 = v13->f0x8_64;
                    if (v14 != 0) {
                        v15 = 0;
                        v16 = 0;
                        do {
                            v17 = (void *)v13->f0x0_64;
                            v18 = v17 + (v15 + 8);
                            if ((uint8_t)sub_141645fb0(v18) == 0) {
                                sub_1415b43c0(v13, v16);
                                v14 = v14 - 1;
                                sub_1415b4090(v1, *(uint64_u *)*(uint64_u *)local_48 + 24 + v12, v2, v14);
                            } else {
                                v19 = *(uint32_u *)(v17 + v15 + 8);
                                if ((uint8_t)(v19 & 0x1f) >= 11 && ((uint8_t)(v19 >> 9) & 1) == 0) {
                                    sub_141637f00(a2, v18, a3);
                                }
                                v16 = v16 + 1;
                                v15 = v15 + 40;
                            }
                        } while (v16 < v14);
                        v8 = v9;
                    }
                } else {
                    v20 = v13->f0x8_64;
                    v21 = 0;
                    while (v20 != 0) {
                        v22 = (void *)v13->f0x0_64;
                        v23 = v22 + (v21 + 8);
                        if ((uint8_t)sub_141645fb0(v23) == 0) goto continue_b19;
                        v24 = *(uint32_u *)(v22 + v21 + 8);
                        if ((uint8_t)(v24 & 0x1f) >= 11 && ((uint8_t)(v24 >> 9) & 1) == 0) {
                            sub_141637f00(a2, v23, a3);
                        }
                    continue_b19:
                        v21 = v21 + 40;
                        v20 = v20 - 1;
                    }
                }
            }
            v10 = *(ptr_u *)local_48;
            v25 = *(ptr_u *)v10;
            v26 = v25->f0x8_64;
            if ((int64_t)v8 > (int64_t)v26) continue;
            v8 = v8 + 1;
            if (v8 > v26) {
                v9 = v8;
                continue;
            }
            v27 = (void *)v25 + v8 * 24 + 16;
            v9 = v8;
            for (;;) {
                if (*(uint64_u *)v27 != -2) {
                    v10 = *(ptr_u *)local_48;
                    break;
                }
                v8 = v8 + 1;
                if (v8 > v26) goto break_1415b2620;
                v27 = v27 + 24;
                v9 = v8;
            }
        }
    break_1415b2620:
        v9 = v8;
    }
}
