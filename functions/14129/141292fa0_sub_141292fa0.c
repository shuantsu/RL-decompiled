/* sub_141292fa0 @ 0x141292fa0
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141292fa7 __chkstk
 *   0x141292fd7 sub_14126fed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141292fa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_3; /* likely: accessed elsewhere (types.h) */

// 0x141292fa0 sub_141292fa0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_141292fa0(uint64_t a1, struct s_141214b70_0 *a2, struct s_14126fed0_1 *a3, struct s_141214390_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    struct s_14126fed0_3 *v2;

    v1 = a6;
    v2 = (struct s_14126fed0_3 *)a5;
    v3 = a7;
    __chkstk();
    sub_14126fed0(a2, a3, a4, v2, v1, v3);
    return;
}
