/* sub_14004e7a0 @ 0x14004e7a0
 * 725 bytes, 4 blocks, 202 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14004e7a0(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004e7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004e7a0_32) == 280, "");

// 0x14004e7a0 sub_14004e7a0 (725 bytes)
// likely: the result (heuristic)
int32_t sub_14004e7a0(uint64_t a1, uint64_t a2)
{
    struct s_14004e7a0_32 *r14; // = r14 at entry
    uint64_t rax; // = rax at entry
    void *r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)shadow_1;
    for (;;) {
        v2 = (uint32_t)rax ^ *(uint32_u *)r15;
        v3 = (uint32_t)rbx ^ *(uint32_u *)(r15 + 4);
        v4 = (uint32_t)a1 ^ *(uint32_u *)(r15 + 8);
        v5 = (uint32_t)a2 ^ *(uint32_u *)(r15 + 12);
        r15 = r15 + 16;
        v6 = *(uint8_t *)((void *)r14 + (uint8_t)v2) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v5 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v4 >> 16)) << 16) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v3 >> 24)) << 24);
        v7 = ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v4 >> 24)) << 24) ^ (*(uint8_t *)((void *)r14 + (uint8_t)v3) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v2 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v5 >> 16)) << 16));
        v8 = ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v5 >> 24)) << 24) ^ (*(uint8_t *)((void *)r14 + (uint8_t)v4) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v3 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v2 >> 16)) << 16));
        v9 = ((uint32_t)*(uint8_t *)((void *)r14 + (v2 >> 24)) << 24) ^ (*(uint8_t *)((void *)r14 + (uint8_t)v5) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v4 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)((void *)r14 + (uint8_t)(v3 >> 16)) << 16));
        if (r15 == v1) break;
        v10 = r14->f0x100_64;
        v11 = r14->f0x108_64;
        v12 = ((uint64_t)v7 << 32) | v6;
        v13 = ((uint64_t)v9 << 32) | v8;
        v14 = r14->f0x110_64;
        v15 = v10 & v12;
        v16 = v10 & v13;
        v17 = ((v12 << 1) & v11) ^ ((v15 - (v15 >> 7)) & v14);
        v18 = ((v13 << 1) & v11) ^ ((v16 - (v16 >> 7)) & v14);
        v19 = v10 & v17;
        v20 = v10 & v18;
        v21 = ((v17 << 1) & v11) ^ ((v19 - (v19 >> 7)) & v14);
        v22 = ((v18 << 1) & v11) ^ ((v20 - (v20 >> 7)) & v14);
        v23 = v10 & v21;
        v24 = v10 & v22;
        v25 = ((v21 << 1) & v11) ^ ((v23 - (v23 >> 7)) & v14);
        v26 = ((v22 << 1) & v11) ^ ((v24 - (v24 >> 7)) & v14);
        v27 = v12 ^ v25;
        v28 = v13 ^ v26;
        v29 = v17 ^ v12 ^ v25;
        v30 = v18 ^ v13 ^ v26;
        v31 = v21 ^ v12 ^ v25;
        v32 = v22 ^ v13 ^ v26;
        v33 = v25 ^ v29 ^ v31;
        v34 = v26 ^ v30 ^ v32;
        rax = rol32((uint32_t)v27, 8) ^ (uint32_t)v33 ^ rol32((uint32_t)v29, 24) ^ rol32((uint32_t)v31, 16);
        rbx = rol32((uint32_t)(v27 >> 32), 8) ^ (uint32_t)(v33 >> 32) ^ rol32((uint32_t)(v29 >> 32), 24) ^ rol32((uint32_t)(v31 >> 32), 16);
        a1 = rol32((uint32_t)v28, 8) ^ (uint32_t)v34 ^ rol32((uint32_t)v30, 24) ^ rol32((uint32_t)v32, 16);
        a2 = rol32((uint32_t)(v28 >> 32), 8) ^ (uint32_t)(v34 >> 32) ^ rol32((uint32_t)(v30 >> 32), 24) ^ rol32((uint32_t)(v32 >> 32), 16);
    }
    return v6 ^ *(uint32_u *)r15;
}
