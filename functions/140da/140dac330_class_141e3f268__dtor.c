/* class_141e3f268::~class_141e3f268 @ 0x140dac330
 * name: class_141e3f268::~class_141e3f268 (vtable); C name class_141e3f268__dtor
 * 687 bytes, 23 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dac352 sub_140dae350
 *   0x140dac365 (indirect)
 *   0x140dac376 (indirect)
 *   0x140dac38f sub_1405535e0
 *   0x140dac3ae void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dac3ba class_141b7b258::~class_141b7b258
 *   0x140dac3c7 sub_140dabd70
 *   0x140dac3d3 sub_140dabd70
 *   0x140dac3df sub_140dabd70
 *   0x140dac3eb sub_140dabd70
 *   0x140dac3f7 sub_140dabd70
 *   0x140dac403 sub_140dabd70
 *   0x140dac40f sub_140dac010
 *   0x140dac41b sub_140dac0d0
 *   0x140dac427 sub_140dac070
 *   0x140dac433 sub_140dac0d0
 *   0x140dac451 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dac46f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dac499 (indirect)
 *   0x140dac4ab (indirect)
 *   0x140dac4c5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dac4d1 class_141b7b258::~class_141b7b258
 *   0x140dac4e6 (indirect)
 *   0x140dac4f1 class_141b7b258::~class_141b7b258
 *   0x140dac511 (indirect)
 *   0x140dac528 sub_140324820
 *   0x140dac543 (indirect)
 *   0x140dac556 (indirect)
 *   0x140dac569 (indirect)
 *   0x140dac57d sub_140dbd450
 *   0x140dac595 sub_140324820
 *   0x140dac5ad sub_140324820
 *   0x140dac5ba sub_140dac190
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bde270 g_141bde270 addr|stored
 *   0x141e3f218 g_141e3f218 stored
 *   0x141e3f268 g_141e3f268 stored
 * destructor of class_141e3f268 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e3f268__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x80_64, f0x88_32, f0x88_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xf8_64, f0x128_64, f0x130_64, f0x3b8_64, f0x3c0_64, … (17 in all) */

struct s_140dac330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac330_32) == 12, "");

struct s_140dac330_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac330_33) == 12, "");

// 0x140dac330 class_141e3f268__dtor (687 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__dtor(struct class_141e3f268 *this)
{
    struct s_140dac330_32 *v1;
    uint32_t v2, v6;
    void *v3, *v4, *v8, *v9, *v10;
    struct s_140dac330_33 *v5;
    uint64_t v7, v11, v12;

    this->vt = (void *)&g_141e3f268;
    sub_140dae350(this);
    VCALL(&this->f0xf8_64, 7)((void *)this + 248) /* likely */;
    VCALL(&this->f0x130_64, 7)((void *)this + 304) /* likely */;
    this->f0x5a8_64 = (uint64_t)&g_141e3f218;
    sub_1405535e0((void *)this + 1448);
    eh_vector_destructor_iterator((void *)this + 1488, 8, 1024, sub_1402d3a00);
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x5a8_64);
    sub_140dabd70((void *)this + 1432);
    sub_140dabd70((void *)this + 1416);
    sub_140dabd70((void *)this + 1400);
    sub_140dabd70((void *)this + 1384);
    sub_140dabd70((void *)this + 1368);
    sub_140dabd70((void *)this + 1352);
    sub_140dac010((void *)this + 1272);
    sub_140dac0d0((void *)this + 1192);
    sub_140dac070((void *)this + 1112);
    sub_140dac0d0((void *)this + 1032);
    eh_vector_destructor_iterator((void *)this + 1000, 8, 1, sub_140c6a470);
    eh_vector_destructor_iterator((void *)this + 992, 8, 1, sub_140c6a470);
    v1 = (struct s_140dac330_32 *)this->f0x3c0_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    v3 = (void *)this->f0x3b8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    eh_vector_destructor_iterator((void *)this + 888, 8, 8, sub_140c6a470);
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x130_64);
    v4 = (void *)this->f0x128_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0xf8_64);
    v5 = (struct s_140dac330_33 *)this->f0xc0_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, v6) /* likely */;
        }
    }
    this->f0xb8_64 = 0;
    v7 = this->f0xb0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xb0_64 = 0;
    }
    v8 = (void *)this->f0xa8_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v9 = (void *)this->f0xa0_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    v10 = (void *)this->f0x98_64;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    sub_140dbd450((void *)this + 128, 0, this->f0x88_32);
    this->f0x88_64 = 0;
    v11 = this->f0x80_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x50_32 = 0;
    v12 = this->f0x48_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x48_64 = 0;
    }
    sub_140dac190((void *)this + 8);
    this->vt = (void *)&g_141bde270;
    return;
}
