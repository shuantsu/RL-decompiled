/* class_141d0e1c0::class_141d0e1c0 @ 0x1409c8590
 * name: class_141d0e1c0::class_141d0e1c0 (vtable); C name class_141d0e1c0__ctor
 * 316 bytes, 17 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c85a7 sub_1403a8120
 *   0x1409c85c1 sub_140324820
 *   0x1409c85e0 sub_140324820
 *   0x1409c85ff sub_140324820
 *   0x1409c861e sub_140324820
 *   0x1409c863d sub_140324820
 *   0x1409c865c sub_140324820
 *   0x1409c867b sub_140324820
 *   0x1409c869a sub_140324820
 *   0x1409c86b3 sub_1403a8120
 *   0x1409c86bb class_141ca7620::class_141ca7620 (8)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0e1c0 g_141d0e1c0 stored
 *   0x141d0e430 g_141d0e430 stored
 * constructor candidate of class_141d0e1c0 [likely: installs]
 * interface:
 *   signature: void class_141d0e1c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0e1c0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64 */

// 0x1409c8590 class_141d0e1c0__ctor (316 bytes)
// likely: that there is no result (heuristic)
void class_141d0e1c0__ctor(struct class_141d0e1c0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141d0e430;
    sub_1403a8120(this);
    this->f0x150_64 = 0;
    v1 = this->f0x148_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x110_64 = 0;
    v3 = this->f0x108_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v4 = this->f0xf8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v5 = this->f0xe8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xd8_64 = 0;
    v6 = this->f0xd0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v7 = this->f0xc0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v8 = this->f0xb0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->vt = (void *)&g_141d0e1c0;
    sub_1403a8120(this);
    class_141ca7620__ctor_8((struct class_141ca7620 *)this);
    return;
}
