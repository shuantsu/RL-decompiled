/* class_1420a2590::vf93 @ 0x141906b90
 * name: class_1420a2590::vf93 (vtable); C name class_1420a2590__vf93
 * 45 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420a2590 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf93(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a2590::vf73 at 0x141905b09, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf74 at 0x141905bc9, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf75 at 0x141905c89, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf76 at 0x141905d49, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf105 at 0x141907196, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf109 at 0x14190745c, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf118 at 0x141907d41, through class_1420a2590::vf93
 * virtual caller (likely): class_1420a2590::vf121 at 0x141908802, through class_1420a2590::vf93
 * virtual callers: 1 more (xrefs --function)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32 */

// 0x141906b90 class_1420a2590__vf93 (45 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf93(struct class_1420a2590 *this, float a2)
{
    this->f0x84_f32 = a2;
    if (!f32_lessgreater(a2, 0.0f)) {
        this->f0x84_f32 = a2 + 0.05f;
    }
    this->f0x88_32 = this->f0x84_32;
    return;
}
