/* sub_1412d4be0 @ 0x1412d4be0
 * 336 bytes, 5 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d4be0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d4be0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d4be0_0) == 8, "");

// 0x1412d4be0 sub_1412d4be0 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1412d4be0(struct s_1412d4be0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9;
    void *v4, *v10;
    uint16_t v11, v12, v13, v14, v16;
    uint64_t v15;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = v2 >> 16;
    v4 = a2 + 252;
    v5 = (uint16_t)v2;
    v6 = (uint16_t)v1;
    v7 = v1 >> 16;
    v8 = 5;
    v9 = 3;
    for (;;) {
        v10 = v4 - 16;
        v11 = ((v3 << 11) | (v3 >> 5)) - (~v5 & v6) - (v5 & v7) - *(uint32_u *)v4;
        v12 = ((v5 << 13) | (v5 >> 3)) - (~v7 & v11) - (v7 & v6) - *(uint32_u *)(v4 - 4);
        v13 = ((v7 << 14) | (v7 >> 2)) - (~v6 & v12) - (v11 & v6) - *(uint32_u *)(v4 - 8);
        v14 = ((v6 << 15) | (v6 >> 1)) - (~(uint32_t)v11 & v13) - (v11 & (uint32_t)v12) - *(uint32_u *)(v4 - 12);
        v15 = v8 - 1;
        if (v8 != 1) {
            v3 = v11;
            v4 = v10;
            v5 = v12;
            v6 = v14;
            v7 = v13;
            v8 = v15;
            continue;
        }
        if (v9 == 1) {
            a1->f0x0_32 = ((uint32_t)v13 << 16) | v14;
            a1->f0x4_32 = ((uint32_t)v11 << 16) | v12;
            return;
        }
        v16 = v11 - *(uint32_u *)(a2 + ((uint64_t)((uint32_t)v12 & 0x3f) << 2));
        v3 = v16;
        v4 = v10;
        v5 = (uint16_t)(v12 - *(uint32_u *)(a2 + ((uint64_t)((uint32_t)v13 & 0x3f) << 2)));
        v6 = (uint16_t)(v14 - *(uint32_u *)(a2 + ((uint64_t)((uint32_t)v16 & 0x3f) << 2)));
        v7 = (uint16_t)(v13 - *(uint32_u *)(a2 + ((uint64_t)((uint32_t)v14 & 0x3f) << 2)));
        v8 = (uint32_t)((v15 & 0xffffffffffffff00) | (uint8_t)(v9 == 3)) + 5;
        v9 = v9 - 1;
    }
}
