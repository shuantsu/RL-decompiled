/* sub_141171e00 @ 0x141171e00
 * 268 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141171e00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171e00 sub_141171e00 (268 bytes)
// likely: the result (heuristic)
int32_t sub_141171e00(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v11, v12;
    uint32_t v7, v8, v9, v13, v14;
    int64_t v10;

    if (a3 <= 1) {
        return 40;
    }
    v1 = 0x40000000 / (uint64_t)a3;
    if (a2 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v2 + 1;
        v8 = v3 << 3;
        v9 = (uint32_t)(((v7 == 0 ? (uint64_t)a1 : (uint64_t)(31 - clz32(v7))) << 1) + 1) + (uint32_t)v4;
        return (v8 < v9 ? v8 : v9) + 40 + (uint32_t)v6 + (uint32_t)(v5 >> 13);
    }
    v10 = 0;
    v2 = 0;
    v3 = 0;
    v11 = (uint64_t)a1;
    v4 = 0;
    v12 = v1;
    v6 = 0;
    v5 = 0;
    do {
        v13 = *(uint32_u *)(a1 + (v10 << 2));
        if (v13 != 0) {
            if ((uint32_t)v2 != 0) {
                v14 = v2 + 1;
                v12 = v14;
                v4 = (uint32_t)(v4 + ((v14 == 0 ? v11 : (uint64_t)(31 - clz32(v14))) << 1));
                v2 = 0;
            }
            v12 = v13 == 0 ? v12 : (uint64_t)(31 - clz32(v13));
            v11 = (uint64_t)(v13 * (uint32_t)v1) >> 17;
            v3 = (uint32_t)v3 + 1;
            v4 = (uint32_t)v4 + 1;
            v6 = (uint32_t)(v6 + (v12 << 1)) + 1;
            v5 = v5 + *(uint32_u *)(g_141f4cc20 + (v11 << 2)) * (uint64_t)v13;
        } else {
            v2 = (uint32_t)v2 + 1;
        }
        v10 = v10 + 1;
    } while (v10 < a2);
    if ((uint32_t)v3 == 1) {
        return v3 + 47;
    }
    a1 = (void *)v11;
    v7 = v2 + 1;
    v8 = v3 << 3;
    v9 = (uint32_t)(((v7 == 0 ? (uint64_t)a1 : (uint64_t)(31 - clz32(v7))) << 1) + 1) + (uint32_t)v4;
    return (v8 < v9 ? v8 : v9) + 40 + (uint32_t)v6 + (uint32_t)(v5 >> 13);
}
