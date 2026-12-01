/* enum AKRESULT AK::SoundEngine::Query::GetMaxRadius(class AkArray<struct AK::SoundEngine::Query::GameObjDst, struct AK::SoundEngine::Query::GameObjDst const&, struct AkArrayAllocatorNoAlign<0>, struct AkGrowByPolicy_Proportional, struct AkAssignmentMovePolicy<struct AK::SoundEngine::Query::GameObjDst> >&) @ 0x140fa0d40
 * name: ?GetMaxRadius@Query@SoundEngine@AK@@YA?AW4AKRESULT@@AEAV?$AkArray@UGameObjDst@Query@SoundEngine@AK@@AEBU1234@U?$AkArrayAllocatorNoAlign@$0A@@@UAkGrowByPolicy_Proportional@@U?$AkAssignmentMovePolicy@UGameObjDst@Query@SoundEngine@AK@@@@@@@Z (symbol); C name AK__SoundEngine__Query__GetMaxRadius_h7d11bd1f
 * 47 bytes, 1 blocks, 14 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0d4e sub_140fa1b30
 *   0x140fa0d56 sub_140ff43a0
 *   0x140fa0d62 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetMaxRadius_h7d11bd1f(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff43a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ff43a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0d40 AK__SoundEngine__Query__GetMaxRadius_h7d11bd1f (47 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetMaxRadius_h7d11bd1f(struct s_140ff43a0_0 *a1)
{
    uint64_t v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    v1 = sub_140ff43a0(a1);
    sub_140fa1ef0(shadow_1) /* likely */;
    return v1;
}
