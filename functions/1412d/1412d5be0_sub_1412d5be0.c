/* sub_1412d5be0 @ 0x1412d5be0
 * 1180 bytes, 1 blocks, 296 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d5be0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d5be0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d5be0_0) == 8, "");

// 0x1412d5be0 sub_1412d5be0 (1180 bytes)
// likely: that there is no result (heuristic)
void sub_1412d5be0(struct s_1412d5be0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint32_u *)(a2 + 68) ^ a1->f0x0_32;
    v2 = (((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v1 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v1 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v1 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v1 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 64) ^ a1->f0x4_32;
    v3 = v1 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v2 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v2 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v2 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v2 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 60));
    v4 = v2 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v3 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v3 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v3 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v3 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 56));
    v5 = v3 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v4 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v4 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v4 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v4 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 52));
    v6 = v4 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v5 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v5 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v5 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v5 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 48));
    v7 = v5 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v6 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v6 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v6 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v6 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 44));
    v8 = v6 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v7 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v7 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v7 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v7 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 40));
    v9 = v7 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v8 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v8 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v8 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v8 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 36));
    v10 = v8 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v9 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v9 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v9 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v9 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 32));
    v11 = v9 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v10 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v10 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v10 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v10 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 28));
    v12 = v10 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v11 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v11 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v11 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v11 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 24));
    v13 = v11 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v12 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v12 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v12 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v12 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 20));
    v14 = v12 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v13 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v13 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v13 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v13 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 16));
    v15 = v13 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v14 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v14 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v14 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v14 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 12));
    v16 = v14 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v15 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v15 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v15 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v15 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 8));
    v17 = v15 ^ ((((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v16 >> 16) + 256) << 2) + 72) + *(uint32_u *)(a2 + ((uint64_t)v16 >> 24 << 2) + 72)) ^ *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)(v16 >> 8) + 512) << 2) + 72)) + *(uint32_u *)(a2 + ((uint64_t)((uint32_t)(uint8_t)v16 + 768) << 2) + 72)) ^ *(uint32_u *)(a2 + 4));
    a1->f0x0_32 = v16 ^ *(uint32_u *)a2;
    a1->f0x4_32 = v17;
    return;
}
