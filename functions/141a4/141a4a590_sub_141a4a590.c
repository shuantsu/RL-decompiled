/* sub_141a4a590 @ 0x141a4a590
 * 39 bytes, 3 blocks, 10 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x1425305a8 g_1425305a8 read 8
 * interface:
 *   signature: void sub_141a4a590()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4a590 sub_141a4a590 (39 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a590(void)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)&g_1425305a8 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v1) /* likely */; return;
}
