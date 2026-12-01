/* sub_1404d0c00 @ 0x1404d0c00
 * 148 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0c1f (indirect)
 *   0x1404d0c2f (indirect)
 *   0x1404d0c44 (indirect)
 *   0x1404d0c54 (indirect)
 *   0x1404d0c67 (indirect)
 *   0x1404d0c7c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404d0c00(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404d0c00 sub_1404d0c00 (148 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_1404d0c00(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = VCALL(a1, 55)(a1) /* likely */;
    if ((uint32_t)VCALL(a1, 4)(a1, a2) /* likely */ == 15) {
        if ((uint32_t)VCALL(a1, 4)(a1, a3) /* likely */ == 15) {
            v2 = VCALL(a1, 25)(a1, (uint32_t)v1) /* likely */;
            return v2;
        }
    }
    v3 = (uint32_t)v1;
    v4 = VCALL(a1, 58)(a1, v3) /* likely */;
    v2 = VCALL(a1, 61)(a1, (uint32_t)v4) /* likely */;
    return v2;
}
