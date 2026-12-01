/* class_141e1c270::vf1 @ 0x140d49e00
 * name: class_141e1c270::vf1 (vtable); C name class_141e1c270__vf1
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49e13 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1c2d0 u"FOnlineAsyncTaskSteamUploadLeaderboardScore completed"
 * class: class_141e1c270 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1c270 vtable_141e1c270 [code]
 * interface:
 *   signature: i64@rax class_141e1c270__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140d49e00 class_141e1c270__vf1 (33 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1c270__vf1(uint64_t a1, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"FOnlineAsyncTaskSteamUploadLeaderboardScore completed") /* likely */;
    return a2;
}
