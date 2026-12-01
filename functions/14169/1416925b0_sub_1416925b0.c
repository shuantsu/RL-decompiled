/* sub_1416925b0 @ 0x1416925b0
 * 188 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416925b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141692350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416925b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* struct s_1416925b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416925b0_0) == 552, "");

struct s_1416925b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416925b0_32) == 132, "");

// 0x1416925b0 sub_1416925b0 (188 bytes)
// likely: that there is no result (heuristic)
void sub_1416925b0(struct s_1416925b0_0 *a1)
{
    struct s_1416925b0_32 *v1;
    void *v2, *v3, *v11, *v12, *v13;
    uint64_t v4, v14;
    int32_t v5, v7, v9, v10, v15;
    uint32_t v6, v8;

    v1 = (struct s_1416925b0_32 *)a1->f0x220_64;
    v2 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = v2 + 12;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + 28) * *(uint32_u *)v3;
        v7 = (int32_t)v6 / (int32_t)a1->f0x184_32;
        v8 = *(uint32_u *)(v3 + 36) % v6;
        v9 = v8 == 0 ? v6 : v8;
        if (v4 == 0) {
            v1->f0x80_32 = (v9 - 1) / v7 + 1;
        }
        v10 = v7 << 1;
        v11 = *(ptr_u *)(*(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104) + (v4 << 3));
        if (v10 < 1) goto continue_b7;
        v12 = v11 + ((int64_t)v9 << 3);
        v13 = v12;
        v14 = v10;
        do {
            *(uint64_u *)v13 = *(uint64_u *)(v12 - 8);
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    continue_b7:
        v15 = v5 + 1;
        v3 = v3 + 96;
        v4 = v4 + 1;
        v5 = v15;
    } while (v5 < (int32_t)a1->f0x38_32);
    return;
}
