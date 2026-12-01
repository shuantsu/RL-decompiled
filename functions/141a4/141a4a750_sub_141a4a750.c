/* sub_141a4a750 @ 0x141a4a750
 * 17 bytes, 2 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1c50 g_1423a1c50 read 8
 * interface:
 *   signature: void sub_141a4a750()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141a4a750 sub_141a4a750 (17 bytes)
void sub_141a4a750(void)
{
    struct s_14135f700_0 *v1;

    v1 = *(ptr_u *)&g_1423a1c50;
    if (v1 != NULL) {
        sub_14135f700(v1); return;
    }
    return;
}
