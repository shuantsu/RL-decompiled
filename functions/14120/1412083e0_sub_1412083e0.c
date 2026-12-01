/* sub_1412083e0 @ 0x1412083e0
 * 119 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412083ef __chkstk
 *   0x14120842e sub_1412085c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412083e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412083e0 sub_1412083e0 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1412083e0(void *a1, uint64_t a2, uint64_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_3 = r9;
    __chkstk();
    local_20 = a2;
    local_18 = (uint64_t)a1;
    if ((uint32_t)sub_1412085c0(&local_18, 0, &local_20, &local_10, &local_28, a3, &shadow_3) == 0 || local_28 != 0) {
        v1 = 0xffffffff;
    } else {
        v2 = local_10;
        v1 = v2 < 0x80000000 ? (uint32_t)v2 : 0xffffffff;
    }
    return v1;
}
