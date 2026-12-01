/* sub_14174a180 @ 0x14174a180
 * 99 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a1b9 memcpy (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174a180(i64 a0@rcx (unused), i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174a180 sub_14174a180 (99 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14174a180(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a5;
    v2 = a4;
    v3 = a3;
    while (v3 != 0) {
        memcpy(a2, a1, v2) /* likely */;
        a1 = a1 + v1;
        a2 = a2 + v2;
        v3 = v3 - 1;
    }
    return;
}
