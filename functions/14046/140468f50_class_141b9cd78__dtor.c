/* class_141b9cd78::~class_141b9cd78 @ 0x140468f50
 * name: class_141b9cd78::~class_141b9cd78 (vtable); C name class_141b9cd78__dtor
 * 345 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468fab (indirect)
 *   0x140468fdb memmove (import)
 *   0x140468ff8 sub_1402d7bd0
 *   0x140469028 sub_140324c10
 *   0x140469047 sub_140324820
 *   0x140469063 sub_140484740
 *   0x14046907b sub_140324820
 * tail calls:
 *   class_141be4af0::~class_141be4af0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9cd78 g_141b9cd78 stored
 * destructor of class_141b9cd78 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b9cd78__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf0_64, f0x110_64, f0x118_32, f0x118_64, f0x11c_32 */

// 0x140468f50 class_141b9cd78__dtor (345 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__dtor(struct class_141b9cd78 *this)
{
    int32_t v1;
    void *v2, *v4;
    int64_t v3;
    uint32_t v5;
    uint64_t v6, v7, v8, v9;

    this->vt = (void *)&g_141b9cd78;
    v1 = this->f0x118_32;
    if (v1 < 1) {
        v2 = (void *)this->f0x110_64;
    } else {
        v3 = 0;
        do {
            v2 = (void *)this->f0x110_64;
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                VCALL(v4, 2)(v4, 1) /* likely */;
                v2 = (void *)this->f0x110_64;
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    v5 = this->f0x118_32;
    if (v5 != (uint32_t)v1) {
        memmove(v2, v2 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v5 - v1) << 3) /* likely */;
    }
    this->f0x118_32 = this->f0x118_32 - v1;
    v6 = sub_1402d7bd0(this->f0x118_32, this->f0x11c_32, 8);
    if ((uint32_t)v6 != this->f0x11c_32) {
        this->f0x11c_32 = v6;
        v7 = this->f0x110_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            this->f0x110_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    this->f0x118_64 = 0;
    v8 = this->f0x110_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x110_64 = 0;
    }
    sub_140484740((void *)this + 232, 0, this->f0xf0_32);
    this->f0xf0_64 = 0;
    v9 = this->f0xe8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xe8_64 = 0;
    }
    class_141be4af0__dtor((struct class_141be4af0 *)this); return;
}
