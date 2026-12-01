/* sub_1418403c0 @ 0x1418403c0
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418403d8 sub_141842980
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418403c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141842980_2; /* likely: accessed elsewhere (types.h) */

struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141842980_1; /* likely: accessed elsewhere (types.h) */

// 0x1418403c0 sub_1418403c0 (61 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418403c0(struct class_14208bc40 *a1, struct s_141842980_1 *a2, struct s_141842980_2 *a3, uint64_t a4)
{
    void *v1;

    sub_141842980(a1, a2, a3);
    v1 = (void *)a1->f0x30_64;
    VCALL(v1, 7)(v1, a3, a4) /* likely */; return;
}
