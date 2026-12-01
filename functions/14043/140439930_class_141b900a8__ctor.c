/* class_141b900a8::class_141b900a8 @ 0x140439930
 * name: class_141b900a8::class_141b900a8 (vtable); C name class_141b900a8__ctor
 * 262 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140439955 sub_1403a8120
 *   0x14043996f sub_140324820
 *   0x14043998e sub_140324820
 *   0x1404399ad sub_140324820
 *   0x1404399cc sub_140324820
 *   0x1404399eb sub_140324820
 *   0x140439a0a sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (5)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b900a8 g_141b900a8 stored
 *   0x141b90600 g_141b90600 stored
 * constructor candidate of class_141b900a8 [likely: installs]
 * interface:
 *   signature: void class_141b900a8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x338_64, f0x340_64, f0x368_64, f0x370_64, f0x378_64, f0x380_64 */

// 0x140439930 class_141b900a8__ctor (262 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__ctor(struct class_141b900a8 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141b900a8;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141b90600;
    sub_1403a8120(this);
    this->f0x380_64 = 0;
    v2 = this->f0x378_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x370_64 = 0;
    v3 = this->f0x368_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x368_64 = 0;
    }
    this->f0x340_64 = 0;
    v4 = this->f0x338_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x328_64 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x318_64 = 0;
    v6 = this->f0x310_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x308_64 = 0;
    v7 = this->f0x300_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x300_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141a8a730__ctor_5((struct class_141a8a730 *)this); return;
}
