/* sub_140393630 @ 0x140393630
 * 482 bytes, 30 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403937b0 sub_1402da940
 *   0x1403937d4 sub_140324c10
 *   0x1403937f3 memcpy (import)
 * structure: 18 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69318 g_141b69318 read|addr|indexed 2
 *   0x141b6931c g_141b6931c read|addr|indexed 2
 *   0x141b69320 g_141b69320 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_140393630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140393630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393630_1) == 16, "");

struct s_140393630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393630_0) == 12, "");

// 0x140393630 sub_140393630 (482 bytes)
// likely: the result (heuristic)
struct s_140393630_1 *sub_140393630(struct s_140393630_0 *a1, struct s_140393630_1 *a2)
{
    uint32_t v1, v20;
    int32_t v2, v6, v12, v19, v21, v22, v29, v30, v32;
    uint64_t v3, v10, v17, v27, v31;
    bool v4;
    void *v5, *v8, *v13, *v15, *v23, *v25;
    int64_t v7, v14, v24;
    uint16_t v9, v11, v16, v18, v26, v28;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0xffffffff : v1 - 2;
    v3 = (int64_t)v2 << 1;
    v4 = v2 < 0;
    if (!v4) {
        v5 = (void *)(a1->f0x0_64 + v3);
        v6 = v2;
        v7 = v2;
        do {
            v8 = v5;
            v9 = 92;
            v10 = 0;
            while (*(uint16_u *)v8 == v9) {
                v10 = v10 + 1;
                v11 = *(uint16_u *)(g_141b69318 + (v10 << 1));
                if (v11 == 0) break;
                v8 = v8 + 2;
                v9 = v11;
            }
            if (*(uint16_u *)(g_141b69318 + (v10 << 1)) == 0) goto L_b8;
            v7 = v7 - 1;
            v5 = v5 - 2;
            v6 = v6 - 1;
        } while (v7 > -1);
    }
    if (v4) {
        v6 = 0xffffffff;
        v12 = 0xffffffff;
        goto L_b15;
    }
    v6 = 0xffffffff;
L_b8:
    v13 = (void *)(a1->f0x0_64 + v3);
    v12 = v2;
    v14 = v2;
    for (;;) {
        v15 = v13;
        v16 = 47;
        v17 = 0;
        while (*(uint16_u *)v15 == v16) {
            v17 = v17 + 1;
            v18 = *(uint16_u *)(g_141b6931c + (v17 << 1));
            if (v18 == 0) break;
            v15 = v15 + 2;
            v16 = v18;
        }
        if (*(uint16_u *)(g_141b6931c + (v17 << 1)) == 0) break;
        v14 = v14 - 1;
        if (v14 <= -1) {
            v12 = 0xffffffff;
            break;
        }
        v13 = v13 - 2;
        v12 = v12 - 1;
    }
L_b15:
    v19 = v6 >= v12 ? v6 : v12;
    v20 = a1->f0x8_32;
    v21 = v20 == 0 ? 0xffffffff : v20 - 2;
    if (v21 < 0) {
        v22 = 0xffffffff;
    } else {
        v23 = (void *)(a1->f0x0_64 + ((int64_t)v21 << 1));
        v22 = v21;
        v24 = v21;
        for (;;) {
            v25 = v23;
            v26 = 92;
            v27 = 0;
            while (*(uint16_u *)v25 == v26) {
                v27 = v27 + 1;
                v28 = *(uint16_u *)(g_141b69320 + (v27 << 1));
                if (v28 == 0) break;
                v25 = v25 + 2;
                v26 = v28;
            }
            if (*(uint16_u *)(g_141b69320 + (v27 << 1)) == 0) break;
            v24 = v24 - 1;
            if (v24 <= -1) {
                v22 = 0xffffffff;
                break;
            }
            v23 = v23 - 2;
            v22 = v22 - 1;
        }
    }
    v29 = v19 >= v22 ? v19 : v22;
    if (v29 == -1) {
        v30 = a1->f0x8_32;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v30;
        a2->f0xc_32 = v30;
        if (v30 < 1) {
            v31 = 0;
        } else {
            v31 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
            a2->f0x0_64 = v31;
        }
        v32 = a2->f0x8_32;
        if (v32 != 0) {
            memcpy(v31, a1->f0x0_64, (int64_t)v32 << 1) /* likely */;
        }
    } else {
        sub_1402da940(a1, a2, (uint32_t)(v29 + 1), 0x7fffffff);
    }
    return a2;
}
