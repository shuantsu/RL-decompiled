/* sub_1411f59d0 @ 0x1411f59d0
 * 50 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f59d5 __chkstk
 *   0x1411f59f8 evp_cipher_init_internal
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411f59d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f59d0 sub_1411f59d0 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f59d0(struct s_1411f6fa0_0 *a1, void *a2, struct s_141228880_0 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a5;
    v2 = a6;
    __chkstk();
    return evp_cipher_init_internal(a1, a2, a3, a4, v1, v2, 0);
}
