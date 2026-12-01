/* class_141e6ffe8::vf82 @ 0x140e37040
 * name: class_141e6ffe8::vf82 (vtable); C name class_141e6ffe8__vf82
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37051 sub_140828100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e6ffe8 (slot 82, overrides sub_140828100; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 82 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 82 of 0x141eda310 vtable_141eda310 [code]
 *   slot 82 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 82 of 0x141edb440 vtable_141edb440 [code]
 *   slot 82 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 82 of 0x141edc570 vtable_141edc570 [code]
 *   slot 82 of 0x141edce08 vtable_141edce08 [code]
 *   slot 82 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141e6ffe8__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d0c7, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d0e3, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf219 at 0x14081aabd, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf260 at 0x1408203be, through class_141c20438::vf82
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141c20438::vf126 at 0x14083204a, through class_141c20438::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141c20438::vf127 at 0x140835b8f, through class_141c20438::vf82
 */
struct class_141e6ffe8; /* likely: a class, its layout is in types.h; fields used here: f0x518_32 */

// 0x140e37040 class_141e6ffe8__vf82 (36 bytes)
// likely: the result (heuristic)
float class_141e6ffe8__vf82(struct class_141e6ffe8 *this)
{
    float v1, v2;

    v1 = this->f0x518_f32;
    v2 = as_f32((uint32_t)sub_140828100((struct class_141b7eaa0 *)this)) * v1;
    return v2;
}
