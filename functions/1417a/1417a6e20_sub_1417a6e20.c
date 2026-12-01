/* sub_1417a6e20 @ 0x1417a6e20
 * 94 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a6e41 _heapwalk (import)
 *   0x1417a6e66 _heapwalk (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417a6e20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a6e20 sub_1417a6e20 (94 bytes)
// likely: the result (heuristic)
int8_t sub_1417a6e20(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    local_28 = 0;
    if ((uint32_t)_heapwalk(&local_28) /* likely */ != -2) {
        return 1;
    }
    do {
        v1 = local_20;
        if (local_18 != 1) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + v1;
        } else {
            *(uint32_u *)a2 = *(uint32_u *)a2 + v1;
        }
    } while ((uint32_t)_heapwalk(&local_28) /* likely */ == -2);
    return 1;
}
