/* sub_1412d4d30 @ 0x1412d4d30
 * 336 bytes, 5 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d4d30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d4d30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d4d30_0) == 8, "");

// 0x1412d4d30 sub_1412d4d30 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1412d4d30(struct s_1412d4d30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v14, v16, v17, v18, v20, v21, v22;
    void *v4, *v10;
    uint16_t v13, v15;
    uint64_t v19;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = v2 >> 16;
    v4 = a2;
    v5 = v1 >> 16;
    v6 = v2;
    v7 = v1;
    v8 = 5;
    v9 = 3;
    for (;;) {
        v10 = v4 + 16;
        v11 = (uint16_t)((~v3 & v5) + (v3 & v6) + *(uint32_u *)v4 + v7);
        v12 = (v11 >> 15) | (v11 << 1);
        v13 = (~v12 & v6) + (v3 & v12) + *(uint32_u *)(v4 + 4) + v5;
        v14 = ((uint32_t)v13 >> 14) | (uint32_t)((uint64_t)v13 << 2);
        v15 = (~v14 & v3) + (v14 & v12) + *(uint32_u *)(v4 + 8) + v6;
        v16 = ((uint32_t)v15 >> 13) | (uint32_t)((uint64_t)v15 << 3);
        v17 = (uint16_t)((~v16 & v12) + (v16 & v14) + *(uint32_u *)(v4 + 12) + v3);
        v18 = (v17 >> 11) | (v17 << 5);
        v19 = v8 - 1;
        if (v8 != 1) {
            v3 = v18;
            v4 = v10;
            v5 = v14;
            v6 = v16;
            v7 = v12;
            v8 = v19;
            continue;
        }
        if (v9 == 1) {
            a1->f0x0_32 = (v14 << 16) | (uint16_t)v12;
            a1->f0x4_32 = (v18 << 16) | (uint16_t)v16;
            return;
        }
        v20 = v12 + *(uint32_u *)(a2 + ((uint64_t)(v18 & 0x3f) << 2));
        v21 = v14 + *(uint32_u *)(a2 + ((uint64_t)(v20 & 0x3f) << 2));
        v22 = v16 + *(uint32_u *)(a2 + ((uint64_t)(v21 & 0x3f) << 2));
        v3 = v18 + *(uint32_u *)(a2 + ((uint64_t)(v22 & 0x3f) << 2));
        v4 = v10;
        v5 = v21;
        v6 = v22;
        v7 = v20;
        v8 = (uint32_t)((v19 & 0xffffffffffffff00) | (uint8_t)(v9 == 3)) + 5;
        v9 = v9 - 1;
    }
}
