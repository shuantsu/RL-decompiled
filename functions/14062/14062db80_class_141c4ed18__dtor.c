/* class_141c4ed18::~class_141c4ed18 @ 0x14062db80
 * name: class_141c4ed18::~class_141c4ed18 (vtable); C name class_141c4ed18__dtor
 * 431 bytes, 13 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062dbb7 (indirect)
 *   0x14062dbc8 (indirect)
 *   0x14062dbd9 (indirect)
 *   0x14062dbe9 (indirect)
 *   0x14062dbf9 (indirect)
 *   0x14062dc0a (indirect)
 *   0x14062dc14 sub_140439840
 *   0x14062dc28 sub_140324820
 *   0x14062dc4e (indirect)
 *   0x14062dc58 class_141b7b258::~class_141b7b258
 *   0x14062dc6a sub_140324820
 *   0x14062dc90 (indirect)
 *   0x14062dc9a class_141b7b258::~class_141b7b258
 *   0x14062dcbc (indirect)
 *   0x14062dcca class_141b7b258::~class_141b7b258
 *   0x14062dcec (indirect)
 *   0x14062dcfa class_141b7b258::~class_141b7b258
 *   0x14062dd06 sub_140439840
 * tail calls:
 *   class_141be4af0::~class_141be4af0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x141c4ed18 g_141c4ed18 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141c4ed18 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c4ed18__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ed18; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x408_64, f0x430_64, f0x448_64, f0x470_64, f0x488_64, f0x4b0_64, f0x4b8_64, f0x4c0_64, f0x4c8_64, f0x4f0_64, f0x4f8_64, f0x500_64, f0x508_64 */

// 0x14062db80 class_141c4ed18__dtor (431 bytes)
// likely: that there is no result (heuristic)
void class_141c4ed18__dtor(struct class_141c4ed18 *this)
{
    uint64_t v1, v2, v4, v5, v7, v9;
    void *v3, *v6, *v8, *v10;

    this->vt = (void *)&g_141c4ed18;
    VCALL(&this->f0xe8_64, 7)((void *)this + 232) /* likely */;
    VCALL(&this->f0x408_64, 7)((void *)this + 1032) /* likely */;
    VCALL(&this->f0x448_64, 7)((void *)this + 1096) /* likely */;
    VCALL(&this->f0x488_64, 7)((void *)this + 1160) /* likely */;
    VCALL(&this->f0x4c8_64, 7)((void *)this + 1224) /* likely */;
    VCALL(&this->f0x508_64, 7)((void *)this + 1288) /* likely */;
    sub_140439840((void *)this + 1288);
    this->f0x500_64 = 0;
    v1 = this->f0x4f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4f8_64 = 0;
    }
    this->f0x4c8_64 = (uint64_t)&g_141b8b930;
    v2 = this->f0x4f0_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 229)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x4c8_64);
    this->f0x4c0_64 = 0;
    v4 = this->f0x4b8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x4b8_64 = 0;
    }
    this->f0x488_64 = (uint64_t)&g_141b83ce8;
    v5 = this->f0x4b0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 228)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x488_64);
    this->f0x448_64 = (uint64_t)&g_141b83ce8;
    v7 = this->f0x470_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v7) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x448_64);
    this->f0x408_64 = (uint64_t)&g_141b8b930;
    v9 = this->f0x430_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 229)(v10, v9) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x408_64);
    sub_140439840((void *)this + 232);
    class_141be4af0__dtor((struct class_141be4af0 *)this); return;
}
