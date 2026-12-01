/* sub_141167740 @ 0x141167740
 * 566 bytes, 39 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa680
 * calls:
 *   0x141167896 sub_1411688c0
 *   0x1411678a8 (indirect)
 *   0x1411678f0 sub_1411688c0
 *   0x141167936 (indirect)
 *   0x141167954 (indirect)
 * structure: 24 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141167740(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141167740_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141167740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167740_0) == 32, "");

// 0x141167740 sub_141167740 (566 bytes)
// likely: that there is no result (heuristic)
void sub_141167740(struct s_141167740_0 *a1)
{
    void *v1, *v5, *v7, *v14, *v17, *v22, *v26, *v27;
    int32_t v2, v6, v12, v13;
    uint64_t v3, v9, v10, v15, v18, v19, v20, v21, v23, v24, v25, v28, v29, v30;
    int64_t v4, v8;
    uint32_t v11, v16;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    v2 = a1->f0x18_64;
    if (v2 < 33) {
        return;
    }
    if (v2 < 2) {
        v3 = 1;
    } else {
        v4 = 1;
        v3 = 1;
        do {
            v5 = v1 + (v4 << 3);
            if (*(uint32_u *)v5 == *(uint32_u *)(v5 - 8)) break;
            v3 = (uint32_t)v3 + 1;
            v4 = v4 + 1;
        } while (v4 < v2);
        if ((uint32_t)v3 == (uint32_t)v2) {
            return;
        }
    }
    v6 = v3 - 1;
    v7 = v1 + ((int64_t)v6 << 3);
    v8 = (int32_t)v3;
    v9 = (uint32_t)v6;
    v10 = v6;
    do {
        v11 = *(uint32_u *)v7;
        v12 = v3 + 16;
        v13 = v3;
        while (v13 < (v2 >= v12 ? v12 : v2)) {
            v14 = v1 + (v8 << 3);
            if (*(uint32_u *)v14 != v11) break;
            v10 = v10 + 1;
            *(uint64_u *)(v1 + (v10 << 3)) = *(uint64_u *)v14;
            v13 = (uint32_t)v3 + 1;
            v8 = v8 + 1;
            v3 = (uint32_t)v13;
            v9 = (uint32_t)v9 + 1;
        }
        if (v8 < v2) {
            while (*(uint32_u *)(v1 + (v8 << 3)) == v11) {
                v3 = (uint32_t)v3 + 1;
                v8 = v8 + 1;
                if (v8 >= v2) break;
            }
        }
        if ((uint32_t)v3 == (uint32_t)v2) break;
        v10 = v10 + 1;
        v15 = *(uint64_u *)(v1 + (v8 << 3));
        v7 = v1 + (v10 << 3);
        *(uint64_u *)v7 = v15;
        v16 = v3;
        v9 = (uint32_t)v9 + 1;
        for (;;) {
            v3 = v16 + 1;
            v8 = v8 + 1;
            if (v8 >= v2) break;
            v17 = v1 + (v8 << 3);
            if (*(uint32_u *)v17 == (uint32_t)v15) break;
            v10 = v10 + 1;
            v15 = *(uint64_u *)v17;
            v7 = v1 + (v10 << 3);
            *(uint64_u *)v7 = v15;
            v16 = v3;
            v9 = (uint32_t)v9 + 1;
        }
    } while ((uint32_t)v3 != (uint32_t)v2);
    v18 = (int32_t)(v9 + 1);
    v19 = a1->f0x18_64;
    if (v18 >= v19) {
        if (v18 > a1->f0x10_64) {
            v20 = sub_1411688c0((void *)a1 + 8, v18, v19);
            if (v20 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v20) /* likely */;
            }
        }
        a1->f0x18_64 = a1->f0x18_64 + (v18 - v19);
        v18 = a1->f0x18_64;
    } else {
        a1->f0x18_64 = v18;
    }
    if (a1->f0x10_64 == v18) {
        return;
    }
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v21 = a1->f0x8_64;
    if (v18 == 0) {
        v22 = NULL;
        v23 = 0;
    } else {
        v24 = sub_1411688c0(&local_20, v18, 0);
        v22 = (void *)local_20;
        v25 = local_10;
        v26 = v22 + (v25 << 3);
        v27 = v26;
        v28 = v18;
        for (;;) {
            if (v27 != NULL) {
                *(uint64_u *)v27 = *(uint64_u *)(v27 + (v21 - (uint64_t)v26));
            }
            v29 = v28 - 1;
            if (v28 != 1) {
                v27 = v27 + 8;
                v28 = v29;
            } else {
                break;
            }
        }
        v18 = v18 + v25;
        local_10 = v18;
        if (v24 != 0) {
            ((fn_t)*(uint64_u *)&g_142398528)(v24, v29, v24, v25) /* likely */;
        }
        v23 = local_18;
    }
    a1->f0x18_64 = v18;
    v30 = a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v22;
    a1->f0x10_64 = v23;
    if (v30 != 0) {
        ((fn_t)*(uint64_u *)&g_142398528)(v30) /* likely */;
    }
    return;
}
