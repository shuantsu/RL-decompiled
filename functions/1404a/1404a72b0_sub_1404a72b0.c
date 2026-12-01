/* sub_1404a72b0 @ 0x1404a72b0
 * 231 bytes, 25 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * interface:
 *   signature: void sub_1404a72b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a72b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a72b0_1) == 16, "");

struct s_1404a72b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a72b0_0) == 64, "");

// 0x1404a72b0 sub_1404a72b0 (231 bytes)
// likely: that there is no result (heuristic)
void sub_1404a72b0(struct s_1404a72b0_0 *a1, struct s_1404a72b0_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v9, *v10;
    uint8_t v2, v5, v7, v8, v11;
    uint8_t local_28[16];

    *(uint128_u *)local_28 = *(uint128_u *)a2;
    v1 = *(ptr_u *)local_28;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 == 32) goto continue_1404a72dd;
        if (((v2 - 9) & 0xfa) == 0 && v2 != 14) goto continue_1404a72dd;
        *(ptr_u *)local_28 = v1;
        for (;;) {
            *(uint128_u *)a2 = *(uint128_u *)local_28;
            v3 = (void *)a2->f0x0_64;
            if (*(uint8_t *)v3 != 47) break;
            v4 = v3 + 1;
            a2->f0x0_64 = (uint64_t)v4;
            v5 = *(uint8_t *)v4;
            if (v5 != 42) {
                if (v5 != 47) goto break_b23;
                v6 = v3 + 2;
                a2->f0x0_64 = (uint64_t)v6;
                do {
                    v7 = *(uint8_t *)v6;
                    if (v7 == 0) break;
                    v6 = v6 + 1;
                    a2->f0x0_64 = (uint64_t)v6;
                } while (v7 != 10);
            } else {
                v4 = v3 + 2;
                a2->f0x0_64 = (uint64_t)v4;
                for (;;) {
                    v8 = *(uint8_t *)v4;
                    if (v8 == 0) goto break_b23;
                    v9 = v4 + 1;
                    a2->f0x0_64 = (uint64_t)v9;
                    if (v8 == 42 && *(uint8_t *)v9 == 47) {
                        a2->f0x0_64 = (uint64_t)v4 + 2;
                        break;
                    }
                    v4 = v9;
                }
            }
            *(uint128_u *)local_28 = *(uint128_u *)a2;
            v10 = *(ptr_u *)local_28;
            for (;;) {
                v11 = *(uint8_t *)v10;
                if (v11 != 32 && (((v11 - 9) & 0xfa) != 0 || v11 == 14)) break;
                v10 = v10 + 1;
            }
            *(ptr_u *)local_28 = v10;
        }
        return;
    continue_1404a72dd:
        v1 = v1 + 1;
    }
break_b23:
    a1->f0x38_64 = (uint64_t)v4 - a2->f0x8_64;
    a1->f0x30_32 = 17;
    return;
}
