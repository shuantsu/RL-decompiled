/* sub_141197440 @ 0x141197440
 * 266 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141197440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141197440 sub_141197440 (266 bytes)
// likely: the result (heuristic)
int32_t sub_141197440(uint64_t a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v6, *v8;
    uint32_t v2, v5, v7, v9, v10, v11, v12;
    bool v3;
    int32_t v4;
    uint8_t v13;

    v1 = (void *)a5;
    v2 = a6;
    if (a4 > 255) {
        return 0;
    }
    v3 = *(uint32_u *)v1 != 0;
    v4 = v2 - 3;
    v5 = v3 + ((uint64_t)(uint32_t)((v4 - (v4 >> 31)) >> 1) << 1);
    if ((int32_t)v5 >= 1) {
        v6 = a2;
        v7 = 1 - (uint32_t)v3;
        do {
            v8 = v6 + 1;
            v9 = ~v7 & 1;
            v10 = shl32(1, (uint8_t)v9) + (*(uint32_u *)(v1 + (((uint64_t)v6 - (uint64_t)a2 + (1 - (uint64_t)v3)) << 2)) - 1);
            v11 = lshr32(v10, (uint8_t)v9);
            v12 = v11 == 0 ? (uint64_t)v9 : (uint64_t)(31 - clz32(v11));
            *(uint8_t *)(v8 + (a1 - (uint64_t)a2) - 1) = v12;
            v13 = v9 + v12;
            *(uint8_t *)v6 = (shl8(1, v13 & 0x1f) - 1) & (uint8_t)v10;
            *(uint8_t *)(v8 + (a3 - (uint64_t)a2) - 1) = v13;
            v6 = v8;
            v7 = v7 + 1;
        } while ((int64_t)((uint64_t)v6 - (uint64_t)a2) < (int32_t)v5);
    }
    return v5;
}
