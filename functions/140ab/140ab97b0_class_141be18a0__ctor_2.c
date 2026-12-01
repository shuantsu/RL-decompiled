/* class_141be18a0::class_141be18a0 (2) @ 0x140ab97b0
 * name: class_141be18a0::class_141be18a0 (2) (vtable); C name class_141be18a0__ctor_2
 * 335 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab97c7 sub_1403a8120
 *   0x140ab97e1 sub_140324820
 *   0x140ab9800 sub_140324820
 *   0x140ab981f sub_140324820
 *   0x140ab983e sub_140324820
 *   0x140ab985d sub_140324820
 *   0x140ab987c sub_140324820
 *   0x140ab989b sub_140324820
 *   0x140ab98ba sub_140324820
 *   0x140ab98d3 sub_1403a8120
 *   0x140ab98e6 sub_1403a8120
 *   0x140ab98ee class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d31118 g_141d31118 stored
 *   0x141d317c8 g_141d317c8 stored
 * constructor candidate of class_141be18a0 [likely: installs]
 * interface:
 *   signature: void class_141be18a0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be18a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0xa8_64, f0xb0_64, f0xd0_64, f0xd8_64, f0xf8_64, f0x100_64, f0x120_64, f0x128_64, f0x148_64, f0x150_64, f0x188_64, f0x190_64, f0x1b0_64, f0x1b8_64 */

// 0x140ab97b0 class_141be18a0__ctor_2 (335 bytes)
// likely: that there is no result (heuristic)
void class_141be18a0__ctor_2(struct class_141be18a0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141d317c8;
    sub_1403a8120(this);
    this->f0x1b8_64 = 0;
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x190_64 = 0;
    v2 = this->f0x188_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x150_64 = 0;
    v3 = this->f0x148_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x128_64 = 0;
    v4 = this->f0x120_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x100_64 = 0;
    v5 = this->f0xf8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xd8_64 = 0;
    v6 = this->f0xd0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x88_64 = 0;
    v8 = this->f0x80_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141d31118;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
