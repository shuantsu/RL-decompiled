/* enum AKRESULT AK::SoundEngine::Query::GetGameObjectDryLevelValue(uint64_t, uint64_t, float&) @ 0x140fa0a90
 * name: ?GetGameObjectDryLevelValue@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_K0AEAM@Z (symbol); C name AK__SoundEngine__Query__GetGameObjectDryLevelValue
 * 172 bytes, 8 blocks, 43 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0aad sub_140fa1b30
 *   0x140fa0abc class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa0ade sub_140fa0810
 *   0x140fa0ae6 sub_140fa1570
 *   0x140fa0b0b sub_140ffe8c0
 *   0x140fa0b25 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetGameObjectDryLevelValue(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fa0a90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0a90_32) == 24, "");

struct s_140fa0a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0a90_33) == 225, "");

struct s_140ffe7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0a90 AK__SoundEngine__Query__GetGameObjectDryLevelValue (172 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetGameObjectDryLevelValue(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_140fa0a90_32 *v1;
    uint32_t v2;
    struct s_140fa0a90_33 *v3;
    struct s_140ffe7f0_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_3);
    v1 = (struct s_140fa0a90_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == NULL) {
        v2 = 15;
        sub_140fa1ef0(shadow_3) /* likely */;
        return v2;
    }
    v3 = (struct s_140fa0a90_33 *)v1->f0x10_64;
    if (v3 == NULL) {
        v2 = 15;
        sub_140fa1ef0(shadow_3) /* likely */;
        return v2;
    }
    if (v3->f0xe0_8 == 0) {
        v4 = (struct s_140ffe7f0_0 *)sub_140fa1570(sub_140fa0810());
    } else {
        v4 = (void *)v3 + 32;
    }
    *(uint64_u *)local_18 = a2;
    *(uint32_u *)&local_18[8] = 0;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_140ffe8c0(v4, local_18, /*out xmm0*/ &v5);
    *(uint32_u *)a3 = v5;
    v2 = 1;
    sub_140fa1ef0(shadow_3) /* likely */;
    return v2;
}
