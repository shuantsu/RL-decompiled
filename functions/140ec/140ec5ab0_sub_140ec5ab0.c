/* sub_140ec5ab0 @ 0x140ec5ab0
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5ac4 sub_140f4e7e0
 *   0x140ec5acf sub_1403078b0
 * tail calls:
 *   sub_140f25f10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: void sub_140ec5ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f25f10_1; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f25f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec5ab0 sub_140ec5ab0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140ec5ab0(struct s_140f25f10_1 *a1)
{
    struct s_1403078b0_0 *v1;

    v1 = *(ptr_u *)&g_1423db628;
    sub_140f25f10(sub_1403078b0(v1, sub_140f4e7e0()), a1); return;
}
