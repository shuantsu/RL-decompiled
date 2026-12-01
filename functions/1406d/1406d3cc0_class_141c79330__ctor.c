/* class_141c79330::class_141c79330 @ 0x1406d3cc0
 * name: class_141c79330::class_141c79330 (vtable); C name class_141c79330__ctor
 * 187 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d3cdc sub_1403a8120
 *   0x1406d3cf6 sub_140324820
 *   0x1406d3d09 sub_1406d3850
 *   0x1406d3d20 sub_140324820
 *   0x1406d3d33 sub_1402d3ad0
 *   0x1406d3d45 sub_140324820
 *   0x1406d3d5b sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c79330 g_141c79330 stored
 * constructor candidate of class_141c79330 [likely: installs]
 * interface:
 *   signature: void class_141c79330__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79330; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xc0_64, f0xc8_32, f0x1a0_64, f0x1a8_64 */

// 0x1406d3cc0 class_141c79330__ctor (187 bytes)
// likely: that there is no result (heuristic)
void class_141c79330__ctor(struct class_141c79330 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141c79330;
    sub_1403a8120(this);
    this->f0x1a8_64 = 0;
    v1 = this->f0x1a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a0_64 = 0;
    }
    sub_1406d3850((void *)this + 232);
    this->f0xc8_32 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 128);
    this->f0x78_64 = 0;
    v3 = this->f0x70_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v4 = this->f0x60_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
