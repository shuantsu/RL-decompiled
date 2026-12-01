/* class_141c95bb0::class_141c95bb0 (3) @ 0x14075f5c0
 * name: class_141c95bb0::class_141c95bb0 (3) (vtable); C name class_141c95bb0__ctor_3
 * 528 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075f5dc sub_1403a8120
 *   0x14075f5f6 sub_140324820
 *   0x14075f614 sub_140324820
 *   0x14075f627 sub_1402d3ad0
 *   0x14075f633 sub_140439840
 *   0x14075f64c sub_140324820
 *   0x14075f672 (indirect)
 *   0x14075f67c class_141b7b258::~class_141b7b258
 *   0x14075f693 sub_140324820
 *   0x14075f6a6 sub_14075f3b0
 *   0x14075f6be sub_140324820
 *   0x14075f6dd sub_140324820
 *   0x14075f6fc sub_140324820
 *   0x14075f71b sub_140324820
 *   0x14075f73a sub_140324820
 *   0x14075f759 sub_140324820
 *   0x14075f778 sub_140324820
 *   0x14075f797 sub_140324820
 *   0x14075f7b0 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141c95bb0 g_141c95bb0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141c95bb0 [likely: installs]
 * interface:
 *   signature: void class_141c95bb0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_64, f0xc8_64, f0xd0_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, … (28 in all) */

// 0x14075f5c0 class_141c95bb0__ctor_3 (528 bytes)
// likely: that there is no result (heuristic)
void class_141c95bb0__ctor_3(struct class_141c95bb0 *this)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v5;

    this->vt = (void *)&g_141c95bb0;
    sub_1403a8120(this);
    this->f0x560_64 = 0;
    v1 = this->f0x558_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x558_64 = 0;
    }
    this->f0x550_32 = 0;
    v2 = this->f0x548_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x548_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1288);
    sub_140439840((void *)this + 456);
    this->f0x1b0_64 = 0;
    v3 = this->f0x1a8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x170_64 = (uint64_t)&g_141b83ce8;
    v4 = this->f0x198_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 228)(v5, v4) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x170_64);
    this->f0x168_32 = 0;
    v6 = this->f0x160_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x160_64 = 0;
    }
    sub_14075f3b0((void *)this + 288);
    this->f0x118_64 = 0;
    v7 = this->f0x110_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v8 = this->f0x100_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v9 = this->f0xf0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v10 = this->f0xe0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd0_64 = 0;
    v11 = this->f0xc8_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xb8_64 = 0;
    v12 = this->f0xb0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa0_64 = 0;
    v13 = this->f0x98_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x88_64 = 0;
    v14 = this->f0x80_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x70_64 = 0;
    v15 = this->f0x68_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
