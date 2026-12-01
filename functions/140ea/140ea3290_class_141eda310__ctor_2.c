/* class_141eda310::class_141eda310 (2) @ 0x140ea3290
 * name: class_141eda310::class_141eda310 (2) (vtable); C name class_141eda310__ctor_2
 * 401 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea32c3 sub_1403a8120
 *   0x140ea32d0 sub_14030ad50
 *   0x140ea32dd sub_14030ad50
 *   0x140ea32ea sub_14030ad50
 *   0x140ea32f7 sub_14030ad50
 *   0x140ea3304 sub_14030ad50
 *   0x140ea3311 sub_14030ad50
 *   0x140ea331e sub_14030ad50
 *   0x140ea332b sub_14030ad50
 *   0x140ea3338 sub_14030ad50
 *   0x140ea3345 sub_14030ad50
 *   0x140ea3352 sub_14030ad50
 *   0x140ea335f sub_14030ad50
 *   0x140ea336c sub_14030ad50
 *   0x140ea3387 sub_140324820
 *   0x140ea33a6 sub_140324820
 *   0x140ea33c5 sub_140324820
 *   0x140ea33e4 sub_140324820
 *   0x140ea3403 sub_140324820
 * tail calls:
 *   class_141e6ffe8::class_141e6ffe8 (2)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eda310 g_141eda310 stored
 *   0x141edab50 g_141edab50 stored
 *   0x141edab68 g_141edab68 stored
 * constructor candidate of class_141eda310 [likely: installs]
 * interface:
 *   signature: void class_141eda310__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eda310; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0x810_64, f0x818_64, f0x828_64, f0x830_64, f0x8b8_64, f0x8c0_64, f0x980_64, f0x988_64, f0x998_64, f0x9a0_64 */

// 0x140ea3290 class_141eda310__ctor_2 (401 bytes)
// likely: that there is no result (heuristic)
void class_141eda310__ctor_2(struct class_141eda310 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141eda310;
    this->class_141a62110_base.vt = (void *)&g_141edab50;
    this->f0x568_64 = (uint64_t)&g_141edab68;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2992);
    sub_14030ad50((void *)this + 2960);
    sub_14030ad50((void *)this + 2928);
    sub_14030ad50((void *)this + 2896);
    sub_14030ad50((void *)this + 2864);
    sub_14030ad50((void *)this + 2832);
    sub_14030ad50((void *)this + 2800);
    sub_14030ad50((void *)this + 2768);
    sub_14030ad50((void *)this + 2736);
    sub_14030ad50((void *)this + 2704);
    sub_14030ad50((void *)this + 2672);
    sub_14030ad50((void *)this + 2640);
    sub_14030ad50((void *)this + 2608);
    this->f0x9a0_64 = 0;
    v1 = this->f0x998_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x998_64 = 0;
    }
    this->f0x988_64 = 0;
    v2 = this->f0x980_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x980_64 = 0;
    }
    this->f0x8c0_64 = 0;
    v3 = this->f0x8b8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x8b8_64 = 0;
    }
    this->f0x830_64 = 0;
    v4 = this->f0x828_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x828_64 = 0;
    }
    this->f0x818_64 = 0;
    v5 = this->f0x810_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x810_64 = 0;
    }
    class_141e6ffe8__ctor_2((struct class_141e6ffe8 *)this); return;
}
