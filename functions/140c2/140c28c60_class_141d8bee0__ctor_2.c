/* class_141d8bee0::class_141d8bee0 (2) @ 0x140c28c60
 * name: class_141d8bee0::class_141d8bee0 (2) (vtable); C name class_141d8bee0__ctor_2
 * 126 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28c6d class_141b915d0::class_141b915d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8bee0 g_141d8bee0 stored
 *   0x141d8c200 g_141d8c200 stored
 *   0x141d8c208 g_141d8c208 stored
 * constructor candidate of class_141d8bee0 [likely: installs]
 * interface:
 *   signature: void class_141d8bee0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2a0_64, f0x2a8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2e0_64, f0x2e8_32, f0x300_16, f0x318_32 */

// 0x140c28c60 class_141d8bee0__ctor_2 (126 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__ctor_2(struct class_141d8bee0 *this)
{
    if (this != NULL) {
        class_141b915d0__ctor((struct class_141b915d0 *)this);
        this->vt = (void *)&g_141d8bee0;
        this->f0x60_64 = (uint64_t)&g_141d8c200;
        this->f0x68_64 = (uint64_t)&g_141d8c208;
        this->f0x2a0_64 = 0;
        this->f0x2a8_64 = 0;
        this->f0x2c0_64 = 0;
        this->f0x2c8_64 = 0;
        this->f0x2d0_64 = 0;
        this->f0x2e0_64 = 0;
        this->f0x2e8_32 = 0;
        *(uint128_u *)&this->f0x300_16 = 0;
        this->f0x300_16 = 2;
        this->f0x318_32 = 50;
    }
    return;
}
