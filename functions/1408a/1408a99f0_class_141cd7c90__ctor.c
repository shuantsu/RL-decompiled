/* class_141cd7c90::class_141cd7c90 @ 0x1408a99f0
 * name: class_141cd7c90::class_141cd7c90 (vtable); C name class_141cd7c90__ctor
 * 365 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9a07 sub_1403a8120
 *   0x1408a9a21 sub_140324820
 *   0x1408a9a40 sub_140324820
 *   0x1408a9a5f sub_140324820
 *   0x1408a9a72 sub_1402d3400
 *   0x1408a9a8a sub_140324820
 *   0x1408a9aa9 sub_140324820
 *   0x1408a9ac8 sub_140324820
 *   0x1408a9adb sub_14032ba40
 *   0x1408a9ae7 sub_1402d3400
 *   0x1408a9af3 sub_1402d3400
 *   0x1408a9aff sub_1402d3400
 *   0x1408a9b0b sub_1402d3400
 *   0x1408a9b17 sub_14032ba40
 *   0x1408a9b2c sub_140324820
 *   0x1408a9b42 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7c90 g_141cd7c90 stored
 * constructor candidate of class_141cd7c90 [likely: installs]
 * interface:
 *   signature: void class_141cd7c90__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x138_64, f0x140_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64 */

// 0x1408a99f0 class_141cd7c90__ctor (365 bytes)
// likely: that there is no result (heuristic)
void class_141cd7c90__ctor(struct class_141cd7c90 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141cd7c90;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x178_64 = 0;
    v2 = this->f0x170_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x168_64 = 0;
    v3 = this->f0x160_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x160_64 = 0;
    }
    sub_1402d3400((void *)this + 328);
    this->f0x140_64 = 0;
    v4 = this->f0x138_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x120_64 = 0;
    v5 = this->f0x118_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x110_64 = 0;
    v6 = this->f0x108_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_14032ba40((void *)this + 232);
    sub_1402d3400((void *)this + 216);
    sub_1402d3400((void *)this + 200);
    sub_1402d3400((void *)this + 184);
    sub_1402d3400((void *)this + 168);
    sub_14032ba40((void *)this + 136);
    this->f0x80_64 = 0;
    v7 = this->f0x78_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v8 = this->f0x68_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
