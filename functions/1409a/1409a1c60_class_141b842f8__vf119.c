/* class_141b842f8::vf119 @ 0x1409a1c60
 * name: class_141b842f8::vf119 (vtable); C name class_141b842f8__vf119
 * 74 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1c8a sub_140386ae0
 *   0x1409a1c98 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 119, introduced; also inherited by 74 classes)
 * vtable slots:
 *   slot 119 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 119 of 0x141b84838 vtable_141b84838 [code]
 *   slot 119 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 119 of 0x141b86320 vtable_141b86320 [code]
 *   slot 119 of 0x141b86860 vtable_141b86860 [code]
 *   slot 119 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 119 of 0x141b98540 vtable_141b98540 [code]
 *   slot 119 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 119 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 119 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 119 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 119 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 119 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 119 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 119 of 0x141bace08 vtable_141bace08 [code]
 *   slot 119 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf119(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409a1c60 class_141b842f8__vf119 (74 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b842f8__vf119(struct class_141b842f8 *this, struct s_14036c520_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = (uint64_t)this->vt->vf120;
    ((fn_t)v1)(this, sub_140386ae0(a2, local_18), a3) /* likely */;
    return;
}
