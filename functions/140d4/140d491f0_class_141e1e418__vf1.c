/* class_141e1e418::vf1 @ 0x140d491f0
 * name: class_141e1e418::vf1 (vtable); C name class_141e1e418__vf1
 * 72 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4922a sub_140398300
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1e460 u"FOnlineAsyncEventSteamServerRulesResponse completed Rule: %s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1e418 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1e418 vtable_141e1e418 [code]
 * interface:
 *   signature: i64@rax class_141e1e418__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e418; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x40_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140d491f0 class_141e1e418__vf1 (72 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1e418__vf1(struct class_141e1e418 *this, struct s_140398300_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x40_32;
    if (this->f0x38_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0x30_64;
    }
    if (this->f0x28_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = this->f0x20_64;
    }
    sub_140398300(a2, u"FOnlineAsyncEventSteamServerRulesResponse completed Rule: %s, Value: %s, bResponseSuccess: %i", v3, v2, v1) /* likely */;
    return a2;
}
