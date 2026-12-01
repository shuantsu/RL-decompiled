/* class_141c79d88::class_141c79d88 (2) @ 0x1406d3d80
 * name: class_141c79d88::class_141c79d88 (2) (vtable); C name class_141c79d88__ctor_2
 * 534 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d3da2 sub_1403a8120
 *   0x1406d3dae sub_140300700
 *   0x1406d3dba sub_1406d31e0
 *   0x1406d3dd4 sub_140324820
 *   0x1406d3de7 sub_1406d32e0
 *   0x1406d3dff sub_140324820
 *   0x1406d3e1e sub_140324820
 *   0x1406d3e3d sub_140324820
 *   0x1406d3e5c sub_140324820
 *   0x1406d3e7b sub_140324820
 *   0x1406d3e9a sub_140324820
 *   0x1406d3eb9 sub_140324820
 *   0x1406d3ed8 sub_140324820
 *   0x1406d3ef7 sub_140324820
 *   0x1406d3f16 sub_140324820
 *   0x1406d3f35 sub_140324820
 *   0x1406d3f48 sub_1402d35a0
 *   0x1406d3f54 sub_1404397c0
 *   0x1406d3f60 sub_1404397c0
 *   0x1406d3f78 sub_140324820
 * tail calls:
 *   class_141b5d100::class_141b5d100 (6)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c79d88 g_141c79d88 stored
 *   0x141c7a0d8 g_141c7a0d8 stored
 * constructor candidate of class_141c79d88 [likely: installs]
 * interface:
 *   signature: void class_141c79d88__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x968_64, f0x970_64, f0xa48_64, f0xa50_64, f0xa70_64, f0xa78_64, f0xa88_64, f0xa90_64, f0xa98_64, f0xaa0_64, f0xaa8_64, f0xab0_64, f0xab8_64, f0xac0_64, f0xad0_64, … (27 in all) */

// 0x1406d3d80 class_141c79d88__ctor_2 (534 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__ctor_2(struct class_141c79d88 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = (void *)&g_141c79d88;
    this->f0x60_64 = (uint64_t)&g_141c7a0d8;
    sub_1403a8120(this);
    sub_140300700((void *)this + 2896);
    sub_1406d31e0((void *)this + 2880);
    this->f0xb38_64 = 0;
    v1 = this->f0xb30_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb30_64 = 0;
    }
    sub_1406d32e0((void *)this + 2848);
    this->f0xb18_64 = 0;
    v2 = this->f0xb10_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb10_64 = 0;
    }
    this->f0xb08_64 = 0;
    v3 = this->f0xb00_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb00_64 = 0;
    }
    this->f0xaf8_64 = 0;
    v4 = this->f0xaf0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xaf0_64 = 0;
    }
    this->f0xae8_64 = 0;
    v5 = this->f0xae0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xae0_64 = 0;
    }
    this->f0xad8_64 = 0;
    v6 = this->f0xad0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xad0_64 = 0;
    }
    this->f0xac0_64 = 0;
    v7 = this->f0xab8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xab8_64 = 0;
    }
    this->f0xab0_64 = 0;
    v8 = this->f0xaa8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xaa8_64 = 0;
    }
    this->f0xaa0_64 = 0;
    v9 = this->f0xa98_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xa98_64 = 0;
    }
    this->f0xa90_64 = 0;
    v10 = this->f0xa88_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xa88_64 = 0;
    }
    this->f0xa78_64 = 0;
    v11 = this->f0xa70_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0xa70_64 = 0;
    }
    this->f0xa50_64 = 0;
    v12 = this->f0xa48_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xa48_64 = 0;
    }
    sub_1402d35a0((void *)this + 2616);
    sub_1404397c0((void *)this + 2520);
    sub_1404397c0((void *)this + 2424);
    this->f0x970_64 = 0;
    v13 = this->f0x968_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x968_64 = 0;
    }
    class_141b5d100__ctor_6((struct class_141b5d100 *)this); return;
}
