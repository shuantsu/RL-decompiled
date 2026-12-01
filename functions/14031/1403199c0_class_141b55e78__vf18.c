/* class_141b55e78::vf18 @ 0x1403199c0
 * name: class_141b55e78::vf18 (vtable); C name class_141b55e78__vf18
 * 188 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403199e9 Sleep (import)
 *   0x140319a03 sub_140ddc960
 *   0x140319a15 (indirect)
 *   0x140319a42 sub_140ddc960
 *   0x140319a54 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55e78 (slot 18, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 18 of 0x141b55e78 vtable_141b55e78 [code]
 * interface:
 *   signature: void class_141b55e78__vf18(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b55e78::vf22 at 0x1403175ac, through class_141b55e78::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55e78::vf19 at 0x140322fcc, through class_141b55e78::vf18 (vf18_DumpTempAllocsToFile)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_32, f0xec_32 */

// 0x1403199c0 class_141b55e78__vf18 (188 bytes)
// likely: that there is no result (heuristic)
void class_141b55e78__vf18(struct class_141b55e78 *this)
{
    void *v1, *v4;
    uint64_t v2, v3;

    for (;;) {
        if (this->f0xe8_32 == 0 && this->f0xec_32 == 0) break;
        Sleep(0.0) /* likely */;
    }
    v1 = *(ptr_u *)&g_1423b8e90;
    v2 = this->f0xd8_64;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v1, 4)(v1, v2) /* likely */;
    v3 = this->f0xe0_64;
    this->f0xd8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    v4 = *(ptr_u *)&g_1423b8e90;
    if (v4 == NULL) {
        sub_140ddc960();
        v4 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v4, 4)(v4, v3) /* likely */;
    this->f0xe0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    return;
}
