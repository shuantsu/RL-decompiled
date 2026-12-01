/* class_141b7eaa0::vf72 @ 0x140881e00
 * name: class_141b7eaa0::vf72 (vtable); C name class_141b7eaa0__vf72
 * 36 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405cb2f0
 *   sub_1403ae300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 * class: class_141b7eaa0 (slot 72, overrides sub_1403ae300; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 72 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 72 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 72 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 72 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 72 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 72 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 72 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 72 of 0x141b99500 vtable_141b99500 [code]
 *   slot 72 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 72 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 72 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 72 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 72 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 72 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 72 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 72 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf72(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x140881e00 class_141b7eaa0__vf72 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf72(struct class_141b7eaa0 *this)
{
    if (*(uint32_u *)&g_1423b8e30 == 0 || (this->f0x100_32 & 0x40000000) != 0) {
        return sub_1403ae300(this);
    }
    return sub_1405cb2f0(this, 1);
}
