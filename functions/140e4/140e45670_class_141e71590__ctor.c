/* class_141e71590::class_141e71590 @ 0x140e45670
 * name: class_141e71590::class_141e71590 (vtable); C name class_141e71590__ctor
 * 183 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6d20, unwind sub_1419f6d40, unwind sub_1419f6d60, unwind sub_1419f6d80, unwind sub_1419f6da0, unwind sub_1419f6dc0, unwind sub_1419f6de0, unwind sub_1419f6e00 (+1)
 * calls:
 *   0x140e45681 class_141ca7890::class_141ca7890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e71590 g_141e71590 stored
 * constructor candidate of class_141e71590 [likely: installs]
 * interface:
 *   signature: void class_141e71590__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x150_64, f0x158_64, f0x160_64, f0x170_64, f0x178_32, f0x180_64, f0x188_64, f0x3f8_64, f0x400_64, f0x418_64, f0x420_64, f0x428_64, f0x438_64, f0x440_32, … (24 in all) */

// 0x140e45670 class_141e71590__ctor (183 bytes)
// likely: that there is no result (heuristic)
void class_141e71590__ctor(struct class_141e71590 *this)
{
    if (this != NULL) {
        class_141ca7890__ctor((struct class_141ca7890 *)this);
        this->f0x130_64 = 0;
        this->f0x138_64 = 0;
        this->f0x150_64 = 0;
        this->f0x158_64 = 0;
        this->f0x160_64 = 0;
        this->f0x170_64 = 0;
        this->f0x178_32 = 0;
        this->f0x180_64 = 0;
        this->f0x188_64 = 0;
        this->vt = (void *)&g_141e71590;
        this->f0x3f8_64 = 0;
        this->f0x400_64 = 0;
        this->f0x418_64 = 0;
        this->f0x420_64 = 0;
        this->f0x428_64 = 0;
        this->f0x438_64 = 0;
        this->f0x440_32 = 0;
        this->f0x458_32 = 0;
        this->f0x460_64 = 0;
        this->f0x478_32 = 0;
        this->f0x480_64 = 0;
        this->f0x498_32 = 0;
        this->f0x4a0_64 = 0;
        this->f0x4b8_32 = 0;
        this->f0x4c0_64 = 0;
    }
    return;
}
