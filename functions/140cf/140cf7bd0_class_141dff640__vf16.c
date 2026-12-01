/* class_141dff640::vf16 @ 0x140cf7bd0
 * name: class_141dff640::vf16 (vtable); C name class_141dff640__vf16
 * 138 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7c14 (indirect)
 *   0x140cf7c3d sub_140cf4c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff640 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: void class_141dff640__vf16(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff640::~class_141dff640 (deleting) at 0x140cdef23, through class_141dff640::vf16 (vf16_DumpTempAllocsToFile)
 * virtual caller (likely): class_142008530::vf8 at 0x1413644d0, through class_142008530::vf16 (vf16_DumpTempAllocsToFile)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x190_64, f0x198_64, f0x1a0_64 */

// 0x140cf7bd0 class_141dff640__vf16 (138 bytes)
// likely: that there is no result (heuristic)
void class_141dff640__vf16(struct class_141dff640 *this)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (this->f0x198_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x190_64 + (v1 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < this->f0x198_64);
    }
    if (this->f0x198_64 != 0 && (this->f0x1a0_64 & 0xfffffffffffffffe) != 0) {
        sub_140cf4c10((void *)this + 400, (void *)this + 400, 0);
    }
    this->f0x198_64 = 0;
    return;
}
