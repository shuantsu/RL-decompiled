/* sub_141a4a4f0 @ 0x141a4a4f0
 * 49 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfd5e8 g_141dfd5e8 stored
 *   0x1423a1490 g_1423a1490 write|addr|arg 8
 *   0x14251fc20 g_14251fc20 read|write 8
 * interface:
 *   signature: void sub_141a4a4f0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4a4f0 sub_141a4a4f0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a4f0(void)
{
    *(ptr_u *)&g_1423a1490 = (void *)&g_141dfd5e8;
    if (*(uint64_u *)&g_14251fc20 == (uint64_t)&g_1423a1490) {
        *(uint64_u *)&g_14251fc20 = 0;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&g_1423a1490); return;
}
