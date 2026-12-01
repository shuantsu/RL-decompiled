/* class_141b7eaa0::vf192 @ 0x1405d8490
 * name: class_141b7eaa0::vf192 (vtable); C name class_141b7eaa0__vf192
 * 52 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d84ab sub_1405f7530
 * tail calls:
 *   sub_1405d8590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141b7eaa0 (slot 192, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 192 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 192 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 192 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 192 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 192 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 192 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 192 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 192 of 0x141b99500 vtable_141b99500 [code]
 *   slot 192 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 192 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 192 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 192 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 192 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 192 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 192 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 192 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf192(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1405d8490 class_141b7eaa0__vf192 (52 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf192(struct class_141b7eaa0 *this, uint32_t a2, uint32_t a3)
{
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_1405f7530(this, a3);
    }
    sub_1405d8590(this, a2); return;
}
