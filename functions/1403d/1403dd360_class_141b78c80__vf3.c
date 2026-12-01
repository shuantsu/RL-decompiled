/* class_141b78c80::vf3 @ 0x1403dd360
 * name: class_141b78c80::vf3 (vtable); C name class_141b78c80__vf3
 * 83 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dd376 sub_140324f30
 *   0x1403dd38d sub_140396550
 *   0x1403dd3a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b75be0 u"Log file closed, %s"
 * class: class_141b78c80 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141b78c80 vtable_141b78c80 [code]
 * interface:
 *   signature: void class_141b78c80__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

// 0x1403dd360 class_141b78c80__vf3 (83 bytes)
// likely: that there is no result (heuristic)
void class_141b78c80__vf3(struct class_141b78c80 *this)
{
    void *v1;

    if (this->f0x18_64 == 0) {
        return;
    }
    if (this->f0xc_32 == 0) {
        sub_140396550(this, 760, u"Log file closed, %s", sub_140324f30()) /* likely */;
    }
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0x18_64 = 0;
    return;
}
