/* enum AKRESULT AK::SoundEngine::Query::GetPosition(uint64_t, class AkWorldTransform&) @ 0x140fa0f30
 * name: ?GetPosition@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEAVAkWorldTransform@@@Z (symbol); C name AK__SoundEngine__Query__GetPosition
 * 232 bytes, 7 blocks, 48 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0f45 sub_140fa1b30
 *   0x140fa0f54 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa1006 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517ff8 g_142517ff8 write|addr 8
 *   0x142518000 g_142518000 write 4
 *   0x142518004 g_142518004 write 8
 *   0x14251800c g_14251800c write 4
 *   0x142518010 g_142518010 write 16
 *   0x142518020 g_142518020 write 8
 *   0x142518028 g_142518028 write 4
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetPosition(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa0f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0f30_32) == 16, "");

struct s_140fa0f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0f30_33) == 40, "");

// 0x140fa0f30 AK__SoundEngine__Query__GetPosition (232 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetPosition(uint64_t a1, void *a2)
{
    struct s_140fa0f30_32 *v1;
    uint32_t v2;
    struct s_140fa0f30_33 *v3;
    void *v4;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_140fa1b30(shadow_2);
    v1 = (struct s_140fa0f30_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == NULL) {
        v2 = 15;
        sub_140fa1ef0(shadow_2) /* likely */;
        return v2;
    }
    v3 = (struct s_140fa0f30_33 *)v1->f0x8_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x20_64;
        if (v4 == NULL) {
            *(uint32_u *)&g_142518000 = 0x3f800000;
            *(uint128_u *)&g_142518010 = 0;
            *(uint32_u *)&g_14251800c = 0;
            *(uint64_u *)&g_142518020 = 0;
            *(uint64_u *)&g_142518004 = 0x3f80000000000000;
            *(uint64_u *)&g_142517ff8 = 0;
            *(uint32_u *)&g_142518028 = 0x3ff3f;
            v4 = (void *)&g_142517ff8;
        }
        *(uint128_u *)a2 = *(uint128_u *)v4;
        *(uint128_u *)(a2 + 16) = *(uint128_u *)(v4 + 16);
        *(uint128_u *)(a2 + 32) = *(uint128_u *)(v4 + 32);
        v2 = 1;
        sub_140fa1ef0(shadow_2) /* likely */;
        return v2;
    }
    v2 = 15;
    sub_140fa1ef0(shadow_2) /* likely */;
    return v2;
}
