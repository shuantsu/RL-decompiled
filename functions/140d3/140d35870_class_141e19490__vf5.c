/* class_141e19490::vf5 @ 0x140d35870
 * name: class_141e19490::vf5 (vtable); C name class_141e19490__vf5
 * 53 bytes, 6 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d35886 SteamAPI_RunCallbacks (import)
 * tail calls:
 *   SteamGameServer_RunCallbacks (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 * class: class_141e19490 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141e19490 vtable_141e19490 [code]
 * interface:
 *   signature: void class_141e19490__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32 */

// 0x140d35870 class_141e19490__vf5 (53 bytes)
// likely: that there is no result (heuristic)
void class_141e19490__vf5(struct class_141e19490 *this)
{
    uint32_t v1;

    v1 = this->f0x9c_32;
    if (v1 != 0) {
        return;
    }
    if (*(uint32_u *)&g_14250dd18 != v1) {
        SteamAPI_RunCallbacks() /* likely */;
    }
    if (*(uint32_u *)&g_14250dd1c != 0) {
        SteamGameServer_RunCallbacks() /* likely */; return;
    }
    return;
}
