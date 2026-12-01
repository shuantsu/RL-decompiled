/* uint64_t AK::SoundEngine::Query::GetGameObjectFromPlayingID(unsigned int) @ 0x140fa0b40
 * name: ?GetGameObjectFromPlayingID@Query@SoundEngine@AK@@YA_KI@Z (symbol); C name AK__SoundEngine__Query__GetGameObjectFromPlayingID
 * 26 bytes, 2 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fe1fb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__Query__GetGameObjectFromPlayingID(i32 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0b40 AK__SoundEngine__Query__GetGameObjectFromPlayingID (26 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__Query__GetGameObjectFromPlayingID(uint32_t a1)
{
    struct s_140fe1fb0_0 *v1;

    v1 = *(ptr_u *)&g_142517c18;
    if (v1 != NULL) {
        return sub_140fe1fb0(v1, a1);
    }
    return 0xffffffffffffffff;
}
