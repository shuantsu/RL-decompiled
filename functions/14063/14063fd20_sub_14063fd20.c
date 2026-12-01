/* sub_14063fd20 @ 0x14063fd20
 * 69 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063fd33 (indirect)
 *   0x14063fd4a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fd290 g_1424fd290 read 8
 *   0x1424fd298 g_1424fd298 read 8
 * interface:
 *   signature: i64@rax sub_14063fd20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14063fd20 sub_14063fd20 (69 bytes)
// likely: the result (heuristic)
uint64_t sub_14063fd20(void *a1)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a1, 22)(a1, *(uint64_u *)&g_1424fd290) /* likely */ == 0) {
        v1 = VCALL(a1, 22)(a1, *(uint64_u *)&g_1424fd298) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
