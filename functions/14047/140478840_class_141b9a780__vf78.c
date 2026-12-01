/* class_141b9a780::vf78 @ 0x140478840
 * name: class_141b9a780::vf78 (vtable); C name class_141b9a780__vf78
 * 68 bytes, 6 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b9a780 (slot 78, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 78 of 0x141b9a780 vtable_141b9a780 [code]
 *   slot 78 of 0x141b9a9f8 vtable_141b9a9f8 [code]
 *   slot 78 of 0x141b9ac80 vtable_141b9ac80 [code]
 *   slot 78 of 0x141b9aef8 vtable_141b9aef8 [code]
 *   slot 78 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: i64@rax class_141b9a780__vf78(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9aef8::vf84 at 0x14047df10, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf82 at 0x14047e179, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf85 at 0x14047e3d1, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf83 at 0x14047ec8f, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf90 at 0x14047ef12, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf89 at 0x14047f747, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf93 at 0x14047ff4a, through class_141b9aef8::vf78
 * virtual caller (likely): class_141b9aef8::vf95 at 0x1404806e2, through class_141b9aef8::vf78
 * virtual callers: 5 more (xrefs --function)
 */
struct class_141b9a780; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_64, f0x1a8_32 */

// 0x140478840 class_141b9a780__vf78 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141b9a780__vf78(struct class_141b9a780 *this, uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v3;
    int64_t v5;

    v1 = this->f0x1a8_32;
    if (v1 < 1) {
        return this->f0x1a0_64;
    }
    v2 = (void *)this->f0x1a0_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    while (*(uint32_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return this->f0x1a0_64;
        }
        v3 = v3 + 24;
        v4 = v4 + 1;
    }
    return (uint64_t)v2 + (int64_t)v4 * 24;
}
