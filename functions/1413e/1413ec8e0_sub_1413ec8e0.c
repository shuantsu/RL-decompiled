/* sub_1413ec8e0 @ 0x1413ec8e0
 * 291 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec915 sub_1413741d0
 *   0x1413ec926 sub_141374e20
 *   0x1413ec937 sub_141374e20
 *   0x1413ec948 sub_141374e20
 *   0x1413ec954 sub_1413eec40
 *   0x1413ec965 sub_141374e20
 *   0x1413ec97b sub_141374e20
 *   0x1413ec991 sub_141374e20
 *   0x1413ec9a7 sub_141374e20
 *   0x1413ec9b3 sub_1413eec40
 *   0x1413ec9c4 sub_141374e20
 *   0x1413ec9df sub_1413ecaf0
 *   0x1413ec9e9 sub_1413743b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ec8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413ec8e0 sub_1413ec8e0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_1413ec8e0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1;
    uint64_t local_38;

    if (a1 != NULL) {
        sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
        sub_141374e20(&local_38, a2, 0xffffffffffffffff);
        sub_141374e20(&local_38, a3, 0xffffffffffffffff);
        sub_141374e20(&local_38, a4, 0xffffffffffffffff);
        sub_141374e20(&local_38, sub_1413eec40(a5), 0xffffffffffffffff);
        sub_141374e20(&local_38, a6, 0xffffffffffffffff);
        sub_141374e20(&local_38, a7, 0xffffffffffffffff);
        sub_141374e20(&local_38, a8, 0xffffffffffffffff);
        sub_141374e20(&local_38, sub_1413eec40(a9), 0xffffffffffffffff);
        v1 = local_38;
        sub_1413ecaf0(a1, v1 != 0 ? v1 : (uint64_t)&g_141f45ceb);
        sub_1413743b0(&local_38);
    }
    return;
}
