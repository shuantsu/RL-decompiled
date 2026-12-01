/* class_141ece3c0::class_141ece3c0 (3) @ 0x140ea5ee0
 * name: class_141ece3c0::class_141ece3c0 (3) (vtable); C name class_141ece3c0__ctor_3
 * 341 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea5ef7 sub_1403a8120
 *   0x140ea5f11 sub_140324820
 *   0x140ea5f30 sub_140324820
 *   0x140ea5f4f sub_140324820
 *   0x140ea5f6e sub_140324820
 *   0x140ea5f8d sub_140324820
 *   0x140ea5fac sub_140324820
 *   0x140ea5fbf sub_140ea2880
 *   0x140ea5fd7 sub_140324820
 *   0x140ea5fea sub_140ea2bb0
 *   0x140ea5ffd sub_1403a8120
 *   0x140ea6015 sub_140324820
 *   0x140ea6024 class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ece3c0 g_141ece3c0 stored
 *   0x141ecfe90 g_141ecfe90 stored
 * constructor candidate of class_141ece3c0 [likely: installs]
 * interface:
 *   signature: void class_141ece3c0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ece3c0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x118_64, f0x120_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64 */

// 0x140ea5ee0 class_141ece3c0__ctor_3 (341 bytes)
// likely: that there is no result (heuristic)
void class_141ece3c0__ctor_3(struct class_141ece3c0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141ecfe90;
    sub_1403a8120(this);
    this->f0x1c8_64 = 0;
    v1 = this->f0x1c0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v2 = this->f0x1b0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v3 = this->f0x1a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x190_64 = 0;
    v4 = this->f0x188_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v5 = this->f0x178_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v6 = this->f0x168_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x168_64 = 0;
    }
    sub_140ea2880((void *)this + 296);
    this->f0x120_64 = 0;
    v7 = this->f0x118_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x118_64 = 0;
    }
    sub_140ea2bb0((void *)this + 264);
    this->vt = (void *)&g_141ece3c0;
    sub_1403a8120(this);
    this->f0xf8_64 = 0;
    v8 = this->f0xf0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xf0_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
