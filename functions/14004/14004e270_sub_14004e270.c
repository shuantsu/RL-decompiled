/* sub_14004e270 @ 0x14004e270
 * 591 bytes, 4 blocks, 157 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14004e270(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004e270 sub_14004e270 (591 bytes)
// likely: the result (heuristic)
int32_t sub_14004e270(uint64_t a1, uint64_t a2)
{
    void *r14; // = r14 at entry
    uint64_t rax; // = rax at entry
    void *r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)shadow_1;
    for (;;) {
        v2 = (uint32_t)rax ^ *(uint32_u *)r15;
        v3 = (uint32_t)rbx ^ *(uint32_u *)(r15 + 4);
        v4 = (uint32_t)a1 ^ *(uint32_u *)(r15 + 8);
        v5 = (uint32_t)a2 ^ *(uint32_u *)(r15 + 12);
        r15 = r15 + 16;
        v6 = *(uint8_t *)(r14 + (uint8_t)v2) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v3 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v4 >> 16)) << 16) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v5 >> 24)) << 24);
        v7 = *(uint8_t *)(r14 + (uint8_t)v3) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v4 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v5 >> 16)) << 16) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v2 >> 24)) << 24);
        v8 = ((uint32_t)*(uint8_t *)(r14 + (v3 >> 24)) << 24) ^ (*(uint8_t *)(r14 + (uint8_t)v4) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v5 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v2 >> 16)) << 16));
        v9 = ((uint32_t)*(uint8_t *)(r14 + (v4 >> 24)) << 24) ^ (*(uint8_t *)(r14 + (uint8_t)v5) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v2 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)(r14 + (uint8_t)(v3 >> 16)) << 16));
        if (r15 == v1) break;
        v10 = v6 & 0x80808080;
        v11 = v7 & 0x80808080;
        v12 = ((v6 << 1) & 0xfefefefe) ^ ((v10 - (v10 >> 7)) & 0x1b1b1b1b);
        v13 = ((v7 << 1) & 0xfefefefe) ^ ((v11 - (v11 >> 7)) & 0x1b1b1b1b);
        v14 = v8 & 0x80808080;
        v15 = v9 & 0x80808080;
        v16 = ((v8 << 1) & 0xfefefefe) ^ ((v14 - (v14 >> 7)) & 0x1b1b1b1b);
        v17 = ((v9 << 1) & 0xfefefefe) ^ ((v15 - (v15 >> 7)) & 0x1b1b1b1b);
        rax = rol32(v6 ^ v12, 24) ^ v12 ^ ror32(v6, 16) ^ ror32(v6, 24);
        rbx = rol32(v7 ^ v13, 24) ^ v13 ^ ror32(v7, 16) ^ ror32(v7, 24);
        a1 = rol32(v8 ^ v16, 24) ^ v16 ^ ror32(v8, 16) ^ ror32(v8, 24);
        a2 = rol32(v9 ^ v17, 24) ^ v17 ^ ror32(v9, 16) ^ ror32(v9, 24);
    }
    return v6 ^ *(uint32_u *)r15;
}
