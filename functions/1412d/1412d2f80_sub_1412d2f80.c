/* sub_1412d2f80 @ 0x1412d2f80
 * 398 bytes, 4 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d2f80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d2f80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2f80_1) == 32, "");

// 0x1412d2f80 sub_1412d2f80 (398 bytes)
// likely: that there is no result (heuristic)
void sub_1412d2f80(void *a1, struct s_1412d2f80_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v9, *v10;
    int32_t v11, v20;

    v1 = (uint32_t)*(uint8_t *)a1 << 8;
    a2->f0x0_32 = v1;
    a2->f0x0_32 = *(uint8_t *)(a1 + 1) | v1;
    v2 = (uint32_t)*(uint8_t *)(a1 + 2) << 8;
    a2->f0x4_32 = v2;
    a2->f0x4_32 = *(uint8_t *)(a1 + 3) | v2;
    v3 = (uint32_t)*(uint8_t *)(a1 + 4) << 8;
    a2->f0x8_32 = v3;
    a2->f0x8_32 = *(uint8_t *)(a1 + 5) | v3;
    v4 = (uint32_t)*(uint8_t *)(a1 + 6) << 8;
    a2->f0xc_32 = v4;
    a2->f0xc_32 = *(uint8_t *)(a1 + 7) | v4;
    v5 = (uint32_t)*(uint8_t *)(a1 + 8) << 8;
    a2->f0x10_32 = v5;
    a2->f0x10_32 = *(uint8_t *)(a1 + 9) | v5;
    v6 = (uint32_t)*(uint8_t *)(a1 + 10) << 8;
    a2->f0x14_32 = v6;
    a2->f0x14_32 = *(uint8_t *)(a1 + 11) | v6;
    v7 = (uint32_t)*(uint8_t *)(a1 + 12) << 8;
    a2->f0x18_32 = v7;
    a2->f0x18_32 = *(uint8_t *)(a1 + 13) | v7;
    v8 = (uint32_t)*(uint8_t *)(a1 + 14) << 8;
    a2->f0x1c_32 = v8;
    a2->f0x1c_32 = *(uint8_t *)(a1 + 15) | v8;
    v9 = (void *)a2 + 8;
    v10 = (void *)a2 + 32;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v9;
        v13 = *(uint32_u *)(v9 - 4);
        *(uint32_u *)v10 = (uint16_t)((v12 >> 7) | (v13 << 9));
        v14 = *(uint32_u *)(v9 + 4);
        *(uint32_u *)(v10 + 4) = (uint16_t)((v14 >> 7) | (v12 << 9));
        v15 = *(uint32_u *)(v9 + 8);
        *(uint32_u *)(v10 + 8) = (uint16_t)((v14 << 9) | (v15 >> 7));
        v16 = *(uint32_u *)(v9 + 12);
        *(uint32_u *)(v10 + 12) = (uint16_t)((v16 >> 7) | (v15 << 9));
        v17 = *(uint32_u *)(v9 + 16);
        *(uint32_u *)(v10 + 16) = (uint16_t)((v16 << 9) | (v17 >> 7));
        v18 = *(uint32_u *)(v9 + 20);
        *(uint32_u *)(v10 + 20) = (uint16_t)((v18 >> 7) | (v17 << 9));
        if (v11 > 4) break;
        v19 = *(uint32_u *)(v9 - 8);
        v20 = v11 + 1;
        *(uint32_u *)(v10 + 24) = (uint16_t)((v18 << 9) | (v19 >> 7));
        *(uint32_u *)(v10 + 28) = (uint16_t)((v19 << 9) | (v13 >> 7));
        v9 = v9 + 32;
        v10 = v10 + 32;
        v11 = v20;
    } while (v11 < 6);
    return;
}
