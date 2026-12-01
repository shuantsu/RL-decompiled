/* enum AKRESULT AK::SoundEngine::Query::GetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int&) @ 0x140fa0930
 * name: ?GetGameObjectAuxSendValues@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KPEAUAkAuxSendValue@@AEAI@Z (symbol); C name AK__SoundEngine__Query__GetGameObjectAuxSendValues
 * 349 bytes, 18 blocks, 97 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa096b sub_140fa1b30
 *   0x140fa097a class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa0989 sub_140fa1ef0
 *   0x140fa09a8 sub_141000500
 *   0x140fa09bf sub_140fa0810
 *   0x140fa09c7 sub_140fa0680
 *   0x140fa09de sub_140fa0810
 *   0x140fa09e6 sub_140fa1570
 *   0x140fa0a0d sub_140ffe900
 *   0x140fa0a17 sub_140fa1ef0
 *   0x140fa0a69 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetGameObjectAuxSendValues(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141000500_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffe900_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0680_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0930 AK__SoundEngine__Query__GetGameObjectAuxSendValues (349 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetGameObjectAuxSendValues(uint64_t a1, void *a2, void *a3)
{
    struct s_141000500_0 *v1;
    uint64_t v2, v9;
    struct s_140ffe900_0 *v3;
    void *v4, *v6;
    uint32_t v5, v7, v8, v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)a3 == 0) {
        return 31;
    }
    if (a2 == NULL) {
        return 31;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140fa1b30(shadow_2);
    v1 = (struct s_141000500_0 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == NULL) {
        sub_140fa1ef0(shadow_2) /* likely */;
        return 15;
    }
    v2 = sub_141000500(v1);
    if (*(uint8_t *)(v2 + 225) == 0) {
        v3 = (struct s_140ffe900_0 *)sub_140fa0680(sub_140fa0810());
    } else {
        v3 = (struct s_140ffe900_0 *)(v2 + 112);
    }
    if (*(uint8_t *)(v2 + 224) == 0) {
        v4 = (void *)sub_140fa1570(sub_140fa0810());
    } else {
        v4 = (void *)(v2 + 32);
    }
    sub_140ffe900(v3, &local_28, 1.0f, 0.0, 0, v4 + 48);
    sub_140fa1ef0(shadow_2) /* likely */;
    v5 = *(uint32_u *)a3;
    v6 = (void *)local_28;
    v7 = v5 >= *(uint32_u *)local_20 ? *(uint32_u *)local_20 : v5;
    *(uint32_u *)a3 = v7;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = v8;
            v10 = v8 + 1;
            *(uint128_u *)(a2 + (v9 << 4)) = *(uint128_u *)(v6 + (v9 << 5));
            v8 = v10;
        } while (v8 < *(uint32_u *)a3);
    }
    if (v6 != NULL) {
        *(uint32_u *)local_20 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return 1;
}
