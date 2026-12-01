/* sub_1416f6ad0 @ 0x1416f6ad0
 * 95 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6af3 sub_1416f73f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f6ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f6ad0 sub_1416f6ad0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6ad0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = a1;
    local_18 = a2;
    local_20 = 0;
    v1 = sub_1416f73f0(&local_28, sub_1416f6830, a3, a4);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = local_18;
    if (v2 != 0) {
        if (v2 == local_20) {
            *(uint8_t *)(local_28 - 1) = 0;
            return v1;
        }
        *(uint8_t *)local_28 = 0;
    }
    return (uint64_t)(uint32_t)v1;
}
