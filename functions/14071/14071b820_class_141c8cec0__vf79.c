/* class_141c8cec0::vf79 @ 0x14071b820
 * name: class_141c8cec0::vf79 (vtable); C name class_141c8cec0__vf79
 * 73 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b830 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8cec0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8cec0 vtable_141c8cec0 [code]
 *   slot 79 of 0x141c8d150 vtable_141c8d150 [code]
 * interface:
 *   signature: void class_141c8cec0__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8cec0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64, f0x78_32 */

// 0x14071b820 class_141c8cec0__vf79 (73 bytes)
// likely: that there is no result (heuristic)
void class_141c8cec0__vf79(struct class_141c8cec0 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = (void *)this->f0x70_64;
        if (v3 != NULL) {
            *(uint32_u *)v3 = this->f0x78_32;
            VCALL(v2, 192)(v2, 0, 0) /* likely */; return;
        }
    }
    return;
}
