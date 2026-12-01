/* sub_1416d2320 @ 0x1416d2320
 * 65 bytes, 8 blocks, 22 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x14205e048 "CDATA["
 * interface:
 *   signature: i32@rax sub_1416d2320(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d2320 sub_1416d2320 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1416d2320(uint64_t a1, void *a2, void *a3, void *a4)
{
    int64_t v1;

    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) <= 11) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + 1) != 0 || *(uint8_t *)a2 != *(uint8_t *)("CDATA[" + v1)) break;
        v1 = v1 + 1;
        a2 = a2 + 2;
        if (v1 >= 6) {
            *(ptr_u *)a4 = a2;
            return 8;
        }
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
