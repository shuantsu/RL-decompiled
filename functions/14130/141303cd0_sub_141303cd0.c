/* sub_141303cd0 @ 0x141303cd0
 * 70 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303cd7 __chkstk
 *   0x141303cf5 sub_14133e140
 * tail calls:
 *   aes_set_ctx_params
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141303cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1413041f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141303cd0 sub_141303cd0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141303cd0(struct s_1413041f0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = a5;
    __chkstk();
    if ((uint32_t)sub_14133e140(a1, a2, a3, a4, v2, 0) != 0) {
        aes_set_ctx_params(a1, v1); return;
    }
    return;
}
