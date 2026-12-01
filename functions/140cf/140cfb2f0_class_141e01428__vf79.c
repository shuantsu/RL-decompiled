/* class_141e01428::vf79 @ 0x140cfb2f0
 * name: class_141e01428::vf79 (vtable); C name class_141e01428__vf79
 * 28 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cfb430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141e01428 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141e01428 vtable_141e01428 [code]
 *   slot 79 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: void class_141e01428__vf79(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e01428::vf12 at 0x140cfc0ed, through class_141e01428::vf79
 */
struct class_141e01428; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140cfb2f0 class_141e01428__vf79 (28 bytes)
void class_141e01428__vf79(struct class_141e01428 *this)
{
    if (*(uint64_u *)&g_14250b8e8 == 0 || this->f0x60_64 == 0) {
        return;
    }
    sub_140cfb430(this, 1); return;
}
