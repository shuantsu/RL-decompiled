/* sub_14004e080 @ 0x14004e080
 * 479 bytes, 3 blocks, 123 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14004e080(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r15}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004e080 sub_14004e080 (479 bytes)
// likely: the result (heuristic)
int32_t sub_14004e080(uint32_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    void *r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    void *r14; // = r14 at entry
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6;

    v1 = (uint32_t)rax ^ *(uint32_u *)r15;
    v2 = (uint32_t)rbx ^ *(uint32_u *)(r15 + 4);
    v3 = a1 ^ *(uint32_u *)(r15 + 8);
    v4 = a2 ^ *(uint32_u *)(r15 + 12);
    v5 = *(uint32_u *)(r15 + 240) - 1;
    for (;;) {
        v6 = r15 + 16;
        v7 = *(uint32_u *)v6 ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)v1 << 3)) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v2 >> 8) << 3) + 3) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v3 >> 16) << 3) + 2) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v4 >> 24) << 3) + 1));
        v8 = *(uint32_u *)(r15 + 20) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)v2 << 3)) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v3 >> 8) << 3) + 3) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v4 >> 16) << 3) + 2) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v1 >> 24) << 3) + 1));
        v9 = *(uint32_u *)(r15 + 24) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)v3 << 3)) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v4 >> 8) << 3) + 3) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v1 >> 16) << 3) + 2) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v2 >> 24) << 3) + 1));
        v10 = *(uint32_u *)(r15 + 28) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)v4 << 3)) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v1 >> 8) << 3) + 3) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v2 >> 16) << 3) + 2) ^ *(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v3 >> 24) << 3) + 1));
        if (v5 != 1) {
            v1 = v7;
            v2 = v8;
            v3 = v9;
            v4 = v10;
            r15 = v6;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return *(uint32_u *)(r15 + 32) ^ (*(uint8_t *)(r14 + ((uint64_t)(uint8_t)v7 << 3) + 2) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v8 >> 8) << 3)) & 0xff00) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v9 >> 16) << 3)) & 0xff0000) ^ (*(uint32_u *)(r14 + ((uint64_t)(uint8_t)(v10 >> 24) << 3) + 2) & 0xff000000));
}
