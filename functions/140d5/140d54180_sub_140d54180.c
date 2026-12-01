/* sub_140d54180 @ 0x140d54180
 * 34 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd28 g_14250dd28 read 8
 * interface:
 *   signature: i64@rax sub_140d54180()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d54180 sub_140d54180 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_140d54180(void)
{
    void *v1;

    if (*(uint32_u *)&g_14250dd18 != 0) {
        v1 = *(ptr_u *)&g_14250dd28;
        if (v1 != NULL) {
            return VCALL(v1, 9)(v1) /* likely */;
        }
    }
    return 0xffffffff;
}
