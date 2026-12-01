/* class_141e01b90::class_141e01b90 @ 0x140cf9ac0
 * name: class_141e01b90::class_141e01b90 (vtable); C name class_141e01b90__ctor
 * 215 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf9ad7 sub_1403a8120
 *   0x140cf9af1 sub_140324820
 *   0x140cf9b10 sub_140324820
 *   0x140cf9b23 sub_1402d35a0
 *   0x140cf9b3b sub_140324820
 *   0x140cf9b5a sub_140324820
 *   0x140cf9b79 sub_140324820
 * tail calls:
 *   class_141e01920::class_141e01920
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e01b90 g_141e01b90 stored
 * constructor candidate of class_141e01b90 [likely: installs]
 * interface:
 *   signature: void class_141e01b90__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e01b90; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x140cf9ac0 class_141e01b90__ctor (215 bytes)
// likely: that there is no result (heuristic)
void class_141e01b90__ctor(struct class_141e01b90 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141e01b90;
    sub_1403a8120(this);
    this->f0x110_64 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_1402d35a0((void *)this + 232);
    this->f0xd8_64 = 0;
    v3 = this->f0xd0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v4 = this->f0xc0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v5 = this->f0xa8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xa8_64 = 0;
    }
    class_141e01920__ctor((struct class_141e01920 *)this); return;
}
