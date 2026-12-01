/* class_141d097c8::class_141d097c8 @ 0x1409dd5a0
 * name: class_141d097c8::class_141d097c8 (vtable); C name class_141d097c8__ctor
 * 219 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2940, unwind sub_1419d2960, unwind sub_1419d2980, unwind sub_1419d29a0, unwind sub_1419d29c0
 * calls:
 *   0x1409dd5b1 class_141ca7890::class_141ca7890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d097c8 g_141d097c8 stored
 *   0x141d09a78 g_141d09a78 stored
 *   0x141d09a80 g_141d09a80 stored
 *   0x141d09a90 g_141d09a90 stored
 * constructor candidate of class_141d097c8 [likely: installs]
 * interface:
 *   signature: void class_141d097c8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x160_64, f0x168_64, f0x180_64, f0x188_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1c0_64, f0x1c8_32, f0x1d0_64, f0x1d8_64, f0x1e0_32, f0x1e8_64, f0x1f0_64, f0x1f8_32, … (22 in all) */

// 0x1409dd5a0 class_141d097c8__ctor (219 bytes)
// likely: that there is no result (heuristic)
void class_141d097c8__ctor(struct class_141d097c8 *this)
{
    if (this != NULL) {
        class_141ca7890__ctor((struct class_141ca7890 *)this);
        this->vt = (void *)&g_141d097c8;
        this->f0xf0_64 = (uint64_t)&g_141d09a78;
        this->class_141a60828_base.vt = (void *)&g_141d09a80;
        this->class_141a8c518_base.vt = (void *)&g_141d09a90;
        this->f0x160_64 = 0;
        this->f0x168_64 = 0;
        this->f0x180_64 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_64 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1c0_64 = 0;
        this->f0x1c8_32 = 0;
        this->f0x1d0_64 = 0;
        this->f0x1d8_64 = 0;
        this->f0x1e0_32 = this->f0x1e0_32 | 1;
        this->f0x1e8_64 = 0;
        this->f0x1f0_64 = 0;
        this->f0x1f8_32 = this->f0x1f8_32 | 1;
        this->f0x200_64 = 0;
        this->f0x208_64 = 0;
        this->f0x210_32 = this->f0x210_32 | 1;
        this->f0x218_64 = 0;
        this->f0x220_64 = 0;
        this->f0x228_32 = this->f0x228_32 | 1;
    }
    return;
}
