/* sub_1411b4c70 @ 0x1411b4c70
 * 77 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b4c75 __chkstk
 *   0x1411b4cb3 tls13_hkdf_expand
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f5a8c8 "finished"
 * interface:
 *   signature: i32@rax sub_1411b4c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b5530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b4c70 sub_1411b4c70 (77 bytes)
// likely: the result (heuristic)
int32_t sub_1411b4c70(struct s_1411b5530_0 *a1, struct s_1411f3af0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    return tls13_hkdf_expand(a1, a2, a3, "finished", 8, 0, 0, a4, v1, 1);
}
