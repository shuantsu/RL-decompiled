/* sub_141208550 @ 0x141208550
 * 111 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120855f __chkstk
 *   0x14120858c sub_1412085c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141208550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141208550 sub_141208550 (111 bytes)
// likely: the result (heuristic)
int32_t sub_141208550(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = a1;
    __chkstk();
    if ((uint32_t)sub_1412085c0(&shadow_0, 0, &shadow_1, &local_10, &local_18, a3, a4) /* likely */ == 0 || local_18 != 0) {
        return 0xffffffff;
    }
    v1 = local_10;
    return v1 < 0x80000000 ? (uint32_t)v1 : 0xffffffff;
}
