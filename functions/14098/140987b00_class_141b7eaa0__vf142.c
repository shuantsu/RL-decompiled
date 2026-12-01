/* class_141b7eaa0::vf142 @ 0x140987b00
 * name: class_141b7eaa0::vf142 (vtable); C name class_141b7eaa0__vf142
 * 50 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140987b0c (indirect)
 *   0x140987b18 (indirect)
 * tail calls:
 *   sub_1409623e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 142, introduced; also inherited by 250 classes)
 * vtable slots:
 *   slot 142 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 142 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 142 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 142 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 142 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 142 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 142 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 142 of 0x141b99500 vtable_141b99500 [code]
 *   slot 142 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 142 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 142 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 142 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 142 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 142 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 142 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 142 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf142(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307dc, through class_141b7eaa0::vf142
 * virtual caller (likely): class_141c20438::vf244 at 0x1408380c7, through class_141c20438::vf142
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x140987b00 class_141b7eaa0__vf142 (50 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf142(struct class_141b7eaa0 *this)
{
    this->vt->vf153(this) /* likely */;
    if ((uint32_t)this->vt->vf14(this) /* likely */ != 0) {
        return;
    }
    sub_1409623e0(this); return;
}
