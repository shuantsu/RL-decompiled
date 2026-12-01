/* class_141e74548::class_141e74548 @ 0x140e45b60
 * name: class_141e74548::class_141e74548 (vtable); C name class_141e74548__ctor
 * 176 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6e50
 * calls:
 *   0x140e45b7b class_141b72ed8::class_141b72ed8 (2)
 *   0x140e45b8e class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e74548 g_141e74548 stored
 *   0x141e747d8 g_141e747d8 stored
 * constructor candidate of class_141e74548 [likely: installs]
 * interface:
 *   signature: void class_141e74548__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e74548; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, f0x100_32, f0x120_32, f0x128_64, f0x140_32, f0x148_64, f0x160_32, f0x168_64, f0x180_32, f0x188_64 */

// 0x140e45b60 class_141e74548__ctor (176 bytes)
// likely: that there is no result (heuristic)
void class_141e74548__ctor(struct class_141e74548 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141a8a730;
        class_141c070c0__ctor((struct class_141c070c0 *)&this->f0x70_64);
        this->vt = (void *)&g_141e74548;
        this->f0x70_64 = (uint64_t)&g_141e747d8;
        this->f0xb8_64 = 0;
        this->f0xc0_64 = 0;
        this->f0xd8_64 = 0;
        this->f0xe0_64 = 0;
        this->f0xe8_64 = 0;
        this->f0xf8_64 = 0;
        this->f0x100_32 = 0;
        this->f0x120_32 = 0;
        this->f0x128_64 = 0;
        this->f0x140_32 = 0;
        this->f0x148_64 = 0;
        this->f0x160_32 = 0;
        this->f0x168_64 = 0;
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
    }
    return;
}
