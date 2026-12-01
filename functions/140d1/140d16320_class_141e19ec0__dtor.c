/* class_141e19ec0::~class_141e19ec0 @ 0x140d16320
 * name: class_141e19ec0::~class_141e19ec0 (vtable); C name class_141e19ec0__dtor
 * 379 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1634c (indirect)
 *   0x140d1636f (indirect)
 *   0x140d1637f (indirect)
 *   0x140d16396 sub_140324820
 *   0x140d163b4 sub_140324820
 *   0x140d163c7 sub_140d15b20
 *   0x140d163df sub_140324820
 *   0x140d163fd sub_140324820
 *   0x140d16410 sub_140d15a10
 *   0x140d16428 sub_140324820
 *   0x140d16444 sub_140324820
 *   0x140d16459 sub_140324820
 *   0x140d16466 sub_1402d3ad0
 *   0x140d16478 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e149c8 g_141e149c8 addr|stored
 *   0x141e19ec0 g_141e19ec0 stored
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * destructor of class_141e19ec0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e19ec0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_64, f0x68_64, f0x70_32, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0xf8_64, f0x100_32, f0x128_64, f0x130_64, f0x178_64, f0x180_32, f0x188_64, … (17 in all) */

struct s_140d16320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d16320_32) == 224, "");

// 0x140d16320 class_141e19ec0__dtor (379 bytes)
// likely: that there is no result (heuristic)
void class_141e19ec0__dtor(struct class_141e19ec0 *this)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141e19ec0;
    if (this->f0x10_32 != 0) {
        v1 = *(ptr_u *)&g_14250dd30;
        VCALL(v1, 8)(v1) /* likely */;
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 216);
        v3 = *(ptr_u *)&g_14250dd30;
        v4 = VCALL(v3, 2)(v3, shadow_0) /* likely */;
        ((fn_t)v2)(*(uint64_u *)&g_14250dd38, *(uint64_u *)v4, 0) /* likely */;
    }
    this->f0x190_64 = 0;
    v5 = this->f0x188_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_32 = 0;
    v6 = this->f0x178_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x178_64 = 0;
    }
    sub_140d15b20((void *)this + 312);
    this->f0x130_64 = 0;
    v7 = this->f0x128_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x100_32 = 0;
    v8 = this->f0xf8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_140d15a10((void *)this + 184);
    this->f0x90_64 = 0;
    v9 = this->f0x88_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v10 = this->f0x78_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_32 = 0;
    v11 = this->f0x68_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x68_64 = 0;
    }
    sub_1402d3ad0((void *)this + 40);
    this->f0x20_64 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x18_64 = 0;
    }
    this->vt = (void *)&g_141e149c8;
    return;
}
