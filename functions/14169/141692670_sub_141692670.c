/* sub_141692670 @ 0x141692670
 * 300 bytes, 9 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141692670(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141692350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141692670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* struct s_141692670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692670_0) == 552, "");

struct s_141692670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692670_32) == 120, "");

// 0x141692670 sub_141692670 (300 bytes)
// likely: that there is no result (heuristic)
void sub_141692670(struct s_141692670_0 *a1)
{
    struct s_141692670_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v7, *v12, *v14;
    uint64_t v5, v9, v10, v11, v13, v15, v16;
    int32_t v6, v8, v17;

    v1 = (struct s_141692670_32 *)a1->f0x220_64;
    v2 = a1->f0x184_32;
    v3 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = v3 + 12;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v1->f0x68_64);
        v8 = (int32_t)(*(uint32_u *)(v4 + 28) * *(uint32_u *)v4) / (int32_t)a1->f0x184_32;
        v9 = *(uint64_u *)(v5 + v1->f0x70_64);
        if (v8 < 1) goto continue_b6;
        v10 = (int64_t)v8 << 3;
        v11 = (v2 + 2) * v8;
        v12 = (void *)(v9 - v10);
        v13 = v8;
        do {
            v14 = v12 + 8;
            v15 = (int64_t)(int32_t)((uint32_t)-v8 + v11) << 3;
            *(uint64_u *)(v14 + ((uint64_t)v7 - v9) - 8) = *(uint64_u *)(v7 + v15);
            *(uint64_u *)v12 = *(uint64_u *)(v9 + v15);
            v16 = (int64_t)(int32_t)v11 << 3;
            *(uint64_u *)(v7 + v16) = *(uint64_u *)(v7 + (v10 - v9) + (uint64_t)v14 - 8);
            *(uint64_u *)(v16 + v9) = *(uint64_u *)(v14 + v10 - 8);
            v11 = (uint32_t)v11 + 1;
            v12 = v14;
            v13 = v13 - 1;
        } while (v13 != 0);
    continue_b6:
        v17 = v6 + 1;
        v4 = v4 + 96;
        v5 = v5 + 8;
        v6 = v17;
    } while (v6 < (int32_t)a1->f0x38_32);
    return;
}
