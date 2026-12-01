/* class_141c344f0::class_141c344f0 (5) @ 0x1405d0f10
 * name: class_141c344f0::class_141c344f0 (5) (vtable); C name class_141c344f0__ctor_5
 * 477 bytes, 25 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0f27 sub_1403a8120
 *   0x1405d0f41 sub_140324820
 *   0x1405d0f60 sub_140324820
 *   0x1405d0f73 sub_14032ba40
 *   0x1405d0f8b sub_140324820
 *   0x1405d0f9e sub_1405d05b0
 *   0x1405d0fb6 sub_140324820
 *   0x1405d0fd5 sub_140324820
 *   0x1405d0ff4 sub_140324820
 *   0x1405d1013 sub_140324820
 *   0x1405d1032 sub_140324820
 *   0x1405d1051 sub_140324820
 *   0x1405d1070 sub_140324820
 *   0x1405d108f sub_140324820
 *   0x1405d10a2 sub_1405d03b0
 *   0x1405d10b5 sub_1403a8120
 *   0x1405d10cd sub_140324820
 *   0x1405d10dc class_141c33ea0::class_141c33ea0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c344f0 g_141c344f0 stored
 *   0x141c3a150 g_141c3a150 stored
 * constructor candidate of class_141c344f0 [likely: installs]
 * interface:
 *   signature: void class_141c344f0__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1f0_64, f0x1f8_64, … (24 in all) */

// 0x1405d0f10 class_141c344f0__ctor_5 (477 bytes)
// likely: that there is no result (heuristic)
void class_141c344f0__ctor_5(struct class_141c344f0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141c3a150;
    sub_1403a8120(this);
    this->f0x298_64 = 0;
    v1 = this->f0x290_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x288_64 = 0;
    v2 = this->f0x280_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x280_64 = 0;
    }
    sub_14032ba40((void *)this + 576);
    this->f0x230_64 = 0;
    v3 = this->f0x228_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x228_64 = 0;
    }
    sub_1405d05b0((void *)this + 528);
    this->f0x208_64 = 0;
    v4 = this->f0x200_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1f8_64 = 0;
    v5 = this->f0x1f0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1f0_64 = 0;
    }
    this->f0x1c0_64 = 0;
    v6 = this->f0x1b8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1b8_64 = 0;
    }
    this->f0x1b0_64 = 0;
    v7 = this->f0x1a8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x1a0_64 = 0;
    v8 = this->f0x198_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x198_64 = 0;
    }
    this->f0x190_64 = 0;
    v9 = this->f0x188_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v10 = this->f0x178_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v11 = this->f0x168_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x168_64 = 0;
    }
    sub_1405d03b0((void *)this + 344);
    this->vt = (void *)&g_141c344f0;
    sub_1403a8120(this);
    this->f0x138_64 = 0;
    v12 = this->f0x130_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x130_64 = 0;
    }
    class_141c33ea0__ctor((struct class_141c33ea0 *)this);
    return;
}
