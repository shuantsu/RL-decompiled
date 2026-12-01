/* class_141dfd2b0::vf8_off240 @ 0x140cf4d90
 * name: class_141dfd2b0::vf8_off240 (vtable); C name class_141dfd2b0__vf8_off240
 * 33 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141dfb810 u"Scaleform received the Stereo3DToggled message with %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141dfd2b0 (slot 8 of its table at +0xf0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 8 of 0x141dfd580 vtable_141dfd580 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf8_off240(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf4d90 class_141dfd2b0__vf8_off240 (33 bytes)
// likely: parameter a3 (heuristic)
void class_141dfd2b0__vf8_off240(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 85) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Scaleform received the Stereo3DToggled message with %d", a3) /* likely */; return;
}
