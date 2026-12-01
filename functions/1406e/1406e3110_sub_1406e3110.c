/* sub_1406e3110 @ 0x1406e3110
 * 104 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e316b sub_1409b36d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406e3110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406e3110 sub_1406e3110 (104 bytes)
// likely: the result (heuristic)
void *sub_1406e3110(void *a1)
{
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    return (void *)sub_1409b36d0(&local_78);
}
