/* enum AKRESULT AK::SoundEngine::Query::GetListenerPosition(uint64_t, class AkWorldTransform&) @ 0x140fa0ba0
 * name: ?GetListenerPosition@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEAVAkWorldTransform@@@Z (symbol); C name AK__SoundEngine__Query__GetListenerPosition
 * 116 bytes, 5 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0bb5 sub_140fa1b30
 *   0x140fa0bc4 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa0c02 sub_140fa1ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetListenerPosition(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0ba0_32) == 40, "");

// 0x140fa0ba0 AK__SoundEngine__Query__GetListenerPosition (116 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetListenerPosition(uint64_t a1, void *a2)
{
    struct s_140fa0ba0_32 *v1;
    void *v2;
    uint32_t v3;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_140fa1b30(shadow_2);
    v1 = (struct s_140fa0ba0_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            *(uint128_u *)a2 = *(uint128_u *)(v2 + 96);
            *(uint128_u *)(a2 + 16) = *(uint128_u *)(v2 + 112);
            *(uint128_u *)(a2 + 32) = *(uint128_u *)(v2 + 128);
            v3 = 1;
            sub_140fa1ef0(shadow_2) /* likely */;
            return v3;
        }
    }
    v3 = 2;
    sub_140fa1ef0(shadow_2) /* likely */;
    return v3;
}
