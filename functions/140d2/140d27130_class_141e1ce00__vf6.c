/* class_141e1ce00::vf6 @ 0x140d27130
 * name: class_141e1ce00::vf6 (vtable); C name class_141e1ce00__vf6
 * 120 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d27150 sub_140396550
 *   0x140d27172 SteamGameServer_GetSteamID (import)
 *   0x140d2718a (indirect)
 *   0x140d27198 sub_140d49f40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1cef0 u"SteamServerSocketsConnectRequest: Got steam sockets request ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd80 g_14250dd80 read 8
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e1ce00 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1ce00 vtable_141e1ce00 [code]
 * interface:
 *   signature: void class_141e1ce00__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1ce00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d27130 class_141e1ce00__vf6 (120 bytes)
// likely: that there is no result (heuristic)
void class_141e1ce00__vf6(struct class_141e1ce00 *this)
{
    uint64_t v1;
    void *v2;

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamServerSocketsConnectRequest: Got steam sockets request from UID: %I64u", this->f0x18_64) /* likely */;
    if (*(uint64_u *)&g_14250ddc8 == 0) {
        return;
    }
    if (*(uint64_u *)&g_14250dd80 != 0) {
        v1 = this->f0x18_64;
        if (v1 != SteamGameServer_GetSteamID() /* likely */) {
            v2 = *(ptr_u *)&g_14250dd80;
            VCALL(v2, 3)(v2, v1) /* likely */;
            sub_140d49f40(*(uint64_u *)&g_14250ddc8, this->f0x18_64);
        }
    }
    return;
}
