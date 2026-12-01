/* class_141ed5dc0::class_141ed5dc0 (2) @ 0x140ea6200
 * name: class_141ed5dc0::class_141ed5dc0 (2) (vtable); C name class_141ed5dc0__ctor_2
 * 542 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea621c sub_1403a8120
 *   0x140ea6236 sub_140324820
 *   0x140ea6255 sub_140324820
 *   0x140ea6268 sub_1402d34a0
 *   0x140ea627f sub_140324820
 *   0x140ea6292 sub_1402d3ad0
 *   0x140ea629e sub_1402e23b0
 *   0x140ea62b5 sub_140324820
 *   0x140ea62c8 sub_1402d3ad0
 *   0x140ea62df sub_140324820
 *   0x140ea62f2 sub_1402d3ad0
 *   0x140ea6309 sub_140324820
 *   0x140ea631c sub_1402d3ad0
 *   0x140ea6334 sub_140324820
 *   0x140ea6353 sub_140324820
 *   0x140ea6372 sub_140324820
 *   0x140ea6391 sub_140324820
 *   0x140ea63b0 sub_140324820
 *   0x140ea63cf sub_140324820
 *   0x140ea63e8 sub_140324820
 *   0x140ea63fe sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ed5dc0 g_141ed5dc0 stored
 * constructor candidate of class_141ed5dc0 [likely: installs]
 * interface:
 *   signature: void class_141ed5dc0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed5dc0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, … (28 in all) */

// 0x140ea6200 class_141ed5dc0__ctor_2 (542 bytes)
// likely: that there is no result (heuristic)
void class_141ed5dc0__ctor_2(struct class_141ed5dc0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    this->vt = (void *)&g_141ed5dc0;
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
    sub_1402d34a0((void *)this + 624);
    this->f0x268_32 = 0;
    v3 = this->f0x260_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x260_64 = 0;
    }
    sub_1402d3ad0((void *)this + 544);
    sub_1402e23b0((void *)this + 464);
    this->f0x1c8_32 = 0;
    v4 = this->f0x1c0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1c0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 384);
    this->f0x178_32 = 0;
    v5 = this->f0x170_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x170_64 = 0;
    }
    sub_1402d3ad0((void *)this + 304);
    this->f0x128_32 = 0;
    v6 = this->f0x120_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x120_64 = 0;
    }
    sub_1402d3ad0((void *)this + 224);
    this->f0xd8_64 = 0;
    v7 = this->f0xd0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xd0_64 = 0;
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
    this->f0xa8_64 = 0;
    v10 = this->f0xa0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x98_64 = 0;
    v11 = this->f0x90_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v12 = this->f0x80_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v13 = this->f0x70_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v14 = this->f0x60_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
