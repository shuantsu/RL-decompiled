/* class_1420133e0::vf86 @ 0x14140a9d0
 * name: class_1420133e0::vf86 (vtable); C name class_1420133e0__vf86
 * 154 bytes, 1 blocks, 33 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14140a210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420133e0 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: void class_1420133e0__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420133e0::vf56 at 0x14140a604, through class_1420133e0::vf86
 */
struct class_142010640; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_8 */

struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x160_32, f0x164_32, f0x168_32, f0x16c_8 */

// 0x14140a9d0 class_1420133e0__vf86 (154 bytes)
// likely: that there is no result (heuristic)
void class_1420133e0__vf86(struct class_1420133e0 *this, struct class_142010640 *a2)
{
    uint32_t v1;

    this->f0x130_32 = a2->f0x10_32;
    this->f0x134_32 = a2->f0x14_32;
    this->f0x138_32 = a2->f0x18_32;
    this->f0x13c_32 = a2->f0x1c_32;
    this->f0x140_32 = a2->f0x20_32;
    this->f0x144_32 = a2->f0x24_32;
    this->f0x148_32 = a2->f0x28_32;
    v1 = a2->f0x2c_32;
    this->f0x150_32 = a2->f0x30_32;
    this->f0x14c_32 = v1;
    this->f0x154_32 = a2->f0x34_32;
    this->f0x158_32 = a2->f0x38_32;
    this->f0x15c_32 = a2->f0x3c_32;
    this->f0x160_32 = a2->f0x40_32;
    this->f0x164_32 = a2->f0x44_32;
    this->f0x168_32 = a2->f0x48_32;
    this->f0x16c_8 = a2->f0x4c_8;
    sub_14140a210(this); return;
}
