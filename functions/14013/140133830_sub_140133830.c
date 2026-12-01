/* sub_140133830 @ 0x140133830
 * 54 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140133844 (indirect)
 *   0x14013384a sub_14009fa20
 * tail calls:
 *   sub_1400a7eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140133830(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7f30_0; /* likely: accessed elsewhere (types.h) */

struct s_14009fa20_0; /* likely: accessed elsewhere (types.h) */

// 0x140133830 sub_140133830 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140133830(void *a1, uint64_t a2, struct s_1400a7f30_0 *a3, uint64_t a4)
{
    void *v1;

    v1 = a1 - 8;
    sub_1400a7eb0(a3, a4, (uint32_t)sub_14009fa20(VCALL(v1, 4)(v1) /* likely */), 0); return;
}
