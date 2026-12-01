/* class_142070668::~class_142070668 @ 0x14173bfb0
 * name: class_142070668::~class_142070668 (vtable); C name class_142070668__dtor
 * 380 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173bff5 sub_141023020
 *   0x14173c009 (indirect)
 *   0x14173c016 sub_141006900
 *   0x14173c087 (indirect)
 *   0x14173c099 sub_14105b1a0
 *   0x14173c0ab sub_141093930
 *   0x14173c0b4 sub_141092a80
 *   0x14173c0d1 void AK::MemoryMgr::Free(int, void*)
 *   0x14173c0f2 class_142070798::class_142070798 (2)
 *   0x14173c0fe sub_140fecf50
 *   0x14173c107 class_141f172f8::~class_141f172f8
 *   0x14173c110 class_141f22230::~class_141f22230
 * tail calls:
 *   class_141f1f8d8::~class_141f1f8d8
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070668 g_142070668 stored
 *   0x1420706a0 g_1420706a0 stored
 *   0x1420706f8 g_1420706f8 stored
 * destructor of class_142070668 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142070668__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xd8_64, f0xe0_64, f0xe8_64, f0x180_64, f0x188_32, f0x18c_32 */

struct s_141023020_0; /* likely: accessed elsewhere (types.h) */

struct s_14173bfb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[280];
    uint64_t f0x140_64; /* struct s_14173bfb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bfb0_32) == 328, "");

struct s_14173bfb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_14173bfb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bfb0_33) == 424, "");

struct s_14105b1a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141093930_0; /* likely: accessed elsewhere (types.h) */

// 0x14173bfb0 class_142070668__dtor (380 bytes)
// likely: that there is no result (heuristic)
void class_142070668__dtor(struct class_142070668 *this)
{
    void *v1, *v2;
    struct s_141023020_0 *v3;
    struct s_14173bfb0_32 *v4, *v5, *v11;
    struct s_14173bfb0_33 *v6, *v7, *v8, *v9;
    uint64_t v10;
    uint32_t v12;
    struct s_14105b1a0_0 *v13;
    struct s_141093930_0 *v14;

    this->vt = (void *)&g_142070668;
    v1 = (void *)this + 88;
    *(ptr_u *)v1 = (void *)&g_1420706a0;
    v2 = (void *)this + 112;
    *(ptr_u *)v2 = (void *)&g_1420706f8;
    v3 = (struct s_141023020_0 *)this->f0xe8_64;
    if (v3 != NULL) {
        sub_141023020(v3, (void *)this + 240);
    }
    v4 = (struct s_14173bfb0_32 *)this->f0xe0_64;
    VCALL(v4, 36)(v4, 1) /* likely */;
    sub_141006900(this->f0xe0_64);
    v5 = (struct s_14173bfb0_32 *)this->f0xe0_64;
    v6 = (struct s_14173bfb0_33 *)v5->f0x140_64;
    if (v6 == NULL) {
        v7 = v6;
        v8 = NULL;
    } else {
        v7 = v6;
        v8 = NULL;
        while ((void *)v7 != this) {
            v9 = (struct s_14173bfb0_33 *)v7->f0x1a0_64;
            if (v9 == NULL) {
                v10 = __clobbered_rdx;
                goto L_b10;
            }
            v8 = v7;
            v7 = v9;
        }
    }
    if (v7 == NULL) {
        v10 = __clobbered_rdx;
    } else {
        v10 = v7->f0x1a0_64;
        if (v7 != v6) {
            v8->f0x1a0_64 = v10;
        } else {
            v5->f0x140_64 = v10;
        }
    }
L_b10:
    v11 = (struct s_14173bfb0_32 *)this->f0xe0_64;
    v12 = v11->f0x24_32;
    v11->f0x24_32 = v12 - 1;
    if (v12 == 1) {
        VCALL(&v11->f0x10_64, 3)((void *)v11 + 16, v10, v6, v5) /* likely */;
    }
    v13 = (struct s_14105b1a0_0 *)this->f0xd8_64;
    if (v13 != NULL) {
        sub_14105b1a0(v13, this);
    }
    v14 = (struct s_141093930_0 *)this->f0x68_64;
    if (v14 != NULL) {
        sub_141093930(v14, v1);
    }
    sub_141092a80(v1);
    if (this->f0x180_64 != 0) {
        this->f0x188_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x180_64 = 0;
        this->f0x18c_32 = 0;
    }
    class_142070798__ctor_2((struct class_142070798 *)((uint64_t)this + 272));
    sub_140fecf50((void *)this + 240);
    class_141f172f8__dtor((struct class_141f172f8 *)v2);
    class_141f22230__dtor((struct class_141f22230 *)v1);
    class_141f1f8d8__dtor((struct class_141f1f8d8 *)this); return;
}
