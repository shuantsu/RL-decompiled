/* class_141c135f8::class_141c135f8 @ 0x1405a9420
 * name: class_141c135f8::class_141c135f8 (vtable); C name class_141c135f8__ctor
 * 196 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9437 sub_1403a8120
 *   0x1405a9443 sub_1402d34a0
 *   0x1405a945d sub_140324820
 *   0x1405a947c sub_140324820
 *   0x1405a949b sub_140324820
 *   0x1405a94ba sub_140324820
 *   0x1405a94cd sub_140800f80
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c135f8 g_141c135f8 stored
 * constructor candidate of class_141c135f8 [likely: installs]
 * interface:
 *   signature: void class_141c135f8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64 */

// 0x1405a9420 class_141c135f8__ctor (196 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__ctor(struct class_141c135f8 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141c135f8;
    sub_1403a8120(this);
    sub_1402d34a0((void *)this + 808);
    this->f0x2e8_64 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v2 = this->f0x2d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v3 = this->f0x2c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2c0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v4 = this->f0x2b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2b0_64 = 0;
    }
    sub_140800f80((void *)this + 624);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
