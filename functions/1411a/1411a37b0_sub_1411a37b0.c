/* sub_1411a37b0 @ 0x1411a37b0
 * 761 bytes, 64 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a37cd __chkstk
 *   0x1411a380b sub_1411ecc10
 *   0x1411a3830 sub_1411ec200
 *   0x1411a383e sub_1411ec790
 *   0x1411a38c6 sub_1411f5860
 *   0x1411a38ee sub_14119e270
 *   0x1411a3965 sub_14119e350
 *   0x1411a3971 sub_14119e240
 *   0x1411a39c6 sub_1403e9b40
 *   0x1411a3a7c sub_14119e1d0
 *   0x1411a3a8c sub_14119e240
 *   0x1411a3a94 sub_14119e320
 * structure: 39 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59100 "NULL"
 * globals:
 *   0x141f57530 g_141f57530 addr
 *   0x141f575f0 g_141f575f0 addr
 *   0x142519ef0 g_142519ef0 read 8
 *   0x142519ef8 g_142519ef8 arg
 * interface:
 *   signature: i32@rax sub_1411a37b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a37b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[744];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64; /* struct s_1411a37b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a37b0_1) == 760, "");

struct s_1411a37b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a37b0_32) == 44, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a37b0 sub_1411a37b0 (761 bytes)
// likely: the result (heuristic)
int32_t sub_1411a37b0(void *a1, struct s_1411a37b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1411a37b0_32 *v1;
    void *v2, *v6, *v12, *v15, *v16, *v18, *v20;
    struct s_1411ec200_0 *v3;
    uint64_t v4, v7, v8, v9, v13, v14, v17, v19, v26, v27;
    uint32_t v5, v11, v23;
    struct s_140278d80_0 *v10;
    struct s_140278d80_0 *v21;
    int32_t v22;
    bool v24, v25;
    uint32_t local_48;

    __chkstk();
    v1 = (struct s_1411a37b0_32 *)a2->f0x2f0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a7;
    if (v2 == NULL) {
        if (a3 == NULL) {
            return 0;
        }
    } else {
        sub_1411ecc10(&g_142519ef8, sub_1411a2e40);
        v3 = *(ptr_u *)&g_142519ef0;
        *(uint64_u *)v2 = 0;
        local_48 = a2->f0x2ec_32;
        if (v3 != NULL) {
            v4 = sub_1411ec200(v3, &local_48);
            *(uint64_u *)v2 = sub_1411ec790(*(uint64_u *)&g_142519ef0, (uint32_t)v4);
        }
        if (a3 == NULL) {
            if (a4 == NULL) {
                return 1;
            }
            return 0;
        }
    }
    if (a4 == NULL) {
        return 0;
    }
    v5 = v1->f0x24_32;
    v6 = (void *)&g_141f57530;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)v6 != v5) goto continue_1411a3894;
        if ((uint32_t)v7 == -1) {
            *(uint64_u *)a3 = 0;
            break;
        }
        if ((uint32_t)v7 == 5) {
            v8 = sub_1411f5860(*(uint64_u *)a1, "NULL", *(uint64_u *)(a1 + 1064));
            *(uint64_u *)a3 = v8;
            if (v8 != 0) break;
            return 0;
        }
        v9 = (uint64_t)a1 + ((int64_t)(int32_t)v7 << 3) + 1128;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_14119e270(v10) == 0) {
            return 0;
        }
        *(uint64_u *)a3 = *(uint64_u *)v9;
        break;
    continue_1411a3894:
        v7 = v7 + 1;
        if (v7 >= 24) {
            *(uint64_u *)a3 = 0;
            break;
        }
        v6 = v6 + 8;
    }
    v11 = v1->f0x28_32;
    v12 = (void *)&g_141f575f0;
    v13 = 0;
    for (;;) {
        if (*(uint32_u *)v12 != v11) goto continue_1411a3916;
        if ((uint32_t)v13 != -1) {
            v14 = (int32_t)v13;
            v15 = a1 + (v14 << 3);
            v16 = v15 + 1320;
            if ((uint32_t)sub_14119e350(*(uint64_u *)v16) == 0) {
                sub_14119e240(*(uint64_u *)a3);
                return 0;
            }
            v17 = a5;
            *(uint64_u *)a4 = *(uint64_u *)v16;
            if (v17 != 0) {
                *(uint32_u *)v17 = *(uint32_u *)(a1 + (v14 << 2) + 1072);
            }
            v18 = (void *)a6;
            if (v18 == NULL) break;
            *(uint64_u *)v18 = *(uint64_u *)(v15 + 1432);
            break;
        }
    L_1411a392a:
        v19 = a5;
        *(uint64_u *)a4 = 0;
        if (v19 != 0) {
            *(uint32_u *)v19 = 0;
        }
        v20 = (void *)a6;
        if (v20 != NULL) {
            *(uint64_u *)v20 = 0;
        }
        v17 = v1->f0x28_32 != 64 ? v19 : 0;
        break;
    continue_1411a3916:
        v13 = v13 + 1;
        if (v13 >= 14) goto L_1411a392a;
        v12 = v12 + 8;
    }
    v21 = *(ptr_u *)a3;
    if (v21 == NULL) {
        return 0;
    }
    if (*(uint64_u *)a4 == 0) {
        if (!((sub_1403e9b40(v21) >> 21) & 1)) {
            return 0;
        }
    }
    if (v17 != 0 && *(uint32_u *)v17 == 0) {
        return 0;
    }
    if (a8 != 0) {
        return 1;
    }
    v22 = a2->f0x0_32;
    if (((uint32_t)v22 & 0xffffff00) != 768 || v22 < 769) {
        return 1;
    }
    v23 = v1->f0x24_32;
    if (v23 != 4) {
        v24 = v23 != 64;
        if (v24) {
            v25 = v23 != 128;
            if (v25) {
                if (!v24) goto L_1411a3a53;
                if (v25) {
                    return 1;
                }
            } else if (v1->f0x28_32 == 2) {
                v26 = 918;
                goto L_b60;
            }
            if (v1->f0x28_32 != 16) {
                return 1;
            }
            v26 = 950;
            goto L_b60;
        }
        if (v1->f0x28_32 == 2) {
            v26 = 916;
            goto L_b60;
        }
    L_1411a3a53:
        if (v1->f0x28_32 != 16) {
            return 1;
        }
        v26 = 948;
    } else {
        if (v1->f0x28_32 != 1) {
            return 1;
        }
        v26 = 915;
    }
L_b60:
    v27 = sub_14119e1d0(*(uint64_u *)a1, v26, *(uint64_u *)(a1 + 1064));
    if (v27 == 0) {
        return 1;
    }
    sub_14119e240(*(uint64_u *)a3);
    sub_14119e320(*(uint64_u *)a4);
    *(uint64_u *)a3 = v27;
    *(uint64_u *)a4 = 0;
    return 1;
}
