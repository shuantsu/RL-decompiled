/* sub_141248590 @ 0x141248590
 * 93 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124859b __chkstk
 *   0x1412485da sub_14121ee10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f89f90 g_141f89f90 arg
 * interface:
 *   signature: i8@rax sub_141248590(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eee0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141248590 sub_141248590 (93 bytes)
// likely: the result (heuristic)
int8_t sub_141248590(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    bool v1;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    __chkstk();
    local_30 = a2;
    local_20 = (uint64_t)a3;
    local_38 = (uint64_t)&local_28;
    local_18 = 0;
    local_24 = 4;
    local_28 = a4;
    v1 = sub_14121ee10(&g_141f89f90, &local_38, &shadow_0) != 0;
    return v1;
}
