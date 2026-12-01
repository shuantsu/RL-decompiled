/* sub_141255ef0 @ 0x141255ef0
 * 56 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255ef7 __chkstk
 *   0x141255f0a sub_141214250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141255ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x141255ef0 sub_141255ef0 (56 bytes)
// likely: the result (heuristic)
struct s_141214250_16 *sub_141255ef0(void *a1, struct s_141214250_0 *a2)
{
    struct s_141214250_16 *v1;

    __chkstk();
    if (a2 != NULL) {
        v1 = (struct s_141214250_16 *)sub_141214250(a2);
        *(ptr_u *)a1 = v1;
        if (v1 == NULL) {
            return v1;
        }
    }
    return (struct s_141214250_16 *)1;
}
