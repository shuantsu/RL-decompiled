/* class_142011a40::vf71 @ 0x1413eacf0
 * name: class_142011a40::vf71 (vtable); C name class_142011a40__vf71
 * 148 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ead0a sub_14145f360
 *   0x1413ead47 (indirect)
 *   0x1413ead56 (indirect)
 *   0x1413ead66 sub_1413e8fc0
 * tail calls:
 *   sub_1414609d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 71, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 71 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf71(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0xc0_8, f0x118_64, f0x11c_32, f0x140_8 */

// 0x1413eacf0 class_142011a40__vf71 (148 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf71(struct class_142011a40 *this)
{
    void *v1, *v4, *v5;
    uint8_t v2, v3;

    v1 = (void *)this + 216;
    sub_14145f360(v1, this, 0);
    v2 = this->f0x140_8;
    this->f0x118_64 = 0;
    v3 = this->f0x6d_8;
    this->f0xc0_8 = 0;
    this->f0x140_8 = (v2 | 1) & 0xfd;
    if (v3 != 0) {
        v4 = (void *)this + ((uint64_t)v3 << 2);
        v5 = (void *)VCALL(v4, 2)(v4, 0) /* likely */;
        VCALL(v5, 27)(v5, this->f0x11c_32) /* likely */;
    }
    sub_1413e8fc0(this, this->f0x11c_32);
    sub_1414609d0(v1, this); return;
}
