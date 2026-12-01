/* class_141f17088::vf35 @ 0x140f9dd30
 * name: class_141f17088::vf35 (vtable); C name class_141f17088__vf35
 * 225 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9dd56 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140f9ddfb sub_140fb0190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f17088 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf35(i64 a0@rcx (unused), i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9dd30 class_141f17088__vf35 (225 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf35(uint64_t a1, uint32_t a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_57;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_38;
    uint8_t local_30;
    uint64_t local_28;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    if (a4 == -1) {
        v1 = 0;
    } else {
        v1 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a4);
    }
    shadow_3 = a5;
    shadow_3_4 = a6;
    local_60 = (uint64_t)&shadow_3;
    local_58 = a7;
    local_50 = v1;
    v2 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint32_u *)local_68 = a2;
    *(uint8_t *)&local_68[4] = 0;
    v3 = *(uint64_u *)local_68;
    local_57 = 1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 255;
    local_30 = 255;
    local_28 = 0;
    sub_140fb0190(v2, v3, &local_50, a3, &local_60, 1, 0);
    return;
}
