/* class_141c33ea0::class_141c33ea0 @ 0x1405d0b80
 * name: class_141c33ea0::class_141c33ea0 (vtable); C name class_141c33ea0__ctor
 * 217 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0b97 sub_1403a8120
 *   0x1405d0bb1 sub_140324820
 *   0x1405d0bd0 sub_140324820
 *   0x1405d0bef sub_140324820
 *   0x1405d0c0e sub_140324820
 *   0x1405d0c27 sub_1403a8120
 *   0x1405d0c3c sub_140324820
 *   0x1405d0c48 class_141b72ed8::class_141b72ed8 (3)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c33ea0 g_141c33ea0 stored
 *   0x141c34138 g_141c34138 stored
 * constructor candidate of class_141c33ea0 [likely: installs]
 * interface:
 *   signature: void class_141c33ea0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c33ea0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xb0_64, f0xb8_64, f0xc8_64, f0xd0_64, f0x108_64, f0x110_64, f0x120_64, f0x128_64 */

// 0x1405d0b80 class_141c33ea0__ctor (217 bytes)
// likely: that there is no result (heuristic)
void class_141c33ea0__ctor(struct class_141c33ea0 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141c34138;
    sub_1403a8120(this);
    this->f0x128_64 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x110_64 = 0;
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0xd0_64 = 0;
    v3 = this->f0xc8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xb8_64 = 0;
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->vt = (void *)&g_141c33ea0;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
