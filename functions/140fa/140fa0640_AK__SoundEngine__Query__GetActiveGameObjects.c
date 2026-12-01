/* enum AKRESULT AK::SoundEngine::Query::GetActiveGameObjects(class AkArray<uint64_t, uint64_t, struct AkArrayAllocatorNoAlign<0>, struct AkGrowByPolicy_Proportional, struct AkAssignmentMovePolicy<uint64_t> >&) @ 0x140fa0640
 * name: ?GetActiveGameObjects@Query@SoundEngine@AK@@YA?AW4AKRESULT@@AEAV?$AkArray@_K_KU?$AkArrayAllocatorNoAlign@$0A@@@UAkGrowByPolicy_Proportional@@U?$AkAssignmentMovePolicy@_K@@@@@Z (symbol); C name AK__SoundEngine__Query__GetActiveGameObjects
 * 54 bytes, 1 blocks, 15 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa064e sub_140fa1b30
 *   0x140fa065d sub_140fdbf60
 *   0x140fa0669 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetActiveGameObjects(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140fdbf60_1; /* likely: accessed elsewhere (types.h) */

struct s_140fdbf60_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0640 AK__SoundEngine__Query__GetActiveGameObjects (54 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetActiveGameObjects(struct s_140fdbf60_1 *a1)
{
    uint64_t v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    v1 = sub_140fdbf60(*(uint64_u *)&g_pRegistryMgr, a1);
    sub_140fa1ef0(shadow_1) /* likely */;
    return v1;
}
