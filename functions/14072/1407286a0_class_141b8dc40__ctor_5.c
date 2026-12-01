/* class_141b8dc40::class_141b8dc40 (5) @ 0x1407286a0
 * name: class_141b8dc40::class_141b8dc40 (5) (vtable); C name class_141b8dc40__ctor_5
 * 629 bytes, 29 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407286bc sub_1403a8120
 *   0x1407286d6 sub_140324820
 *   0x1407286e9 sub_140728220
 *   0x140728701 sub_140324820
 *   0x140728720 sub_140324820
 *   0x14072873f sub_140324820
 *   0x14072875e sub_140324820
 *   0x14072877d sub_140324820
 *   0x14072879c sub_140324820
 *   0x1407287af sub_1402d35a0
 *   0x1407287bb sub_1405a9ff0
 *   0x1407287c7 sub_1402d35a0
 *   0x1407287de sub_140324820
 *   0x1407287f1 sub_1402d3ad0
 *   0x1407287fd sub_1407281b0
 *   0x140728814 sub_140324820
 *   0x140728827 sub_1402d3ad0
 *   0x14072883f sub_140324820
 *   0x14072885d sub_140324820
 *   0x140728870 sub_1402d3ad0
 *   0x14072887c sub_1402e23b0
 *   0x140728888 sub_1402e23b0
 *   0x1407288a0 sub_140324820
 *   0x1407288bf sub_140324820
 *   0x1407288d8 sub_1403a8120
 *   0x1407288e1 sub_1404397c0
 *   0x1407288f3 sub_140324820
 *   0x1407288ff class_141b72ed8::class_141b72ed8 (3)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8dc40 g_141b8dc40 stored
 *   0x141c91210 g_141c91210 stored
 * constructor candidate of class_141b8dc40 [likely: installs]
 * interface:
 *   signature: void class_141b8dc40__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8dc40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x1e0_64, f0x1e8_32, f0x220_64, f0x228_64, f0x278_64, f0x280_32, f0x2e0_64, f0x2e8_32, f0x398_64, f0x3a0_64, … (28 in all) */

// 0x1407286a0 class_141b8dc40__ctor_5 (629 bytes)
// likely: that there is no result (heuristic)
void class_141b8dc40__ctor_5(struct class_141b8dc40 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    this->vt = (void *)&g_141c91210;
    sub_1403a8120(this);
    this->f0x468_64 = 0;
    v1 = this->f0x460_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x460_64 = 0;
    }
    sub_140728220((void *)this + 1056);
    this->f0x3f0_64 = 0;
    v2 = this->f0x3e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3e8_64 = 0;
    }
    this->f0x3e0_64 = 0;
    v3 = this->f0x3d8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x3d8_64 = 0;
    }
    this->f0x3d0_64 = 0;
    v4 = this->f0x3c8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x3c8_64 = 0;
    }
    this->f0x3c0_64 = 0;
    v5 = this->f0x3b8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x3b8_64 = 0;
    }
    this->f0x3b0_64 = 0;
    v6 = this->f0x3a8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x3a8_64 = 0;
    }
    this->f0x3a0_64 = 0;
    v7 = this->f0x398_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x398_64 = 0;
    }
    sub_1402d35a0((void *)this + 848);
    sub_1405a9ff0((void *)this + 768);
    sub_1402d35a0((void *)this + 752);
    this->f0x2e8_32 = 0;
    v8 = this->f0x2e0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x2e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 672);
    sub_1407281b0((void *)this + 656);
    this->f0x280_32 = 0;
    v9 = this->f0x278_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x278_64 = 0;
    }
    sub_1402d3ad0((void *)this + 568);
    this->f0x228_64 = 0;
    v10 = this->f0x220_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x1e8_32 = 0;
    v11 = this->f0x1e0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x1e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 416);
    sub_1402e23b0((void *)this + 336);
    sub_1402e23b0((void *)this + 256);
    this->f0xf8_64 = 0;
    v12 = this->f0xf0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v13 = this->f0xe0_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->vt = (void *)&g_141b8dc40;
    sub_1403a8120(this);
    sub_1404397c0((void *)this + 120);
    this->f0x68_64 = 0;
    v14 = this->f0x60_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
