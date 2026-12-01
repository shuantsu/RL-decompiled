/* enum AKRESULT AK::SoundEngine::Query::GetState(unsigned int, unsigned int&) @ 0x140fa1340
 * name: ?GetState@Query@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAI@Z (symbol); C name AK__SoundEngine__Query__GetState_unsigned_int_unsigned_int_ref
 * 81 bytes, 1 blocks, 22 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa1354 sub_140fa1b30
 *   0x140fa1365 sub_140fa60a0
 *   0x140fa1372 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetState_unsigned_int_unsigned_int_ref(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa60a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa1340 AK__SoundEngine__Query__GetState_unsigned_int_unsigned_int_ref (81 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetState_unsigned_int_unsigned_int_ref(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_140fa1b30(shadow_2);
    v1 = sub_140fa60a0(*(uint64_u *)&g_142517c38, a1, a2);
    sub_140fa1ef0(shadow_2) /* likely */;
    return (uint8_t)v1 != 0 ? (uint32_t)1 : 15;
}
