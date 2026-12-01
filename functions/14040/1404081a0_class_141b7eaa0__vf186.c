/* class_141b7eaa0::vf186 @ 0x1404081a0
 * name: class_141b7eaa0::vf186 (vtable); C name class_141b7eaa0__vf186
 * 41 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b7eaa0 (slot 186, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 186 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 186 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 186 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 186 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 186 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 186 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 186 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 186 of 0x141b99500 vtable_141b99500 [code]
 *   slot 186 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 186 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 186 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 186 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 186 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 186 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 186 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 186 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf186(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759d6d, through class_141b7eaa0::vf186
 * virtual caller (likely): class_141b7eaa0::vf71 at 0x14088f473, through class_141b7eaa0::vf186
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x1404081a0 class_141b7eaa0__vf186 (41 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf186(struct class_141b7eaa0 *this)
{
    struct class_141b7eaa0 *v1, *v2;

    v1 = (struct class_141b7eaa0 *)this->f0xd8_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct class_141b7eaa0 *)v1->f0xd8_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                this = v1;
                break;
            }
        }
    }
    return this->vt->vf179_Bytes(this) /* likely */;
}
