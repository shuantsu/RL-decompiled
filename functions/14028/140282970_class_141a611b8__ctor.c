/* class_141a611b8::class_141a611b8 @ 0x140282970
 * name: class_141a611b8::class_141a611b8 (vtable); C name class_141a611b8__ctor
 * 168 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6340
 * calls:
 *   0x1402829fe sub_1402c4250
 *   0x140282a06 sub_1402701a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a611b8 g_141a611b8 stored
 * constructor candidate of class_141a611b8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a611b8__ctor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x1c_64, f0x28_64, f0x30_8, f0x40_32, f0x44_32, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_64, f0x68_64, f0x70_32, f0x74_32, … (17 in all) */

struct s_1402701a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140282970 class_141a611b8__ctor (168 bytes)
// likely: the result (heuristic)
struct class_141a611b8 *class_141a611b8__ctor(struct class_141a611b8 *this, uint8_t a2)
{
    this->f0x10_64 = 0;
    this->vt = (void *)&g_141a611b8;
    this->f0x30_8 = 1;
    this->f0x28_64 = 0;
    this->f0x1c_64 = 0;
    this->f0x40_32 = 0x5d5e0b6b;
    this->f0x44_32 = 0x5d5e0b6b;
    this->f0x48_64 = 0x5d5e0b6b;
    this->f0x50_32 = 0xdd5e0b6b;
    this->f0x54_32 = 0xdd5e0b6b;
    this->f0x58_32 = 0xdd5e0b6b;
    this->f0x5c_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 1;
    this->f0x70_32 = 0x3f800000;
    this->f0x74_32 = 0x3f800000;
    this->f0x78_64 = 0x3f800000;
    this->f0x8_32 = 31;
    if (a2 != 0) {
        this->f0x60_64 = sub_1402701a0(sub_1402c4250(96, 16) /* likely */);
    }
    return this;
}
