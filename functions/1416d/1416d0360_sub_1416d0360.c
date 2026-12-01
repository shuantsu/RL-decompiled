/* sub_1416d0360 @ 0x1416d0360
 * 155 bytes, 16 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d0389 sub_1416d5b30
 *   0x1416d03bd sub_1416d5b30
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d0360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d0360 sub_1416d0360 (155 bytes)
// likely: the result (heuristic)
int32_t sub_1416d0360(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v3;
    uint64_t v2, v4;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 != 0) {
        v2 = sub_1416d5b30(v1, *(uint8_t *)(a2 + 1));
    } else {
        v2 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
    }
    if ((uint32_t)v2 - 24 > 1) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    a2 = a2 + 2;
    if (a2 == a3) {
        return 0xffffffff;
    }
    for (;;) {
        v3 = *(uint8_t *)a2;
        if (v3 != 0) {
            v4 = sub_1416d5b30(v3, *(uint8_t *)(a2 + 1));
        } else {
            v4 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)v4 == 18) {
            *(ptr_u *)a4 = a2 + 2;
            return 10;
        }
        if ((uint32_t)v4 - 24 > 1) break;
        a2 = a2 + 2;
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
