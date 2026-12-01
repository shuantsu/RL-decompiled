/* sub_141695930 @ 0x141695930
 * 598 bytes, 33 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141695b66 __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141695930(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141695930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* struct s_141695930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695930_0) == 152, "");

struct s_141695930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695930_32) == 24, "");

// 0x141695930 sub_141695930 (598 bytes)
// likely: the result (heuristic)
int32_t sub_141695930(struct s_141695930_0 *a1, uint64_t a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v3, v4, v5, v6, v7, v12, v17, v23, v27, v31, v32;
    struct s_141695930_32 *v8;
    uint64_t v9, v10, v11, v19, v28, v29;
    uint32_t v13, v14, v15, v16, v18, v20, v21, v22, v24, v25, v26, v30;
    uint64_t local_468;
    uint32_t local_460;
    uint32_t local_45c;
    uint32_t local_458;
    uint32_t local_454;
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint8_t local_438[1024];

    v1 = (void *)a5;
    v2 = a4 + 24;
    v3 = a2 + 24;
    v4 = a1->f0x88_32;
    local_460 = (int32_t)((uint32_t)v3 + a2) >> 1;
    local_440 = (uint64_t)v1;
    v5 = a3 + 28;
    local_454 = v4;
    local_45c = (a3 + v5) >> 1;
    local_458 = (int32_t)((uint32_t)v2 + a4) >> 1;
    if (v4 < 1) {
        v6 = v4;
        v7 = 0x7fffffff;
    } else {
        v8 = (struct s_141695930_32 *)a1->f0x90_64;
        local_468 = (uint64_t)local_438;
        local_450 = (uint32_t)v4;
        v9 = v8->f0x8_64;
        v10 = v8->f0x0_64 - v9;
        local_448 = v8->f0x10_64 - v9;
        v11 = (uint64_t)local_438;
        v7 = 0x7fffffff;
        do {
            v12 = *(uint8_t *)(v10 + v9);
            if (v12 >= (int32_t)a2) {
                if (v12 <= v3) {
                    if (v12 > (int32_t)local_460) {
                        v13 = 0;
                        v14 = v12 - (uint32_t)a2;
                    } else {
                        v14 = v12 - v3;
                        v13 = 0;
                    }
                } else {
                    v15 = (v12 - v3) << 1;
                    v13 = v15 * v15;
                    v14 = v12 - (uint32_t)a2;
                }
            } else {
                v16 = (v12 - (uint32_t)a2) << 1;
                v14 = v12 - v3;
                v13 = v16 * v16;
            }
            v17 = *(uint8_t *)v9;
            v18 = v14 << 1;
            if (v17 >= a3) {
                if (v17 <= v5) {
                    if (v17 > (int32_t)local_45c) {
                        v19 = (uint32_t)(v17 - a3);
                    } else {
                        v19 = (uint32_t)(v17 - v5);
                    }
                } else {
                    v20 = (v17 - v5) * 3;
                    v13 = v13 + v20 * v20;
                    v11 = local_468;
                    v19 = (uint32_t)(v17 - a3);
                }
            } else {
                v21 = (v17 - a3) * 3;
                v19 = (uint32_t)(v17 - v5);
                v13 = v13 + v21 * v21;
                v11 = local_468;
            }
            v22 = v19 * 3;
            v23 = *(uint8_t *)(local_448 + v9);
            if (v23 >= (int32_t)a4) {
                if (v23 <= v2) {
                    if (v23 <= (int32_t)local_458) {
                        v24 = v23 - v2;
                        goto continue_b21;
                    }
                } else {
                    v25 = v23 - v2;
                    v13 = v13 + v25 * v25;
                    v11 = local_468;
                }
                v24 = v23 - (uint32_t)a4;
            } else {
                v26 = v23 - (uint32_t)a4;
                v24 = v23 - v2;
                v13 = v13 + v26 * v26;
                v11 = local_468;
            }
        continue_b21:
            *(uint32_u *)v11 = v13;
            v27 = v24 * v24 + (v22 * v22 + v18 * v18);
            v7 = v27 < v7 ? v27 : v7;
            v11 = v11 + 4;
            local_468 = v11;
            v28 = local_450;
            local_450 = v28 - 1;
            v9 = v9 + 1;
        } while (v28 != 1);
        v6 = local_454;
        v1 = (void *)local_440;
    }
    if (v6 < 1) {
        return 0;
    }
    v29 = (uint64_t)local_438;
    v30 = 0;
    v31 = 0;
    do {
        if (*(int32_u *)v29 <= v7) {
            *(uint8_t *)v1 = v31;
            v30 = v30 + 1;
            v1 = v1 + 1;
        }
        v32 = v31 + 1;
        v29 = v29 + 4;
        v31 = v32;
    } while (v31 < v6);
    return v30;
}
