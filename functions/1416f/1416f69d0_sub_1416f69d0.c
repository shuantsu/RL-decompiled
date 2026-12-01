/* sub_1416f69d0 @ 0x1416f69d0
 * 106 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f69fe sub_1416f73f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f69d0(i64 a0@rcx, i64 a1@rdx, ...)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f69d0 sub_1416f69d0 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f69d0(void *a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = r8;
    shadow_3 = r9;
    local_28 = (uint64_t)a1;
    local_18 = a2;
    local_20 = 0;
    v1 = sub_1416f73f0(&local_28, sub_1416f6830, r8, &shadow_3) /* likely */;
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = local_18;
    if (v2 != 0) {
        if (v2 == local_20) {
            *(uint8_t *)(local_28 - 1) = 0;
            return (uint32_t)v1;
        }
        *(uint8_t *)local_28 = 0;
    }
    return (uint32_t)v1;
}
