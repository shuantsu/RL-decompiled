/* class_141c4f4e8::vf3 @ 0x140644720
 * name: class_141c4f4e8::vf3 (vtable); C name class_141c4f4e8__vf3
 * 130 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140644757 (indirect)
 *   0x14064477d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140644786 sub_1406340a0
 *   0x14064478b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141c4f4e8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 * interface:
 *   signature: void class_141c4f4e8__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_64, f0xb8_64 */

// 0x140644720 class_141c4f4e8__vf3 (130 bytes)
// likely: that there is no result (heuristic)
void class_141c4f4e8__vf3(struct class_141c4f4e8 *this, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0xa8_32 = this->f0xa8_32 + 1;
    v1 = this->f0xb0_64;
    this->f0xb8_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    if (a2 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406340a0((void *)this + 8);
        AK__TempAlloc__DumpTempAllocsToFile();
        this->f0xa8_32 = this->f0xa8_32 - 1;
    }
    return;
}
