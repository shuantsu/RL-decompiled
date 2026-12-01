/* sub_140d9a460 @ 0x140d9a460
 * 88 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9a494 CancelIo (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d9a460(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d9a460 sub_140d9a460 (88 bytes)
// likely: that there is no result (heuristic)
void sub_140d9a460(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2;

    if (a2 < 1) {
        return;
    }
    v1 = (uint32_t)a2;
    do {
        v2 = *(uint128_u *)a3;
        if (*(uint8_t *)*(uint64_u *)a4 != 0) {
            CancelIo(*(uint64_u *)((uint64_t)v2 + 16), v2) /* likely */;
        }
        a4 = a4 + 8;
        a3 = a3 + 24;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
