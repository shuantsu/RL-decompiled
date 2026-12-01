/* class_141c13d48::class_141c13d48 (2) @ 0x1405a98e0
 * name: class_141c13d48::class_141c13d48 (2) (vtable); C name class_141c13d48__ctor_2
 * 302 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9913 sub_1403a8120
 *   0x1405a992d sub_140324820
 *   0x1405a9940 sub_1405a8d10
 *   0x1405a9958 sub_140324820
 *   0x1405a9977 sub_140324820
 *   0x1405a9996 sub_140324820
 *   0x1405a99b5 sub_140324820
 *   0x1405a99d4 sub_140324820
 * tail calls:
 *   class_141c135f8::class_141c135f8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8c788 g_141b8c788 stored
 *   0x141c13cf8 g_141c13cf8 stored
 *   0x141c13d48 g_141c13d48 stored
 *   0x141c144d8 g_141c144d8 stored
 *   0x141c144f8 g_141c144f8 stored
 * constructor candidate of class_141c13d48 [likely: installs]
 * interface:
 *   signature: void class_141c13d48__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x3c0_64, f0x3c8_64, f0x3f0_64, f0x3f8_64, f0x430_64, f0x438_64, f0x440_64, f0x448_64, f0x450_64, f0x458_64, f0x478_64, f0x480_64 */

// 0x1405a98e0 class_141c13d48__ctor_2 (302 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__ctor_2(struct class_141c13d48 *this)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141c13d48;
    v1 = (void *)this + 904;
    *(ptr_u *)v1 = (void *)&g_141c144d8;
    v2 = (void *)this + 912;
    *(ptr_u *)v2 = (void *)&g_141c144f8;
    sub_1403a8120(this);
    this->f0x480_64 = 0;
    v3 = this->f0x478_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x478_64 = 0;
    }
    sub_1405a8d10((void *)this + 1128);
    this->f0x458_64 = 0;
    v4 = this->f0x450_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x450_64 = 0;
    }
    this->f0x448_64 = 0;
    v5 = this->f0x440_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x440_64 = 0;
    }
    this->f0x438_64 = 0;
    v6 = this->f0x430_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x430_64 = 0;
    }
    this->f0x3f8_64 = 0;
    v7 = this->f0x3f0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x3f0_64 = 0;
    }
    this->f0x3c8_64 = 0;
    v8 = this->f0x3c0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x3c0_64 = 0;
    }
    *(ptr_u *)v2 = (void *)&g_141c13cf8;
    *(ptr_u *)v1 = (void *)&g_141b8c788;
    class_141c135f8__ctor((struct class_141c135f8 *)this); return;
}
