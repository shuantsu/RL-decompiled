/* sub_141968c20 @ 0x141968c20
 * 532 bytes, 41 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_141968c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141968980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141968c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968c20_1) == 12, "");

struct s_141968c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968c20_0) == 268, "");

// 0x141968c20 sub_141968c20 (532 bytes)
// likely: that there is no result (heuristic)
void sub_141968c20(struct s_141968c20_0 *a1, struct s_141968c20_1 *a2)
{
    uint32_t v1, v5, v9, v10, v14, v16, v24;
    void *v2, *v6, *v7, *v12, *v15, *v17, *v20, *v23, *v25;
    uint16_t v3, v4, v8, v11, v13, v18, v19, v21, v26;
    uint64_t v22;

    if (a2->f0x0_64 != 0) {
        if (a2->f0x8_16 == 0) {
            return;
        }
        v1 = 0;
        do {
            v2 = (void *)a1->f0x100_64;
            v3 = *(uint16_u *)(a2->f0x0_64 + ((uint64_t)v1 << 1));
            if (v2 != NULL) {
                v4 = a1->f0x108_16;
                if (v4 == 0) goto continue_141968e1a;
                v5 = 0;
                do {
                    v6 = v2 + ((uint64_t)v5 << 1);
                    if (*(uint16_u *)v6 == v3) {
                        v7 = v2 + ((int64_t)(int32_t)((uint32_t)v4 - 1) << 1);
                        v8 = *(uint16_u *)v6;
                        *(uint16_u *)v6 = *(uint16_u *)v7;
                        *(uint16_u *)v7 = v8;
                        a1->f0x108_16 = a1->f0x108_16 - 1;
                        break;
                    }
                    v9 = v5 + 1;
                    v5 = v9;
                } while (v5 < v4);
            } else if (a1->f0x108_16 != v3) {
                if (a1->f0x10a_16 == v3) {
                    a1->f0x10a_16 = 0xffff;
                }
            } else {
                a1->f0x108_16 = 0xffff;
            }
        continue_141968e1a:
            v10 = v1 + 1;
            v1 = v10;
        } while (v1 < a2->f0x8_16);
    } else {
        v11 = a2->f0x8_16;
        if (v11 != 0xffff) {
            v12 = (void *)a1->f0x100_64;
            if (v12 != NULL) {
                v13 = a1->f0x108_16;
                if (v13 != 0) {
                    v14 = 0;
                    for (;;) {
                        v15 = v12 + ((uint64_t)v14 << 1);
                        if (*(uint16_u *)v15 == v11) break;
                        v16 = v14 + 1;
                        if (v16 >= v13) goto L_b13;
                        v14 = v16;
                    }
                    v17 = v12 + ((int64_t)(int32_t)((uint32_t)v13 - 1) << 1);
                    v18 = *(uint16_u *)v15;
                    *(uint16_u *)v15 = *(uint16_u *)v17;
                    *(uint16_u *)v17 = v18;
                    a1->f0x108_16 = a1->f0x108_16 - 1;
                }
            } else if (a1->f0x108_16 != v11) {
                if (a1->f0x10a_16 == v11) {
                    a1->f0x10a_16 = 0xffff;
                }
            } else {
                a1->f0x108_16 = 0xffff;
            }
        }
    L_b13:
        v19 = a2->f0xa_16;
        if (v19 == 0xffff) {
            return;
        }
        v20 = (void *)a1->f0x100_64;
        if (v20 != NULL) {
            v21 = a1->f0x108_16;
            if (v21 == 0) {
                return;
            }
            v22 = 0;
            for (;;) {
                v23 = v20 + (v22 << 1);
                if (*(uint16_u *)v23 == v19) break;
                v24 = (uint32_t)v22 + 1;
                if (v24 >= v21) {
                    return;
                }
                v22 = v24;
            }
            v25 = v20 + ((int64_t)(int32_t)((uint32_t)v21 - 1) << 1);
            v26 = *(uint16_u *)v23;
            *(uint16_u *)v23 = *(uint16_u *)v25;
            *(uint16_u *)v25 = v26;
            a1->f0x108_16 = a1->f0x108_16 - 1;
            return;
        }
        if (a1->f0x108_16 == v19) {
            a1->f0x108_16 = 0xffff;
            return;
        }
        if (a1->f0x10a_16 == v19) {
            a1->f0x10a_16 = 0xffff;
            return;
        }
    }
    return;
}
