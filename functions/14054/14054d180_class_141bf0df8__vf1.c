/* class_141bf0df8::vf1 @ 0x14054d180
 * name: class_141bf0df8::vf1 (vtable); C name class_141bf0df8__vf1
 * 95 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d19d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d1ac (indirect)
 *   0x14054d1c2 (indirect)
 *   0x14054d1cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0e10 u"ScopedSuspendRendering"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a8 g_1424f68a8 read|write 4
 * class: class_141bf0df8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf0df8 vtable_141bf0df8 [code]
 * interface:
 *   signature: i32@rax class_141bf0df8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14054d180 class_141bf0df8__vf1 (95 bytes)
// likely: the result (heuristic)
int32_t class_141bf0df8__vf1(struct class_141bf0df8 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 179)(v1, u"ScopedSuspendRendering") /* likely */;
    if (this->f0x8_32 == 2) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 84)(v2) /* likely */;
    }
    *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 + 1;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
