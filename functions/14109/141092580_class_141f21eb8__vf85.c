/* class_141f21eb8::vf85 @ 0x141092580
 * name: class_141f21eb8::vf85 (vtable); C name class_141f21eb8__vf85
 * 92 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410925bb sub_141008c40
 * tail calls:
 *   class_141f22528::vf85
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21eb8 (slot 85, overrides class_141f22528::vf85; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 85 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 85 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f21eb8__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf37 at 0x141096d39, through class_141f22528::vf85
 * virtual caller (likely): class_141f22528::vf38 at 0x1410975e9, through class_141f22528::vf85
 * virtual caller (likely): class_141f22fc0::vf37 at 0x141099fd9, through class_141f22fc0::vf85
 * virtual caller (likely): class_141f22fc0::vf37 at 0x141099fec, through class_141f22fc0::vf85
 * virtual caller (likely): class_141f22fc0::vf38 at 0x14109a3f1, through class_141f22fc0::vf85
 */
struct class_141f21eb8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32 */

// 0x141092580 class_141f21eb8__vf85 (92 bytes)
// likely: that there is no result (heuristic)
void class_141f21eb8__vf85(struct class_141f21eb8 *this)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (this->f0x120_32 == 0) {
        class_141f22528__vf85((struct class_141f22528 *)this); return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(v1 * 96 + this->f0x118_64 + 80);
        if (v2 != NULL) {
            sub_141008c40(*(uint32_u *)v2);
        }
        v3 = (uint32_t)v1 + 1;
        v1 = v3;
    } while (v3 < this->f0x120_32);
    class_141f22528__vf85((struct class_141f22528 *)this); return;
}
