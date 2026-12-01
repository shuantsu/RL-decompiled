/* class_141e483c8::class_141e483c8 @ 0x140dd9340
 * name: class_141e483c8::class_141e483c8 (vtable); C name class_141e483c8__ctor
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5e70
 * calls:
 *   0x140dd934d class_141c41c48::class_141c41c48
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e483c8 g_141e483c8 stored
 *   0x141e486a0 g_141e486a0 stored
 * constructor candidate of class_141e483c8 [likely: installs]
 * interface:
 *   signature: void class_141e483c8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3d8_64, f0x3e0_64, f0x3e8_64, f0x3f8_64, f0x400_32 */

// 0x140dd9340 class_141e483c8__ctor (100 bytes)
// likely: that there is no result (heuristic)
void class_141e483c8__ctor(struct class_141e483c8 *this)
{
    if (this != NULL) {
        class_141c41c48__ctor((struct class_141c41c48 *)this);
        this->vt = (void *)&g_141e483c8;
        this->f0x60_64 = (uint64_t)&g_141e486a0;
        this->f0x3a8_64 = 0;
        this->f0x3b0_64 = 0;
        this->f0x3b8_64 = 0;
        this->f0x3c0_64 = 0;
        this->f0x3d8_64 = 0;
        this->f0x3e0_64 = 0;
        this->f0x3e8_64 = 0;
        this->f0x3f8_64 = 0;
        this->f0x400_32 = 0;
    }
    return;
}
