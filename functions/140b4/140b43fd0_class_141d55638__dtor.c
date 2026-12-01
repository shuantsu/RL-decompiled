/* class_141d55638::~class_141d55638 @ 0x140b43fd0
 * name: class_141d55638::~class_141d55638 (vtable); C name class_141d55638__dtor
 * 580 bytes, 15 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b43ff3 sub_140324820
 *   0x140b43fff sub_140324820
 *   0x140b4400b sub_140b43ec0
 *   0x140b44034 (indirect)
 *   0x140b44042 class_141b7b258::~class_141b7b258
 *   0x140b44064 (indirect)
 *   0x140b44072 class_141b7b258::~class_141b7b258
 *   0x140b44094 (indirect)
 *   0x140b440a2 class_141b7b258::~class_141b7b258
 *   0x140b440c4 (indirect)
 *   0x140b440d2 class_141b7b258::~class_141b7b258
 *   0x140b440fb (indirect)
 *   0x140b44109 class_141b7b258::~class_141b7b258
 *   0x140b44127 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b44145 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b4415b sub_140439840
 *   0x140b44179 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b44197 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b441b5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b441cf sub_140324820
 *   0x140b441ee sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x141d55538 g_141d55538 stored
 *   0x141d55638 g_141d55638 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141d55638 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d55638__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0xcb8_64, f0x10b0_64, f0x10d8_64, f0x1100_64, f0x1128_64, f0x1140_64, f0x1168_64, f0x1180_64, f0x11a8_64, f0x11c0_64, … (17 in all) */

// 0x140b43fd0 class_141d55638__dtor (580 bytes)
// likely: that there is no result (heuristic)
void class_141d55638__dtor(struct class_141d55638 *this)
{
    uint64_t v1, v3, v5, v7, v9, v11, v12;
    void *v2, *v4, *v6, *v8, *v10;

    this->vt = (void *)&g_141d55638;
    sub_140324820(this->f0xd0_64) /* likely */;
    sub_140324820(this->f0xd8_64) /* likely */;
    sub_140b43ec0((void *)this + 4608);
    this->f0x11c0_64 = (uint64_t)&g_141b8b930;
    v1 = this->f0x11e8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 229)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x11c0_64);
    this->f0x1180_64 = (uint64_t)&g_141b8b930;
    v3 = this->f0x11a8_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 229)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x1180_64);
    this->f0x1140_64 = (uint64_t)&g_141b8b930;
    v5 = this->f0x1168_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 229)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x1140_64);
    this->f0x1100_64 = (uint64_t)&g_141b8b930;
    v7 = this->f0x1128_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 229)(v8, v7) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x1100_64);
    this->f0x10b0_64 = (uint64_t)&g_141b83ce8;
    v9 = this->f0x10d8_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 228)(v10, v9) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x10b0_64);
    eh_vector_destructor_iterator((void *)this + 4112, 80, 2, class_141b83ce8__dtor);
    eh_vector_destructor_iterator((void *)this + 3952, 80, 2, class_141b83ce8__dtor);
    this->f0xcb8_64 = (uint64_t)&g_141d55538;
    sub_140439840((void *)this + 3256);
    eh_vector_destructor_iterator((void *)this + 1864, 696, 2, class_141d55538__ctor_2);
    eh_vector_destructor_iterator((void *)this + 472, 696, 2, class_141d55538__ctor_2);
    eh_vector_destructor_iterator((void *)this + 416, 16, 2, sub_1402d3310);
    this->f0x128_64 = 0;
    v11 = this->f0x120_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x118_64 = 0;
    v12 = this->f0x110_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x110_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    return;
}
