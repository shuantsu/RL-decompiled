/* sub_1416d4670 @ 0x1416d4670
 * 103 bytes, 10 blocks, 31 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d4670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d4670 sub_1416d4670 (103 bytes)
// likely: the result (heuristic)
int32_t sub_1416d4670(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1;

    if (a2 == a3) {
        return 0xffffffff;
    }
    if ((uint8_t)(*(uint8_t *)(a1 + *(uint8_t *)a2 + 144) - 24) > 1) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    a2 = a2 + 1;
    if (a2 == a3) {
        return 0xffffffff;
    }
    for (;;) {
        v1 = *(uint8_t *)(a1 + *(uint8_t *)a2 + 144);
        if (v1 == 18) break;
        if ((uint8_t)(v1 - 24) > 1) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        a2 = a2 + 1;
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
    *(ptr_u *)a4 = a2 + 1;
    return 10;
}
