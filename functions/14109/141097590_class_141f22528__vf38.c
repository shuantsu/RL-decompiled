/* class_141f22528::vf38 @ 0x141097590
 * name: class_141f22528::vf38 (vtable); C name class_141f22528__vf38
 * 96 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410975b9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 38, overrides sub_140ff3070; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 38 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 38 of 0x141f22528 vtable_141f22528 [code]
 *   slot 38 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 38 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: void class_141f22528__vf38(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x141097590 class_141f22528__vf38 (96 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf38(struct class_141f22528 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0xe8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)this->f0xf0_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 38)(v2) /* likely */;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != this->f0xe8_64 + ((uint64_t)this->f0xf0_32 << 3));
    }
    this->vt->vf85(this) /* likely */; return;
}
