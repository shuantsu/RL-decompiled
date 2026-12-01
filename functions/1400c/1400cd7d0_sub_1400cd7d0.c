/* sub_1400cd7d0 @ 0x1400cd7d0
 * 155 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd841 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142001550 g_142001550 arg
 * interface:
 *   signature: i64@rax sub_1400cd7d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400cd7d0 sub_1400cd7d0 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cd7d0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    v3 = *(uint64_u *)a3;
    if (v3 >= a4) {
        return 0;
    }
    do {
        v4 = a4 - v3;
        if (v4 >= 128) {
            v4 = 128;
        }
        v5 = VCALL(a2, 35)(a2, v1, &g_142001550, v4, 0, v2) /* likely */;
        if (v5 != 0) {
            return v5;
        }
        v3 = v4 + *(uint64_u *)a3;
        *(uint64_u *)a3 = v3;
    } while (v3 < a4);
    return 0;
}
