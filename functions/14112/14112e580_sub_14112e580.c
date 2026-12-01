/* sub_14112e580 @ 0x14112e580
 * 130 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14112e580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14112e580 sub_14112e580 (130 bytes)
// likely: the result (heuristic)
int32_t sub_14112e580(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    int32_t v5, v8;
    uint32_t v6;
    void *v7;

    v1 = a3 - 8;
    for (v2 = (uint64_t)a1; v2 <= v1; v2 = v2 + 8) {
        v3 = *(uint64_u *)(a2 - (uint64_t)a1 + v2);
        v4 = *(uint64_u *)v2;
        if (v3 != v4) {
            return (uint32_t)v2 + (((uint32_t)(v3 == v4 ? v1 : ctz64(v3 ^ v4)) >> 3) - (uint32_t)(uint64_t)a1);
        }
    }
    v5 = (uint32_t)v2 - (uint32_t)(uint64_t)a1;
    if (v5 + (uint64_t)a1 >= a3) {
        v6 = v5;
    } else {
        v7 = a2 + v5;
        v6 = v5;
        while (*(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v7) == *(uint8_t *)v7) {
            v8 = v6 + 1;
            if (v8 + (uint64_t)a1 >= a3) {
                v6 = v8;
                break;
            }
            v7 = v7 + 1;
            v6 = v8;
        }
    }
    return v6;
}
