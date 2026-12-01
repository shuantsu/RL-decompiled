/* class_141d0bda8::class_141d0bda8 @ 0x1409c8d20
 * name: class_141d0bda8::class_141d0bda8 (vtable); C name class_141d0bda8__ctor
 * 316 bytes, 17 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8d37 sub_1403a8120
 *   0x1409c8d51 sub_140324820
 *   0x1409c8d70 sub_140324820
 *   0x1409c8d8f sub_140324820
 *   0x1409c8dae sub_140324820
 *   0x1409c8dcd sub_140324820
 *   0x1409c8dec sub_140324820
 *   0x1409c8e0b sub_140324820
 *   0x1409c8e2a sub_140324820
 *   0x1409c8e43 sub_1403a8120
 *   0x1409c8e4b class_141ca7620::class_141ca7620 (7)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0bda8 g_141d0bda8 stored
 *   0x141d0cd48 g_141d0cd48 stored
 * constructor candidate of class_141d0bda8 [likely: installs]
 * interface:
 *   signature: void class_141d0bda8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0bda8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_64, f0x110_64, f0x118_64, f0x138_64, f0x140_64, f0x150_64, f0x158_64, f0x168_64, f0x170_64, f0x180_64, f0x188_64 */

// 0x1409c8d20 class_141d0bda8__ctor (316 bytes)
// likely: that there is no result (heuristic)
void class_141d0bda8__ctor(struct class_141d0bda8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141d0cd48;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x170_64 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x158_64 = 0;
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x140_64 = 0;
    v4 = this->f0x138_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x118_64 = 0;
    v5 = this->f0x110_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0xf8_64 = 0;
    v6 = this->f0xf0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe0_64 = 0;
    v7 = this->f0xd8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v8 = this->f0xb8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->vt = (void *)&g_141d0bda8;
    sub_1403a8120(this);
    class_141ca7620__ctor_7((struct class_141ca7620 *)this);
    return;
}
