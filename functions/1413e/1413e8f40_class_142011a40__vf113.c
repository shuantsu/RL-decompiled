/* class_142011a40::vf113 @ 0x1413e8f40
 * name: class_142011a40::vf113 (vtable); C name class_142011a40__vf113
 * 124 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8f72 (indirect)
 *   0x1413e8f7d (indirect)
 *   0x1413e8f89 sub_1413e8fc0
 *   0x1413e8fa1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 113 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf113(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0x140_8 */

// 0x1413e8f40 class_142011a40__vf113 (124 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf113(struct class_142011a40 *this)
{
    uint8_t v1, v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = this->f0x140_8;
    if ((v1 & 8) != 0) {
        return;
    }
    this->f0x140_8 = v1 | 8;
    v2 = this->f0x6d_8;
    if (v2 != 0) {
        v3 = (void *)this + ((uint64_t)v2 << 2);
        v4 = (void *)VCALL(v3, 2)(v3) /* likely */;
        VCALL(v4, 27)(v4, 0) /* likely */;
    }
    sub_1413e8fc0(this, 0);
    v5 = this->f0x6d_8;
    if (v5 != 0) {
        v6 = (void *)this + ((uint64_t)v5 << 2);
        v7 = (void *)VCALL(v6, 2)(v6) /* likely */;
        VCALL(v7, 25)(v7) /* likely */; return;
    }
    return;
}
