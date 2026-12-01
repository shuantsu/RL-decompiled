/* class_141c7ee60::vf106 @ 0x14071c9c0
 * name: class_141c7ee60::vf106 (vtable); C name class_141c7ee60__vf106
 * 64 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c9e6 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ee60 (slot 106, introduced; also inherited by 17 classes)
 * vtable slots:
 *   slot 106 of 0x141c7ee60 vtable_141c7ee60 [code]
 *   slot 106 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 106 of 0x141c83e20 vtable_141c83e20 [code]
 *   slot 106 of 0x141c84178 vtable_141c84178 [code]
 *   slot 106 of 0x141c844d0 vtable_141c844d0 [code]
 *   slot 106 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 106 of 0x141c87d68 vtable_141c87d68 [code]
 *   slot 106 of 0x141c880c0 vtable_141c880c0 [code]
 *   slot 106 of 0x141c88460 vtable_141c88460 [code]
 *   slot 106 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 106 of 0x141e35ec8 vtable_141e35ec8 [code]
 *   slot 106 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 106 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 106 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 106 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 106 of 0x141ec4050 vtable_141ec4050 [code]
 * interface:
 *   signature: void class_141c7ee60__vf106(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ee60; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x14071c9c0 class_141c7ee60__vf106 (64 bytes)
// likely: that there is no result (heuristic)
void class_141c7ee60__vf106(struct class_141c7ee60 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x70_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0x78_32 << 3);
    while (v1 != v2) {
        v3 = *(ptr_u *)v1;
        VCALL(v3, 106)(v3) /* likely */;
        v1 = v1 + 8;
    }
    return;
}
