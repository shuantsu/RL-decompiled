/* class_141e67ef8::vf2 @ 0x140e15bb0
 * name: class_141e67ef8::vf2 (vtable); C name class_141e67ef8__vf2
 * 185 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e15bdf sub_1403a8120
 *   0x140e15bec sub_14030ad50
 *   0x140e15bf9 sub_14030ad50
 *   0x140e15c06 sub_14030ad50
 *   0x140e15c13 sub_14030ad50
 *   0x140e15c20 sub_14030ad50
 *   0x140e15c29 class_141ca6f10::class_141ca6f10
 *   0x140e15c43 sub_1403a6970
 *   0x140e15c56 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7618 g_141ca7618 stored
 *   0x141e67ef8 g_141e67ef8 stored
 *   0x141e681b0 g_141e681b0 stored
 * class: class_141e67ef8 (slot 2, overrides class_141ca7270::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e67ef8 vtable_141e67ef8 [code]
 * interface:
 *   signature: i64@rax class_141e67ef8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67ef8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140e15bb0 class_141e67ef8__vf2 (185 bytes)
// likely: the result (heuristic)
struct class_141e67ef8 *class_141e67ef8__vf2(struct class_141e67ef8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e67ef8;
    this->f0x60_64 = (uint64_t)&g_141e681b0;
    this->f0x68_64 = (uint64_t)&g_141ca7618;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 816);
    sub_14030ad50((void *)this + 784);
    sub_14030ad50((void *)this + 752);
    sub_14030ad50((void *)this + 720);
    sub_14030ad50((void *)this + 688);
    class_141ca6f10__ctor((struct class_141ca6f10 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
