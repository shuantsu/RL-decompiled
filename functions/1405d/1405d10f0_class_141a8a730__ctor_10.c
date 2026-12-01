/* class_141a8a730::class_141a8a730 (10) @ 0x1405d10f0
 * name: class_141a8a730::class_141a8a730 (10) (vtable); C name class_141a8a730__ctor_10
 * 319 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d110c sub_1403a8120
 *   0x1405d1118 sub_140300700
 *   0x1405d1124 sub_140300700
 *   0x1405d113d sub_140324820
 *   0x1405d1150 sub_1402d3ad0
 *   0x1405d1167 sub_140324820
 *   0x1405d117a sub_1402d3ad0
 *   0x1405d1192 sub_140324820
 *   0x1405d11b1 sub_140324820
 *   0x1405d11d0 sub_140324820
 *   0x1405d11e9 sub_1403a8120
 *   0x1405d11fb sub_140324820
 *   0x1405d1211 sub_1403a8120
 *   0x1405d1219 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141c2eb30 g_141c2eb30 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0x130_64, f0x138_32, f0x180_64, f0x188_32 */

// 0x1405d10f0 class_141a8a730__ctor_10 (319 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_10(struct class_141a8a730 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c2eb30;
    sub_1403a8120(this);
    sub_140300700((void *)this + 760);
    sub_140300700((void *)this + 728);
    this->f0x188_32 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    sub_1402d3ad0((void *)this + 320);
    this->f0x138_32 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    sub_1402d3ad0((void *)this + 240);
    this->f0xe8_64 = 0;
    v3 = this->f0xe0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v4 = this->f0xd0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v5 = this->f0xb0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v6 = this->f0x70_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
