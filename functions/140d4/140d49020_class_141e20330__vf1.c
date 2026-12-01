/* class_141e20330::vf1 @ 0x140d49020
 * name: class_141e20330::vf1 (vtable); C name class_141e20330__vf1
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4903b sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e20380 u"FOnlineAsyncEventSteamLobbyInviteAccepted completed FriendUI..."
 * class: class_141e20330 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e20330 vtable_141e20330 [code]
 * interface:
 *   signature: i64@rax class_141e20330__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e20330; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140d49020 class_141e20330__vf1 (41 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e20330__vf1(struct class_141e20330 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"FOnlineAsyncEventSteamLobbyInviteAccepted completed FriendUID: %I64u, LobbyUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
    return a2;
}
