/* sub_1416f6900 @ 0x1416f6900
 * 152 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f693b sub_1416f73f0
 *   0x1416f6973 (indirect)
 *   0x1416f698b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416f6900(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f6900 sub_1416f6900 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f6900(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if ((uint32_t)sub_1416f73f0(&local_28, sub_1416f6850, a1, &shadow_1) == -1 || local_10 != 0) {
        if (local_18 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(local_28) /* likely */;
        }
        return 0;
    }
    if (local_18 == 0) {
        return ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb) /* likely */;
    }
    *(uint8_t *)(local_20 + local_28) = 0;
    return local_28;
}
