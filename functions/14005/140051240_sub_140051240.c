/* sub_140051240 @ 0x140051240
 * 342 bytes, 4 blocks, 71 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140051240(v128 a0@xmm0, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm0, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0}; preserves {rcx, rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140051240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051240_1) == 244, "");

// 0x140051240 sub_140051240 (342 bytes)
// likely: the result (heuristic)
uint128_t sub_140051240(uint128_t a1, struct s_140051240_1 *a2)
{
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v3;
    bool v4;
    uint64_t v5, v6;

    v1 = ~xmm9;
    v2 = pshufb(u128(0xcd80b1fcb0fdcc81, 0x4c01307d317c4d00), v_lshr32x4(v1 & a1, 4)) ^ (pshufb(u128(0xcabae09052227808, 0xc2b2e8985a2a7000), a1 & xmm9) ^ *(uint128_u *)a2);
    v3 = (void *)a2 + 16;
    v4 = (uint64_t)a2 == 0xfffffffffffffff0;
    v5 = 16;
    v6 = a2->f0xf0_32;
    for (;;) {
        v7 = v_lshr32x4(v1 & v2, 4);
        v8 = v2 & xmm9;
        v9 = pshufb(xmm11, v8);
        v10 = v8 ^ v7;
        v11 = pshufb(xmm10, pshufb(xmm10, v7) ^ v9) ^ v10;
        v12 = *(uint128_u *)v3;
        v13 = pshufb(xmm10, pshufb(xmm10, v10) ^ v9) ^ v7;
        if (v4) break;
        v14 = pshufb(xmm12, v13) ^ (pshufb(xmm13, v11) ^ v12);
        v15 = *(uint128_u *)(v5 + 0x140051e70);
        v16 = pshufb(v14, v15) ^ (pshufb(xmm14, v13) ^ pshufb(xmm15, v11));
        v2 = pshufb(v16, v15) ^ (pshufb(v14, *(uint128_u *)(v5 + 0x140051eb0)) ^ v16);
        v3 = v3 + 16;
        v4 = v6 == 1;
        v5 = (v5 + 16) & 0x30;
        v6 = v6 - 1;
    }
    return pshufb(pshufb(u128(0x8e1e90d1412b35fa, 0xcfe474a55fbb6a00), v13) ^ (pshufb(u128(0x15aabf7ac502a878, 0xd0d26d176fbdc700), v11) ^ v12), *(uint128_u *)(v5 + 0x140051ef0));
}
