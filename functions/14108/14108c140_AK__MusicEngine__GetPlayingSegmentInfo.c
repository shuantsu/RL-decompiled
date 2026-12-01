/* enum AKRESULT AK::MusicEngine::GetPlayingSegmentInfo(unsigned int, struct AkSegmentInfo&, bool) @ 0x14108c140
 * name: ?GetPlayingSegmentInfo@MusicEngine@AK@@YA?AW4AKRESULT@@IAEAUAkSegmentInfo@@_N@Z (symbol); C name AK__MusicEngine__GetPlayingSegmentInfo
 * 21 bytes, 1 blocks, 5 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_141092710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519b70 g_142519b70 arg
 * interface:
 *   signature: void AK__MusicEngine__GetPlayingSegmentInfo(i32 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092710_2; /* likely: accessed elsewhere (types.h) */

// 0x14108c140 AK__MusicEngine__GetPlayingSegmentInfo (21 bytes)
// likely: that there is no result (heuristic)
void AK__MusicEngine__GetPlayingSegmentInfo(uint32_t a1, struct s_141092710_2 *a2, uint8_t a3)
{
    sub_141092710(&g_142519b70, a1, a2, a3); return;
}
