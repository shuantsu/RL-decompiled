/* sub_140745fe0 @ 0x140745fe0
 * 415 bytes, 14 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140745fe0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140745fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[188];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[96];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[68];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745fe0_0) == 656, "");

// 0x140745fe0 sub_140745fe0 (415 bytes)
// likely: that there is no result (heuristic)
void sub_140745fe0(struct s_140745fe0_0 *a1)
{
    int32_t v1, v2, v3, v5, v6, v8, v9, v10, v11, v13, v14, v15, v18, v19, v23;
    void *v4, *v12, *v16, *v17, *v20;
    uint64_t v7;
    uint32_t v21, v22;

    v1 = a1->f0x1cc_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1 + 480;
        v5 = 0;
        v6 = 0;
        v7 = (uint32_t)v1;
        do {
            v8 = *(uint32_u *)(v4 - 16);
            v9 = v8 <= v5 ? v5 : v8;
            v10 = *(uint32_u *)v4;
            v11 = v10 <= v6 ? v6 : v10;
            v4 = v4 + 4;
            v5 = v9;
            v6 = v11;
            v7 = v7 - 1;
        } while (v7 != 0);
        v12 = (void *)a1 + 528;
        v13 = 0;
        do {
            v14 = v13 + 1;
            *(uint32_u *)v12 = ((int32_t)(*(uint32_u *)(v12 - 64) * a1->f0x108_32 - 1 + v9) / v9 + 7) / 8;
            *(uint32_u *)(v12 + 16) = ((int32_t)(*(uint32_u *)(v12 - 48) * a1->f0x10c_32 - 1 + v11) / v11 + 7) / 8;
            v12 = v12 + 4;
            v13 = v14;
        } while (v13 < (int32_t)a1->f0x1cc_32);
        v2 = v9;
        v3 = v11;
    }
    v15 = a1->f0x230_32;
    if (v15 == 1) {
        v16 = (void *)a1 + ((int64_t)(int32_t)a1->f0x234_32 << 2);
        a1->f0x284_32 = *(uint32_u *)(v16 + 528);
        a1->f0x288_32 = *(uint32_u *)(v16 + 544);
        a1->f0x28c_32 = a1->f0x234_32;
        a1->f0x27c_32 = v15;
        return;
    }
    a1->f0x284_32 = ((int32_t)(a1->f0x108_32 + 7) / 8 - 1 + v2) / v2;
    a1->f0x288_32 = ((int32_t)(a1->f0x10c_32 + 7) / 8 - 1 + v3) / v3;
    a1->f0x27c_32 = 0;
    if (v15 < 1) {
        return;
    }
    v17 = (void *)a1 + 564;
    v18 = 0;
    do {
        v19 = *(uint32_u *)v17;
        v20 = (void *)a1 + ((int64_t)v19 << 2);
        v21 = *(uint32_u *)(v20 + 480) * *(uint32_u *)(v20 + 464);
        if (v21 == 0) goto continue_b12;
        v22 = v21;
        do {
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x27c_32 << 2) + 652) = v19;
            a1->f0x27c_32 = a1->f0x27c_32 + 1;
            v22 = v22 - 1;
        } while (v22 != 0);
    continue_b12:
        v23 = v18 + 1;
        v17 = v17 + 4;
        v18 = v23;
    } while (v18 < (int32_t)a1->f0x230_32);
    return;
}
