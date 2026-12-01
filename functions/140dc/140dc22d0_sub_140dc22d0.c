/* sub_140dc22d0 @ 0x140dc22d0
 * 29 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   PostThreadMessageW (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510834 g_142510834 read 4
 * interface:
 *   signature: void sub_140dc22d0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc22d0 sub_140dc22d0 (29 bytes)
void sub_140dc22d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142510834;
    if (v1 == 0) {
        return;
    }
    PostThreadMessageW(v1, 18, 0, 0) /* likely */; return;
}
