/* class_141ea35c8::vf80 @ 0x140eb9790
 * name: class_141ea35c8::vf80 (vtable); C name class_141ea35c8__vf80
 * 47 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea35c8 (slot 80, overrides class_141ea0920::vf80; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141ea35c8 vtable_141ea35c8 [code]
 *   slot 80 of 0x141ea38a0 vtable_141ea38a0 [code]
 *   slot 80 of 0x141ea3b38 vtable_141ea3b38 [code]
 *   slot 80 of 0x141ea3dd0 vtable_141ea3dd0 [code]
 *   slot 80 of 0x141ea4068 vtable_141ea4068 [code]
 *   slot 80 of 0x141ea4300 vtable_141ea4300 [code]
 * interface:
 *   signature: void class_141ea35c8__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea4068::vf82 at 0x140eed257, through class_141ea4068::vf80
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedfc3, through class_141ea1e00::vf80
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedfd9, through class_141ea1e00::vf80
 */
struct class_141ea35c8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xc0_32 */

// 0x140eb9790 class_141ea35c8__vf80 (47 bytes)
// likely: that there is no result (heuristic)
void class_141ea35c8__vf80(struct class_141ea35c8 *this)
{
    int32_t v1;
    void *v2;

    v1 = this->f0xc0_32;
    if (v1 == -1) {
        return;
    }
    this->f0xc0_32 = 0xffffffff;
    v2 = *(ptr_u *)(this->f0xb0_64 + ((int64_t)v1 << 3));
    VCALL(v2, 80)(v2, (int64_t)v1) /* likely */; return;
}
