/* class_14200e8d8::~class_14200e8d8 @ 0x14139e0f0
 * name: class_14200e8d8::~class_14200e8d8 (vtable); C name class_14200e8d8__dtor
 * 334 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e117 sub_141378d70
 *   0x14139e123 sub_14143c5b0
 *   0x14139e15c sub_14135f700
 *   0x14139e16d sub_14135f700
 *   0x14139e179 class_142009090::~class_142009090
 *   0x14139e185 class_14200e6e8::~class_14200e6e8
 *   0x14139e1ad sub_14139e5d0
 *   0x14139e1b9 sub_14139e5d0
 *   0x14139e1e8 sub_14139e5d0
 *   0x14139e1f4 sub_14139e5d0
 *   0x14139e200 sub_14139e5d0
 *   0x14139e209 sub_14139e5d0
 *   0x14139e217 sub_14135f700
 * tail calls:
 *   class_14200c4f0::class_14200c4f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e6f0 g_14200e6f0 stored
 *   0x14200e7d0 g_14200e7d0 stored
 *   0x14200e8d8 g_14200e8d8 stored
 *   0x14200e910 g_14200e910 stored
 * destructor of class_14200e8d8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200e8d8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0xf8_64, f0x660_64, f0x6b8_64, f0x788_64, f0xa28_64, f0xb50_64, f0xba8_64, f0xc78_64, f0xdd0_64, f0xdd8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14139e0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e0f0_32) == 24, "");

struct s_14139e0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e0f0_33) == 16, "");

// 0x14139e0f0 class_14200e8d8__dtor (334 bytes)
// likely: that there is no result (heuristic)
void class_14200e8d8__dtor(struct class_14200e8d8 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;

    this->vt = (void *)&g_14200e8d8;
    this->f0x38_64 = (uint64_t)&g_14200e910;
    sub_141378d70(this);
    sub_14143c5b0(this->f0xdd0_64);
    *(uint64_u *)(this->f0x40_64 + 16) = this->f0x48_64;
    *(uint64_u *)(this->f0x48_64 + 8) = this->f0x40_64;
    this->f0x40_64 = 0xffffffffffffffff;
    this->f0x48_64 = 0xffffffffffffffff;
    v1 = (struct s_14135f700_0 *)this->f0xdd8_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0xdd0_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    class_142009090__dtor((struct class_142009090 *)((uint64_t)this + 3400));
    class_14200e6e8__dtor((struct class_14200e6e8 *)((uint64_t)this + 3360));
    this->f0xc78_64 = (uint64_t)&g_14200e7d0;
    this->f0xba8_64 = (uint64_t)&g_14200e7d0;
    this->f0xb50_64 = (uint64_t)&g_14200e7d0;
    sub_14139e5d0((void *)this + 2856);
    sub_14139e5d0((void *)this + 2816);
    this->f0xa28_64 = (uint64_t)&g_14200e7d0;
    this->f0x788_64 = (uint64_t)&g_14200e7d0;
    this->f0x6b8_64 = (uint64_t)&g_14200e7d0;
    this->f0x660_64 = (uint64_t)&g_14200e7d0;
    this->f0xf8_64 = (uint64_t)&g_14200e7d0;
    sub_14139e5d0((void *)this + 208);
    sub_14139e5d0((void *)this + 168);
    sub_14139e5d0((void *)this + 128);
    sub_14139e5d0((void *)this + 88);
    v3 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x38_64 = (uint64_t)&g_14200e6f0;
    class_14200c4f0__ctor((struct class_14200c4f0 *)this); return;
}
