/* class_141c45fe0::class_141c45fe0 (3) @ 0x140609ab0
 * name: class_141c45fe0::class_141c45fe0 (3) (vtable); C name class_141c45fe0__ctor_3
 * 420 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140609ac7 sub_1403a8120
 *   0x140609ae1 sub_140324820
 *   0x140609b00 sub_140324820
 *   0x140609b13 sub_140609470
 *   0x140609b2b sub_140324820
 *   0x140609b3e sub_1402d34a0
 *   0x140609b4a class_141b5f140::~class_141b5f140
 *   0x140609b56 class_141b5f140::~class_141b5f140
 *   0x140609b62 class_141b5f140::~class_141b5f140
 *   0x140609b6e class_141b5f140::~class_141b5f140
 *   0x140609b7a class_141b5f140::~class_141b5f140
 *   0x140609b86 class_141b5f140::~class_141b5f140
 *   0x140609b92 class_141b5f140::~class_141b5f140
 *   0x140609b9e class_141b5f140::~class_141b5f140
 *   0x140609baa class_141b5f140::~class_141b5f140
 *   0x140609bb6 class_141b5f140::~class_141b5f140
 *   0x140609bce sub_140324820
 *   0x140609bed sub_140324820
 *   0x140609c0c sub_140324820
 *   0x140609c25 sub_1403a8120
 *   0x140609c37 sub_140324820
 *   0x140609c43 class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c45fe0 g_141c45fe0 stored
 *   0x141c49ad8 g_141c49ad8 stored
 * constructor candidate of class_141c45fe0 [likely: installs]
 * interface:
 *   signature: void class_141c45fe0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0x478_64, f0x480_64, f0x498_64, f0x4a0_64, f0x4a8_64, f0x4b0_64 */

// 0x140609ab0 class_141c45fe0__ctor_3 (420 bytes)
// likely: that there is no result (heuristic)
void class_141c45fe0__ctor_3(struct class_141c45fe0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141c49ad8;
    sub_1403a8120(this);
    this->f0x4b0_64 = 0;
    v1 = this->f0x4a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4a8_64 = 0;
    }
    this->f0x4a0_64 = 0;
    v2 = this->f0x498_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x498_64 = 0;
    }
    sub_140609470((void *)this + 1160);
    this->f0x480_64 = 0;
    v3 = this->f0x478_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x478_64 = 0;
    }
    sub_1402d34a0((void *)this + 1128);
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 1024));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 936));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 848));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 760));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 672));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 584));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 496));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 408));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 320));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 208));
    this->f0xc8_64 = 0;
    v4 = this->f0xc0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v5 = this->f0xb0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x90_64 = 0;
    v6 = this->f0x88_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x88_64 = 0;
    }
    this->vt = (void *)&g_141c45fe0;
    sub_1403a8120(this);
    this->f0x70_64 = 0;
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
