/* sub_140fd8750 @ 0x140fd8750
 * 159 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd877b class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fd87d4 sub_140fb0190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_140fd8750(v128 a0@xmm0, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd8750 sub_140fd8750 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140fd8750(uint128_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == -1) {
        v1 = 0;
    } else {
        v1 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a3);
    }
    v2 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint32_u *)shadow_2 = a2;
    *(uint8_t *)&shadow_2[4] = 0;
    v3 = *(uint64_u *)shadow_2;
    local_40 = 0;
    local_38 = 0;
    local_30 = 255;
    local_28 = 255;
    local_20 = 0;
    local_48 = v1;
    sub_140fb0190(v2, v3, &local_48, a1, 0, 1, 0);
    return;
}
