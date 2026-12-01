/* sub_1416921d0 @ 0x1416921d0
 * 374 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416921d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416921d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416921d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* struct s_1416921d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416921d0_0) == 552, "");

struct s_1416921d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416921d0_32) == 120, "");

// 0x1416921d0 sub_1416921d0 (374 bytes)
// likely: the result (heuristic)
uint64_t sub_1416921d0(struct s_1416921d0_0 *a1)
{
    uint32_t v1;
    struct s_1416921d0_32 *v2;
    void *v3, *v4, *v7, *v8, *v12, *v17, *v19;
    uint64_t v5, v11, v13, v14, v18, v20, v21;
    int32_t v6, v9, v10, v15, v16, v22;

    v1 = a1->f0x184_32;
    v2 = (struct s_1416921d0_32 *)a1->f0x220_64;
    v3 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return (uint64_t)v3;
    }
    v4 = v3 + 12;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)((void *)v2 + v5 + 16);
        v8 = *(ptr_u *)(v5 + v2->f0x68_64);
        v9 = (int32_t)(*(uint32_u *)(v4 + 28) * *(uint32_u *)v4) / (int32_t)a1->f0x184_32;
        v10 = (v1 + 2) * v9;
        v11 = *(uint64_u *)(v5 + v2->f0x70_64);
        if (v10 >= 1) {
            v12 = (void *)v11;
            v13 = (uint32_t)v10;
            do {
                v14 = *(uint64_u *)(v7 - v11 + (uint64_t)v12);
                *(uint64_u *)v12 = v14;
                *(uint64_u *)(v8 - v11 + (uint64_t)v12) = v14;
                v12 = v12 + 8;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v15 = v9 << 1;
        if (v15 < 1) {
            v3 = (void *)(uint64_t)(uint32_t)v15;
        } else {
            v16 = (v1 - 2) * v9;
            v17 = (void *)(v11 + ((int64_t)(int32_t)(v9 * v1) << 3));
            v18 = v15;
            do {
                v19 = v17 + 8;
                v20 = (int64_t)v16 << 3;
                *(uint64_u *)(v20 + v11) = *(uint64_u *)(v19 + ((uint64_t)v7 - v11) - 8);
                v3 = *(ptr_u *)(v7 + v20);
                *(ptr_u *)v17 = v3;
                v16 = v16 + 1;
                v17 = v19;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        if (v9 < 1) goto continue_b12;
        v3 = v8 - ((int64_t)v9 << 3);
        v21 = v9;
        do {
            *(uint64_u *)v3 = *(uint64_u *)v8;
            v3 = v3 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    continue_b12:
        v22 = v6 + 1;
        v4 = v4 + 96;
        v5 = v5 + 8;
        v6 = v22;
    } while (v6 < (int32_t)a1->f0x38_32);
    return (uint64_t)v3;
}
