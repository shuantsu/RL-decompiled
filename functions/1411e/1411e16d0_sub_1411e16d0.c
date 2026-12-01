/* sub_1411e16d0 @ 0x1411e16d0
 * 72 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e16d5 __chkstk
 * tail calls:
 *   (through a pointer)
 *   malloc (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239d0c0 g_14239d0c0 write 4
 *   0x14239d0c8 g_14239d0c8 read 8
 * interface:
 *   signature: i64@rax sub_1411e16d0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e16d0 sub_1411e16d0 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e16d0(uint64_t a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)&g_14239d0c8;
    if (v1 != (uint64_t)sub_1411e16d0) {
        return ((fn_t)v1)(a1, rdx, r8, sub_1411e16d0) /* likely */;
    }
    if (a1 != 0) {
        *(uint32_u *)&g_14239d0c0 = 0;
        return malloc(a1, rdx, r8, sub_1411e16d0) /* likely */;
    }
    return 0;
}
