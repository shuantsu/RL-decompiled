/* class_141bd6178::vf103 @ 0x1404fa100
 * name: class_141bd6178::vf103 (vtable); C name class_141bd6178__vf103
 * 66 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3510
 * calls:
 *   0x1404fa113 (indirect)
 *   0x1404fa123 sub_14038f5c0
 *   0x1404fa137 class_141b8ba20::class_141b8ba20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141bd6178 (slot 103, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 103 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 103 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 103 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6178__vf103(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a15f, through class_141bd6178::vf103
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a2bf, through class_141bd6178::vf103
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a37e, through class_141bd6178::vf103
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct class_141b8ba20; /* likely: a class, its layout is in types.h */

// 0x1404fa100 class_141bd6178__vf103 (66 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf103(struct class_141bd6178 *this)
{
    void *v1;
    struct class_141b8ba20 *v2;

    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        if (VCALL(v1, 103)(v1) /* likely */ != 0) {
            return;
        }
    }
    v2 = (struct class_141b8ba20 *)sub_14038f5c0(240) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_141b8ba20__ctor(v2, 0);
    return;
}
