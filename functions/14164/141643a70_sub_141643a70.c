/* sub_141643a70 @ 0x141643a70
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141643a7c (indirect)
 * tail calls:
 *   sub_1413d2190
 *   sub_1413d1b90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141643a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d2190_1; /* likely: accessed elsewhere (types.h) */

// 0x141643a70 sub_141643a70 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141643a70(void *a1, struct s_1413d1b90_0 *a2)
{
    struct s_1413d2190_1 *v1;

    v1 = (struct s_1413d2190_1 *)VCALL(a1, 25)(a1) /* likely */;
    if (v1 == NULL) {
        sub_1413d1b90(a2); return;
    }
    sub_1413d2190(a2, v1); return;
}
