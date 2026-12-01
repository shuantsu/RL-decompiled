/* class_141be18a0::class_141be18a0 (20) @ 0x140b0fee0
 * name: class_141be18a0::class_141be18a0 (20) (vtable); C name class_141be18a0__ctor_20
 * 418 bytes, 23 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0fef7 sub_1403a8120
 *   0x140b0ff11 sub_140324820
 *   0x140b0ff30 sub_140324820
 *   0x140b0ff4f sub_140324820
 *   0x140b0ff6e sub_140324820
 *   0x140b0ff8d sub_140324820
 *   0x140b0ffac sub_140324820
 *   0x140b0ffcb sub_140324820
 *   0x140b0ffea sub_140324820
 *   0x140b10009 sub_140324820
 *   0x140b10028 sub_140324820
 *   0x140b10041 sub_1403a8120
 *   0x140b10053 sub_140324820
 *   0x140b10069 sub_1403a8120
 *   0x140b10071 class_141b72ed8::class_141b72ed8 (3)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d4ec40 g_141d4ec40 stored
 *   0x141d4f678 g_141d4f678 stored
 * constructor candidate of class_141be18a0 [likely: installs]
 * interface:
 *   signature: void class_141be18a0__ctor_20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be18a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64, f0x90_64, f0xb0_64, f0xb8_64, f0xd8_64, f0xe0_64, f0x100_64, f0x108_64, f0x128_64, f0x130_64, f0x150_64, f0x158_64, f0x178_64, f0x180_64, … (22 in all) */

// 0x140b0fee0 class_141be18a0__ctor_20 (418 bytes)
// likely: that there is no result (heuristic)
void class_141be18a0__ctor_20(struct class_141be18a0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    this->vt = (void *)&g_141d4f678;
    sub_1403a8120(this);
    this->f0x200_64 = 0;
    v1 = this->f0x1f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1f8_64 = 0;
    }
    this->f0x1d0_64 = 0;
    v2 = this->f0x1c8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1c8_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v3 = this->f0x1a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x180_64 = 0;
    v4 = this->f0x178_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x158_64 = 0;
    v5 = this->f0x150_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x130_64 = 0;
    v6 = this->f0x128_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = 0;
    v7 = this->f0x100_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xe0_64 = 0;
    v8 = this->f0xd8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xb8_64 = 0;
    v9 = this->f0xb0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x90_64 = 0;
    v10 = this->f0x88_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x88_64 = 0;
    }
    this->vt = (void *)&g_141d4ec40;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v11 = this->f0x70_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
