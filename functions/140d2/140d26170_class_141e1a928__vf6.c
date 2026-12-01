/* class_141e1a928::vf6 @ 0x140d26170
 * name: class_141e1a928::vf6 (vtable); C name class_141e1a928__vf6
 * 138 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2619e sub_140397280
 *   0x140d261ce sub_140397080
 *   0x140d261ea sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1ab58 u"SteamConnectID="
 *   0x141e1ab80 u"RichPresenceJoinRequest: Failed to parse join player ID"
 *   0x141e1abf0 u"SteamConnectIP="
 *   0x141e1ac10 u"RichPresenceJoinRequest: Failed to parse Payload"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1a928 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1a928 vtable_141e1a928 [code]
 * interface:
 *   signature: void class_141e1a928__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a928; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d26170 class_141e1a928__vf6 (138 bytes)
// likely: that there is no result (heuristic)
void class_141e1a928__vf6(struct class_141e1a928 *this)
{
    void *v1, *v2;
    uint64_t v3;

    if (this->f0x28_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)this->f0x20_64;
    }
    if ((uint32_t)sub_140397180(v1, u"SteamConnectID=", (void *)this + 24) != 0) {
        if (this->f0x28_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)this->f0x20_64;
        }
        if ((uint32_t)sub_140397080(v2, u"SteamConnectIP=", (void *)this + 48, 1) != 0) {
            return;
        }
        v3 = (uint64_t)u"RichPresenceJoinRequest: Failed to parse Payload";
    } else {
        v3 = (uint64_t)u"RichPresenceJoinRequest: Failed to parse join player ID";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v3) /* likely */;
    return;
}
