/* class_141c813f8::class_141c813f8 @ 0x1406fcdd0
 * name: class_141c813f8::class_141c813f8 (vtable); C name class_141c813f8__ctor
 * 287 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fcdec sub_1403a8120
 *   0x1406fce06 sub_140324820
 *   0x1406fce25 sub_140324820
 *   0x1406fce44 sub_140324820
 *   0x1406fce62 sub_140324820
 *   0x1406fce75 sub_1402d3ad0
 *   0x1406fce8c sub_140324820
 *   0x1406fce9f sub_1402d3ad0
 *   0x1406fceb2 sub_1403a8120
 *   0x1406fceca sub_140324820
 *   0x1406fced9 class_141c80d60::class_141c80d60
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c813f8 g_141c813f8 stored
 *   0x141c81748 g_141c81748 stored
 * constructor candidate of class_141c813f8 [likely: installs]
 * interface:
 *   signature: void class_141c813f8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x1b8_64, f0x1c0_32, f0x208_64, f0x210_32, f0x228_64, f0x230_64, f0x240_64, f0x248_64, f0x268_64, f0x270_64 */

// 0x1406fcdd0 class_141c813f8__ctor (287 bytes)
// likely: that there is no result (heuristic)
void class_141c813f8__ctor(struct class_141c813f8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c81748;
    sub_1403a8120(this);
    this->f0x270_64 = 0;
    v1 = this->f0x268_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x268_64 = 0;
    }
    this->f0x248_64 = 0;
    v2 = this->f0x240_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x230_64 = 0;
    v3 = this->f0x228_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x228_64 = 0;
    }
    this->f0x210_32 = 0;
    v4 = this->f0x208_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x208_64 = 0;
    }
    sub_1402d3ad0((void *)this + 456);
    this->f0x1c0_32 = 0;
    v5 = this->f0x1b8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1b8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 376);
    this->vt = (void *)&g_141c813f8;
    sub_1403a8120(this);
    this->f0x168_64 = 0;
    v6 = this->f0x160_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    return;
}
