/* sub_1412c9ee0 @ 0x1412c9ee0
 * 312 bytes, 13 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9ee5 __chkstk
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412c9ee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {rcx, rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412c9e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412c9ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9ee0_0) == 16, "");

struct s_1412c9ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9ee0_1) == 16, "");

// 0x1412c9ee0 sub_1412c9ee0 (312 bytes)
// likely: the result (heuristic)
int32_t sub_1412c9ee0(struct s_1412c9ee0_0 *a1, struct s_1412c9ee0_1 *a2)
{
    uint64_t v1, v3, v7, v9, v11, v13, v15, v16;
    void *v2, *v5, *v8, *v10, *v14, *v17;
    uint8_t v4;
    uint128_t v6, v12;
    uint8_t local_18[16];

    __chkstk();
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = v1 - 1;
    v4 = *(uint8_t *)v2;
    v5 = v2 + 1;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = v3;
    if (v4 > 127) {
        if (v4 != 129) {
            if (v4 == 130) {
                v6 = *(uint128_u *)a1;
                *(uint128_u *)local_18 = v6;
                v7 = v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (v7 >= 2) {
                    v8 = *(ptr_u *)local_18;
                    v9 = v7 - 2;
                    *(uint64_u *)&local_18[8] = v9;
                    v10 = v8 + 2;
                    v11 = ((uint64_t)*(uint8_t *)v8 << 8) | *(uint8_t *)(v8 + 1);
                    *(ptr_u *)local_18 = v10;
                    if (v9 >= v11) {
                        *(ptr_u *)local_18 = v10 + v11;
                        *(uint64_u *)&local_18[8] = v9 - v11;
                        *(uint128_u *)a1 = *(uint128_u *)local_18;
                        a2->f0x0_64 = (uint64_t)v10;
                        a2->f0x8_64 = v11;
                        return 1;
                    }
                }
            }
        } else {
            v12 = *(uint128_u *)a1;
            *(uint128_u *)local_18 = v12;
            v13 = v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v13 != 0) {
                v14 = *(ptr_u *)local_18;
                v15 = v13 - 1;
                *(uint64_u *)&local_18[8] = v15;
                v16 = *(uint8_t *)v14;
                v17 = v14 + 1;
                *(ptr_u *)local_18 = v17;
                if (v15 >= v16) {
                    *(ptr_u *)local_18 = v17 + v16;
                    *(uint64_u *)&local_18[8] = v15 - v16;
                    *(uint128_u *)a1 = *(uint128_u *)local_18;
                    a2->f0x0_64 = (uint64_t)v17;
                    a2->f0x8_64 = v16;
                    return 1;
                }
            }
        }
    } else if (v3 >= v4) {
        a2->f0x8_64 = v4;
        a2->f0x0_64 = (uint64_t)v5;
        a1->f0x0_64 = a1->f0x0_64 + v4;
        a1->f0x8_64 = a1->f0x8_64 - v4;
        return 1;
    }
    return 0;
}
