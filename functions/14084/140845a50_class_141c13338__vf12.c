/* class_141c13338::vf12 @ 0x140845a50
 * name: class_141c13338::vf12 (vtable); C name class_141c13338__vf12
 * 69 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140845a69 sub_140800f80
 *   0x140845a76 sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13338 (slot 12, overrides sub_1403aa140; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141c13338 vtable_141c13338 [code]
 *   slot 12 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 12 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 12 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 12 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 *   slot 12 of 0x141c1daa0 vtable_141c1daa0 [code]
 *   slot 12 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 12 of 0x141c1e020 vtable_141c1e020 [code]
 *   slot 12 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 *   slot 12 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 *   slot 12 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 12 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: void class_141c13338__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140800f80_0; /* likely: accessed elsewhere (types.h) */

// 0x140845a50 class_141c13338__vf12 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c13338__vf12(struct class_141c13338 *this)
{
    struct s_140800f80_0 *v1;

    v1 = (struct s_140800f80_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_140800f80(v1);
        sub_14038f780();
        this->f0x60_64 = 0;
    }
    sub_1403aa140(this); return;
}
