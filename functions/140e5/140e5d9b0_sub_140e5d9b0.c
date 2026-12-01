/* sub_140e5d9b0 @ 0x140e5d9b0
 * 419 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5d9d3 sub_140e37d30
 *   0x140e5da13 sub_1402d7bd0
 *   0x140e5da34 sub_140324c10
 *   0x140e5da88 sub_1402d7bd0
 *   0x140e5daa8 sub_140324c10
 *   0x140e5daed sub_140e5bdd0
 *   0x140e5db3a sub_140e54940
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e5d9b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e37d30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5d9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5d9b0_32) == 40, "");

// 0x140e5d9b0 sub_140e5d9b0 (419 bytes)
// likely: the result (heuristic)
uint64_t sub_140e5d9b0(struct s_140e37d30_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1, v3, v8, v14, v16, v18, v19, v23, v24, v25;
    struct s_140e5d9b0_32 *v2;
    uint64_t v4, v7, v10, v11, v13, v20, v21, v22;
    void *v5, *v12, *v15, *v17;
    bool v6;
    uint32_t v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a3;
    v2 = (struct s_140e5d9b0_32 *)sub_140e37d30(a1, &shadow_1);
    v3 = v2->f0x20_32;
    if (v3 >= a3) {
        v4 = (uint32_t)v3;
        v5 = (void *)v2;
        v6 = v3 <= a3;
    } else {
        v7 = (uint32_t)v3;
        do {
            v8 = v2->f0x24_32;
            v9 = v7 + 1;
            v2->f0x20_32 = v9;
            if ((int32_t)v9 > v8) {
                v10 = sub_1402d7bd0(v9, (uint32_t)v8, 24);
                v2->f0x24_32 = v10;
                v11 = v2->f0x18_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    v2->f0x18_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 3, 8) /* likely */;
                }
            }
            v5 = (void *)v2->f0x18_64;
            v12 = v5 + (int64_t)(int32_t)v7 * 24;
            if (v12 != NULL) {
                *(uint128_u *)v12 = 0;
                *(uint64_u *)(v12 + 16) = 0;
                v5 = NULL;
            }
            if ((int32_t)v2->f0x10_32 < 1) goto continue_b18;
            v13 = 0;
            v14 = 0;
            do {
                v15 = v12 + 8;
                v16 = *(uint32_u *)v15;
                v17 = v12 + 12;
                v18 = *(uint32_u *)v17;
                v19 = v16 + 1;
                *(uint32_u *)v15 = v19;
                if (v19 > v18) {
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 40);
                    *(uint32_u *)v17 = v20;
                    v21 = *(uint64_u *)v12;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        *(uint64_u *)v12 = sub_140324c10(v21, (uint32_t)(v20 * 5) << 3, 8) /* likely */;
                    }
                }
                v22 = *(uint64_u *)v12 + (int64_t)v16 * 40;
                if (v22 != 0) {
                    *(uint128_u *)v22 = 0;
                    *(uint128_u *)(v22 + 16) = 0;
                    *(uint64_u *)(v22 + 32) = 0;
                }
                *(uint8_t *)v22 = *(uint8_t *)(v13 + v2->f0x8_64);
                v5 = (void *)sub_140e5bdd0(a1, a2, (uint32_t)v7, *(uint64_u *)(v13 + v2->f0x8_64 + 4)) /* likely */;
                v23 = v14 + 1;
                v13 = v13 + 12;
                v14 = v23;
            } while (v14 < (int32_t)v2->f0x10_32);
            v1 = shadow_2;
        continue_b18:
            v24 = v2->f0x20_32;
            v7 = (uint32_t)v24;
        } while (v24 < v1);
        v4 = (uint32_t)v24;
        v6 = v24 <= v1;
    }
    if (!v6) {
        do {
            v5 = (void *)sub_140e54940(a1, a2, (uint32_t)(v4 - 1)) /* likely */;
            v25 = v2->f0x20_32;
            v4 = (uint32_t)v25;
        } while (v25 > v1);
    }
    return (uint64_t)v5;
}
