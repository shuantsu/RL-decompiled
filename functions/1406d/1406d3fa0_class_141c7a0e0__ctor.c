/* class_141c7a0e0::class_141c7a0e0 @ 0x1406d3fa0
 * name: class_141c7a0e0::class_141c7a0e0 (vtable); C name class_141c7a0e0__ctor
 * 357 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d3fb7 sub_1403a8120
 *   0x1406d3fd1 sub_140324820
 *   0x1406d3fe4 sub_140913d20
 *   0x1406d3ffc sub_140324820
 *   0x1406d401b sub_140324820
 *   0x1406d403a sub_140324820
 *   0x1406d4059 sub_140324820
 *   0x1406d4078 sub_140324820
 *   0x1406d4097 sub_140324820
 *   0x1406d40b6 sub_140324820
 *   0x1406d40d5 sub_140324820
 *   0x1406d40e5 sub_1402d35a0
 *   0x1406d40ee sub_1406d3660
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7a0e0 g_141c7a0e0 stored
 * constructor candidate of class_141c7a0e0 [likely: installs]
 * interface:
 *   signature: void class_141c7a0e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x178_64, f0x180_64, f0x190_64, f0x198_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, … (18 in all) */

// 0x1406d3fa0 class_141c7a0e0__ctor (357 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__ctor(struct class_141c7a0e0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141c7a0e0;
    sub_1403a8120(this);
    this->f0x1f0_64 = 0;
    v1 = this->f0x1e8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1e8_64 = 0;
    }
    sub_140913d20((void *)this + 480);
    this->f0x1c0_64 = 0;
    v2 = this->f0x1b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1b8_64 = 0;
    }
    this->f0x1b0_64 = 0;
    v3 = this->f0x1a8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x198_64 = 0;
    v4 = this->f0x190_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x190_64 = 0;
    }
    this->f0x180_64 = 0;
    v5 = this->f0x178_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x138_64 = 0;
    v6 = this->f0x130_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0x128_64 = 0;
    v7 = this->f0x120_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0xc8_64 = 0;
    v8 = this->f0xc0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v9 = this->f0xb0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d35a0((void *)this + 112);
    sub_1406d3660((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
