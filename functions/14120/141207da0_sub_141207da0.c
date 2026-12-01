/* sub_141207da0 @ 0x141207da0
 * 135 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141207da0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141207da0 sub_141207da0 (135 bytes)
// likely: the result (heuristic)
int32_t sub_141207da0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v8;
    uint8_t v6;
    bool v7;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(a2 + v3) != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if ((int32_t)(v2 + 2) >= (int32_t)v1) {
        return 0;
    }
    v4 = (int32_t)v1 - (int64_t)(int32_t)v3 + (uint64_t)a1;
    v5 = (void *)v4;
    do {
        v6 = *(uint8_t *)(v5 + ((uint64_t)a2 - v4));
        v7 = *(uint8_t *)v5 != v6;
        if (v7) break;
        v5 = v5 + 1;
    } while (v6 != 0);
    if (!v7) {
        v8 = (void *)(v4 - 1);
        if (*(uint8_t *)v8 == 32) {
            return (uint32_t)(uint64_t)v8 - (uint32_t)(uint64_t)a1;
        }
    }
    return 0;
}
