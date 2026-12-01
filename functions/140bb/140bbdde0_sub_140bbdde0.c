/* sub_140bbdde0 @ 0x140bbdde0
 * 105 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbddf5 sub_140bca1b0
 *   0x140bbde03 sub_1403ada40
 *   0x140bbde34 sub_1403b9410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140bbdde0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbdde0 sub_140bbdde0 (105 bytes)
// likely: the result (heuristic)
void *sub_140bbdde0(struct s_1403b9410_1 *a1, uint64_t a2)
{
    struct s_1403b9410_0 *v1;

    v1 = (struct s_1403b9410_0 *)sub_140bca1b0();
    if ((uint64_t)a1 == 0xffffffffffffffff) {
        a1 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    return (void *)sub_1403b9410(v1, a1, a2, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
}
