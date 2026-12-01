/* class_141e7a3a0::class_141e7a3a0 (2) @ 0x140e12350
 * name: class_141e7a3a0::class_141e7a3a0 (2) (vtable); C name class_141e7a3a0__ctor_2
 * 357 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12382 sub_1403a8120
 *   0x140e1238f sub_14030ad50
 *   0x140e1239c sub_14030ad50
 *   0x140e123a9 sub_14030ad50
 *   0x140e123c4 sub_140324820
 *   0x140e123e3 sub_140324820
 *   0x140e12402 sub_140324820
 *   0x140e12421 sub_140324820
 *   0x140e12440 sub_140324820
 *   0x140e1245f sub_140324820
 *   0x140e1247e sub_140324820
 *   0x140e12499 class_141c070c0::~class_141c070c0
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141e7a3a0 g_141e7a3a0 stored
 *   0x141e7a690 g_141e7a690 stored
 *   0x141e7a6c0 g_141e7a6c0 stored
 * constructor candidate of class_141e7a3a0 [likely: installs]
 * interface:
 *   signature: void class_141e7a3a0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64 */

// 0x140e12350 class_141e7a3a0__ctor_2 (357 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__ctor_2(struct class_141e7a3a0 *this)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141e7a3a0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141e7a690;
    v2 = (void *)this + 104;
    *(ptr_u *)v2 = (void *)&g_141e7a6c0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    sub_14030ad50((void *)this + 248);
    this->f0xf0_64 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v4 = this->f0xd8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v5 = this->f0xc8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v6 = this->f0xb8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v8 = this->f0x98_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v9 = this->f0x88_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x88_64 = 0;
    }
    *(ptr_u *)v2 = (void *)&g_141a60828;
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
