/* class_141e2bcf0::class_141e2bcf0 @ 0x140d73b40
 * name: class_141e2bcf0::class_141e2bcf0 (vtable); C name class_141e2bcf0__ctor
 * 389 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d73b51 class_141d8a4a8::class_141d8a4a8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2bcf0 g_141e2bcf0 stored
 *   0x141e2bfe8 g_141e2bfe8 stored
 * constructor candidate of class_141e2bcf0 [likely: installs]
 * interface:
 *   signature: void class_141e2bcf0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2bcf0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x4f8_32, f0x500_64, f0x518_32, f0x520_64, f0x538_32, f0x540_64, f0x558_32, f0x560_64, f0x578_32, f0x580_64, f0x598_32, f0x5a0_64, f0x5b8_32, f0x5c0_64, f0x5d8_32, … (53 in all) */

// 0x140d73b40 class_141e2bcf0__ctor (389 bytes)
// likely: that there is no result (heuristic)
void class_141e2bcf0__ctor(struct class_141e2bcf0 *this)
{
    if (this != NULL) {
        class_141d8a4a8__ctor((struct class_141d8a4a8 *)this);
        this->vt = (void *)&g_141e2bcf0;
        this->f0x60_64 = (uint64_t)&g_141e2bfe8;
        this->f0x4f8_32 = 0;
        this->f0x500_64 = 0;
        this->f0x518_32 = 0;
        this->f0x520_64 = 0;
        this->f0x538_32 = 0;
        this->f0x540_64 = 0;
        this->f0x558_32 = 0;
        this->f0x560_64 = 0;
        this->f0x578_32 = 0;
        this->f0x580_64 = 0;
        this->f0x598_32 = 0;
        this->f0x5a0_64 = 0;
        this->f0x5b8_32 = 0;
        this->f0x5c0_64 = 0;
        this->f0x5d8_32 = 0;
        this->f0x5e0_64 = 0;
        this->f0x5f8_32 = 0;
        this->f0x600_64 = 0;
        this->f0x618_32 = 0;
        this->f0x620_64 = 0;
        this->f0x638_32 = 0;
        this->f0x640_64 = 0;
        this->f0x658_32 = 0;
        this->f0x660_64 = 0;
        this->f0x678_32 = 0;
        this->f0x680_64 = 0;
        this->f0x698_32 = 0;
        this->f0x6a0_64 = 0;
        this->f0x6b8_32 = 0;
        this->f0x6c0_64 = 0;
        this->f0x6d8_32 = 0;
        this->f0x6e0_64 = 0;
        this->f0x6f8_32 = 0;
        this->f0x700_64 = 0;
        this->f0x718_32 = 0;
        this->f0x720_64 = 0;
        this->f0x738_32 = 0;
        this->f0x740_64 = 0;
        this->f0x758_32 = 0;
        this->f0x760_64 = 0;
        this->f0x778_32 = 0;
        this->f0x780_64 = 0;
        this->f0x798_32 = 0;
        this->f0x7a0_64 = 0;
        this->f0x7b8_32 = 0;
        this->f0x7c0_64 = 0;
        this->f0x7d8_32 = 0;
        this->f0x7e0_64 = 0;
        this->f0x7f8_32 = 0;
        this->f0x800_64 = 0;
        this->f0x818_32 = 0;
        this->f0x820_64 = 0;
    }
    return;
}
