/* class_141be18a0::class_141be18a0 (3) @ 0x140ab9900
 * name: class_141be18a0::class_141be18a0 (3) (vtable); C name class_141be18a0__ctor_3
 * 248 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab9917 sub_1403a8120
 *   0x140ab9923 sub_14032ba40
 *   0x140ab993d sub_140324820
 *   0x140ab995c sub_140324820
 *   0x140ab997b sub_140324820
 *   0x140ab999a sub_140324820
 *   0x140ab99b6 sub_140324820
 *   0x140ab99cc sub_1403a8120
 *   0x140ab99df sub_1403a8120
 *   0x140ab99e7 class_141b72ed8::class_141b72ed8 (3)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141be1bf8 g_141be1bf8 stored
 *   0x141d31e78 g_141d31e78 stored
 * constructor candidate of class_141be18a0 [likely: installs]
 * interface:
 *   signature: void class_141be18a0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be18a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xa0_64, f0xa8_64, f0xc8_64, f0xd0_64, f0x120_64, f0x128_64, f0x150_64, f0x158_64 */

// 0x140ab9900 class_141be18a0__ctor_3 (248 bytes)
// likely: that there is no result (heuristic)
void class_141be18a0__ctor_3(struct class_141be18a0 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d31e78;
    sub_1403a8120(this);
    sub_14032ba40((void *)this + 376);
    this->f0x158_64 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x128_64 = 0;
    v2 = this->f0x120_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0xd0_64 = 0;
    v3 = this->f0xc8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xa8_64 = 0;
    v4 = this->f0xa0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x80_64 = 0;
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141be1bf8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
