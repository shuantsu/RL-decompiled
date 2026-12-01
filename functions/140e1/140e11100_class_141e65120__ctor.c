/* class_141e65120::class_141e65120 @ 0x140e11100
 * name: class_141e65120::class_141e65120 (vtable); C name class_141e65120__ctor
 * 278 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11117 sub_1403a8120
 *   0x140e11131 sub_140324820
 *   0x140e11150 sub_140324820
 *   0x140e1116f sub_140324820
 *   0x140e1118e sub_140324820
 *   0x140e111ad sub_140324820
 *   0x140e111cc sub_140324820
 *   0x140e111e5 sub_140324820
 *   0x140e111fb sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e65120 g_141e65120 stored
 * constructor candidate of class_141e65120 [likely: installs]
 * interface:
 *   signature: void class_141e65120__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e65120; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

// 0x140e11100 class_141e65120__ctor (278 bytes)
// likely: that there is no result (heuristic)
void class_141e65120__ctor(struct class_141e65120 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141e65120;
    sub_1403a8120(this);
    this->f0xe8_64 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v2 = this->f0xd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v3 = this->f0xc0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x98_64 = 0;
    v5 = this->f0x90_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v6 = this->f0x80_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v7 = this->f0x70_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v8 = this->f0x60_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
