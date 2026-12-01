/* class_141e1a928::vf1 @ 0x140d490c0
 * name: class_141e1a928::vf1 (vtable); C name class_141e1a928__vf1
 * 56 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d490ea sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1a970 u"FOnlineAsyncEventSteamRichPresenceJoinRequest completed Frie..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1a928 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1a928 vtable_141e1a928 [code]
 * interface:
 *   signature: i64@rax class_141e1a928__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a928; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140d490c0 class_141e1a928__vf1 (56 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1a928__vf1(struct class_141e1a928 *this, struct s_140398300_0 *a2)
{
    uint64_t v1;

    if (this->f0x28_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x20_64;
    }
    sub_140398300(a2, u"FOnlineAsyncEventSteamRichPresenceJoinRequest completed FriendUID: %I64u, ConnectURL: %s", this->f0x18_64, v1) /* likely */;
    return a2;
}
