/* class_141c2a9e0::class_141c2a9e0 (3) @ 0x140ea30e0
 * name: class_141c2a9e0::class_141c2a9e0 (3) (vtable); C name class_141c2a9e0__ctor_3
 * 423 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea310a sub_1403a8120
 *   0x140ea3117 sub_14030ad50
 *   0x140ea3124 sub_14030ad50
 *   0x140ea313f sub_140324820
 *   0x140ea315e sub_140324820
 *   0x140ea317d sub_140324820
 *   0x140ea319c sub_140324820
 *   0x140ea31bb sub_140324820
 *   0x140ea31da sub_140324820
 *   0x140ea31f8 sub_140324820
 *   0x140ea320b sub_1402d3ad0
 *   0x140ea3223 sub_140324820
 *   0x140ea3242 sub_140324820
 *   0x140ea3269 sub_1403a8120
 *   0x140ea3271 class_141c1f360::class_141c1f360 (2)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c2a9e0 g_141c2a9e0 stored
 *   0x141c2b1e0 g_141c2b1e0 stored
 *   0x141e99f10 g_141e99f10 stored
 *   0x141e9a710 g_141e9a710 stored
 * constructor candidate of class_141c2a9e0 [likely: installs]
 * interface:
 *   signature: void class_141c2a9e0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a9e0; /* likely: a class, its layout is in types.h; fields used here: f0x5c0_64, f0x5c8_64, f0x5d0_64, f0x5d8_64, f0x620_64, f0x628_32, f0x630_64, f0x638_64, f0x668_64, f0x670_64, f0x678_64, f0x680_64, f0x688_64, f0x690_64, f0x698_64, f0x6a0_64, … (18 in all) */

// 0x140ea30e0 class_141c2a9e0__ctor_3 (423 bytes)
// likely: that there is no result (heuristic)
void class_141c2a9e0__ctor_3(struct class_141c2a9e0 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = (void *)&g_141e99f10;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141e9a710;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1784);
    sub_14030ad50((void *)this + 1752);
    this->f0x6b0_64 = 0;
    v2 = this->f0x6a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x6a8_64 = 0;
    }
    this->f0x6a0_64 = 0;
    v3 = this->f0x698_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x698_64 = 0;
    }
    this->f0x690_64 = 0;
    v4 = this->f0x688_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x688_64 = 0;
    }
    this->f0x680_64 = 0;
    v5 = this->f0x678_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x678_64 = 0;
    }
    this->f0x670_64 = 0;
    v6 = this->f0x668_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x668_64 = 0;
    }
    this->f0x638_64 = 0;
    v7 = this->f0x630_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x630_64 = 0;
    }
    this->f0x628_32 = 0;
    v8 = this->f0x620_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x620_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1504);
    this->f0x5d8_64 = 0;
    v9 = this->f0x5d0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x5d0_64 = 0;
    }
    this->f0x5c8_64 = 0;
    v10 = this->f0x5c0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x5c0_64 = 0;
    }
    this->vt = (void *)&g_141c2a9e0;
    *(ptr_u *)v1 = (void *)&g_141c2b1e0;
    sub_1403a8120(this);
    class_141c1f360__ctor_2((struct class_141c1f360 *)this);
    return;
}
