/* sub_140134760 @ 0x140134760
 * 50 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140134773 (indirect)
 *   0x140134782 sub_1400b5f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140134760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b21d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b5f70_3; /* likely: accessed elsewhere (types.h) */

// 0x140134760 sub_140134760 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_140134760(void *a1, uint64_t a2, struct s_1400b21d0_0 *a3, struct s_1400b21d0_2 *a4)
{
    sub_1400b5f70(a2, a3, a4, VCALL(a1, 4)(a1) /* likely */);
    return a2;
}
