/* sub_141263db0 @ 0x141263db0
 * 63 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263db7 __chkstk
 *   0x141263dc8 sub_14122e090
 *   0x141263ddd sub_14122e090
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141263db0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141263db0 sub_141263db0 (63 bytes)
// likely: the result (heuristic)
void *sub_141263db0(void *a1)
{
    __chkstk();
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a1, 8) != 0) {
        do {
            a1 = a1 + 1;
        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a1, 8) != 0);
    }
    return a1;
}
