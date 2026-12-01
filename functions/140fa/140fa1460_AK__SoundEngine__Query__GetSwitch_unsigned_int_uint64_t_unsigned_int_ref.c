/* enum AKRESULT AK::SoundEngine::Query::GetSwitch(unsigned int, uint64_t, unsigned int&) @ 0x140fa1460
 * name: ?GetSwitch@Query@SoundEngine@AK@@YA?AW4AKRESULT@@I_KAEAI@Z (symbol); C name AK__SoundEngine__Query__GetSwitch_unsigned_int_uint64_t_unsigned_int_ref
 * 173 bytes, 1 blocks, 40 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa147c sub_140fa1b30
 *   0x140fa14a4 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa14de sub_140faf190
 *   0x140fa14f6 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetSwitch_unsigned_int_uint64_t_unsigned_int_ref(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa1460 AK__SoundEngine__Query__GetSwitch_unsigned_int_uint64_t_unsigned_int_ref (173 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetSwitch_unsigned_int_uint64_t_unsigned_int_ref(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_140fdc0b0_0 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_0);
    v1 = *(ptr_u *)&g_pRegistryMgr;
    local_40 = 0;
    local_38 = 0;
    local_20 = 0;
    local_30 = 255;
    local_28 = 255;
    v2 = CAkRegistryMgr__GetObj(v1, a2);
    v3 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint32_u *)shadow_3 = a1;
    *(uint8_t *)&shadow_3[4] = 2;
    v4 = *(uint64_u *)shadow_3;
    local_48 = v2;
    v5 = sub_140faf190(v3, v4, &local_48, &shadow_2, 0);
    *(uint32_u *)a3 = shadow_2;
    sub_140fa1ef0(shadow_0) /* likely */;
    return v5;
}
