/* sub_14089fa60 @ 0x14089fa60
 * 130 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089fa75 sub_140d9d4d0
 *   0x14089fa9a sub_14028edf0
 *   0x14089fa9f sub_140d9d4d0
 *   0x14089facd sub_140da12a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14089fa60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da12a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14089fa60 sub_14089fa60 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14089fa60(uint64_t a1, struct s_140da12a0_1 *a2, struct s_140d9d6b0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t local_18;

    if (sub_140d9d4d0() != 0) {
        local_18 = 0;
        sub_14028edf0();
    }
    if (sub_140d9d4d0() != 0) {
        sub_140da12a0(__noarg, a2, a3, 0, 0, 0, 0, 0, 0) /* likely */;
    }
    return;
}
