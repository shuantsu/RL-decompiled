/* sub_141214f80 @ 0x141214f80
 * 77 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141214f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141214f80 sub_141214f80 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141214f80(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v8;
    int32_t v4;
    void *v5;
    int64_t v6;
    bool v9;

    if ((uint32_t)a3 == 0) {
        return 0;
    }
    v1 = (int64_t)(int32_t)a3 << 3;
    v2 = *(uint64_u *)(a1 + v1 - 8);
    v3 = *(uint64_u *)(a2 + v1 - 8);
    if (v2 != v3) {
        return v2 <= v3 ? (uint32_t)0xffffffff : 1;
    }
    v4 = a3 - 2;
    if (v4 < 0) {
        return 0;
    }
    v5 = a2 + ((int64_t)v4 << 3);
    v6 = v4;
    for (;;) {
        v7 = *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v5);
        v8 = *(uint64_u *)v5;
        if (v7 != v8) {
            v9 = v7 <= v8;
            break;
        }
        v6 = v6 - 1;
        if (v6 <= -1) {
            return 0;
        }
        v5 = v5 - 8;
    }
    return v9 ? (uint32_t)0xffffffff : 1;
}
