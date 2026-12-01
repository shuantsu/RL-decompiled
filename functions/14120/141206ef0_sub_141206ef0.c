/* sub_141206ef0 @ 0x141206ef0
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141206ef5 __chkstk
 *   0x141206f0f PEM_read_bio_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_141206ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

// 0x141206ef0 sub_141206ef0 (41 bytes)
// likely: the result (heuristic)
int32_t sub_141206ef0(struct s_1411e2940_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    return PEM_read_bio_ex(a1, a2, a3, a4, v1, 2);
}
