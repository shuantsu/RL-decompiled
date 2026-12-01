/* sub_1413ec7f0 @ 0x1413ec7f0
 * 240 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec825 sub_1413741d0
 *   0x1413ec836 sub_141374e20
 *   0x1413ec847 sub_141374e20
 *   0x1413ec858 sub_141374e20
 *   0x1413ec86e sub_141374e20
 *   0x1413ec884 sub_141374e20
 *   0x1413ec890 sub_1413eec40
 *   0x1413ec8a1 sub_141374e20
 *   0x1413ec8bc sub_1413ecaf0
 *   0x1413ec8c6 sub_1413743b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ec7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413ec7f0 sub_1413ec7f0 (240 bytes)
// likely: that there is no result (heuristic)
void sub_1413ec7f0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    uint64_t local_38;

    if (a1 != NULL) {
        sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
        sub_141374e20(&local_38, a2, 0xffffffffffffffff);
        sub_141374e20(&local_38, a3, 0xffffffffffffffff);
        sub_141374e20(&local_38, a4, 0xffffffffffffffff);
        sub_141374e20(&local_38, a5, 0xffffffffffffffff);
        sub_141374e20(&local_38, a6, 0xffffffffffffffff);
        sub_141374e20(&local_38, sub_1413eec40(a7), 0xffffffffffffffff);
        v1 = local_38;
        sub_1413ecaf0(a1, v1 != 0 ? v1 : (uint64_t)&g_141f45ceb);
        sub_1413743b0(&local_38);
    }
    return;
}
