/* class_141e67ef8::class_141e67ef8 (2) @ 0x140e448b0
 * name: class_141e67ef8::class_141e67ef8 (2) (vtable); C name class_141e67ef8__ctor_2
 * 123 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e448bd class_141ca7270::class_141ca7270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7618 g_141ca7618 stored
 *   0x141e67ef8 g_141e67ef8 stored
 *   0x141e681b0 g_141e681b0 stored
 * constructor candidate of class_141e67ef8 [likely: installs]
 * interface:
 *   signature: void class_141e67ef8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67ef8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2c0_32, f0x2c8_64, f0x2e0_32, f0x2e8_64, f0x300_32, f0x308_64, f0x320_32, f0x328_64, f0x340_32, f0x348_64 */

// 0x140e448b0 class_141e67ef8__ctor_2 (123 bytes)
// likely: that there is no result (heuristic)
void class_141e67ef8__ctor_2(struct class_141e67ef8 *this)
{
    if (this != NULL) {
        class_141ca7270__ctor((struct class_141ca7270 *)this);
        this->vt = (void *)&g_141e67ef8;
        this->f0x60_64 = (uint64_t)&g_141e681b0;
        this->f0x68_64 = (uint64_t)&g_141ca7618;
        this->f0x2c0_32 = 0;
        this->f0x2c8_64 = 0;
        this->f0x2e0_32 = 0;
        this->f0x2e8_64 = 0;
        this->f0x300_32 = 0;
        this->f0x308_64 = 0;
        this->f0x320_32 = 0;
        this->f0x328_64 = 0;
        this->f0x340_32 = 0;
        this->f0x348_64 = 0;
    }
    return;
}
