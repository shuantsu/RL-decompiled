/* sub_14195df30 @ 0x14195df30
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195df41 sub_1419609d0
 *   0x14195df54 sub_141968410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14195df30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141968410_1; /* likely: accessed elsewhere (types.h) */

struct s_1419609d0_16; /* likely: accessed elsewhere (types.h) */

// 0x14195df30 sub_14195df30 (55 bytes)
// likely: that there is no result (heuristic)
void sub_14195df30(void *a1, struct s_141968410_1 *a2)
{
    struct s_1419609d0_16 *v1;

    v1 = (struct s_1419609d0_16 *)sub_1419609d0(a1 + 8);
    if (v1 != NULL) {
        sub_141968410(v1, a2);
    }
    return;
}
