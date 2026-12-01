/* sub_1403029a0 @ 0x1403029a0
 * 17 bytes, 2 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1403c8760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142385388 g_142385388 read 8
 * interface:
 *   signature: void sub_1403029a0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8760_0; /* likely: accessed elsewhere (types.h) */

// 0x1403029a0 sub_1403029a0 (17 bytes)
void sub_1403029a0(void)
{
    struct s_1403c8760_0 *v1;

    v1 = *(ptr_u *)&g_142385388;
    if (v1 != NULL) {
        sub_1403c8760(v1); return;
    }
    return;
}
