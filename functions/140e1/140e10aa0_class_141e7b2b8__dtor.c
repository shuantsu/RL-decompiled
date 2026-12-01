/* class_141e7b2b8::~class_141e7b2b8 @ 0x140e10aa0
 * name: class_141e7b2b8::~class_141e7b2b8 (vtable); C name class_141e7b2b8__dtor
 * 472 bytes, 16 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10aff TryEnterCriticalSection (import)
 *   0x140e10b0d EnterCriticalSection (import)
 *   0x140e10b34 sub_1402d7bd0
 *   0x140e10b5c sub_140324c10
 *   0x140e10b77 LeaveCriticalSection (import)
 *   0x140e10b91 sub_140e0ef70
 *   0x140e10bab DeleteCriticalSection (import)
 *   0x140e10bd4 sub_140324820
 *   0x140e10bee DeleteCriticalSection (import)
 *   0x140e10c0e sub_140324820
 *   0x140e10c28 DeleteCriticalSection (import)
 *   0x140e10c48 sub_140324820
 * tail calls:
 *   class_141e5e920::~class_141e5e920
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141e7b2b8 g_141e7b2b8 stored
 *   0x14250ade0 g_14250ade0 read 8
 * destructor of class_141e7b2b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e7b2b8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_64, f0x118_64, f0x120_64, f0x128_64, f0x158_64, f0x160_64, f0x168_64, f0x198_64, f0x1a0_32 */

struct s_140e10aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10aa0_32) == 168, "");

// 0x140e10aa0 class_141e7b2b8__dtor (472 bytes)
// likely: that there is no result (heuristic)
void class_141e7b2b8__dtor(struct class_141e7b2b8 *this)
{
    void *v1, *v5;
    uint64_t v2, v3, v9, v10, v11, v12, v13;
    struct s_140e10aa0_32 *v4;
    int32_t v6, v7, v8;

    this->vt = (void *)&g_141e7b2b8;
    v1 = (void *)this->f0x198_64;
    v2 = (int64_t)(int32_t)this->f0x1a0_32 * 112 + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        v3 = *(uint64_u *)(v1 + 16);
        v4 = *(ptr_u *)&g_14250ade0;
        v5 = (void *)v4 + 16;
        if ((uint32_t)TryEnterCriticalSection(v5) /* likely */ == 0) {
            EnterCriticalSection(v5) /* likely */;
        }
        v6 = v4->f0xa0_32;
        v7 = v6 + 1;
        v4->f0xa0_32 = v7;
        v8 = v4->f0xa4_32;
        if (v7 <= v8) goto continue_b8;
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        v4->f0xa4_32 = v9;
        v10 = v4->f0x98_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            v4->f0x98_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    continue_b8:
        *(uint64_u *)(v4->f0x98_64 + ((int64_t)v6 << 3)) = v3;
        LeaveCriticalSection(v5) /* likely */;
        v1 = v1 + 112;
    }
    sub_140e0ef70((void *)this + 408);
    this->f0x168_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 368) /* likely */;
    this->f0x168_64 = (uint64_t)&g_141a68378;
    this->f0x160_64 = 0;
    v11 = this->f0x158_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x128_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 304) /* likely */;
    this->f0x128_64 = (uint64_t)&g_141a68378;
    this->f0x120_64 = 0;
    v12 = this->f0x118_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0xe8_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 240) /* likely */;
    this->f0xe8_64 = (uint64_t)&g_141a68378;
    this->f0xe0_64 = 0;
    v13 = this->f0xd8_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0xd8_64 = 0;
    }
    class_141e5e920__dtor((struct class_141e5e920 *)this); return;
}
