/* class_141f1b9b0::~class_141f1b9b0 @ 0x141001680
 * name: class_141f1b9b0::~class_141f1b9b0 (vtable); C name class_141f1b9b0__dtor
 * 580 bytes, 41 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410016ca sub_141032070
 *   0x1410016d2 sub_141007610
 *   0x1410016e8 (indirect)
 *   0x1410016fe (indirect)
 *   0x141001716 void AK::MemoryMgr::Free(int, void*)
 *   0x141001724 sub_141060080
 *   0x141001735 sub_14105ffe0
 *   0x141001742 void AK::MemoryMgr::Free(int, void*)
 *   0x141001752 sub_141033ee0
 *   0x14100176e void AK::MemoryMgr::Free(int, void*)
 *   0x141001781 void AK::MemoryMgr::Free(int, void*)
 *   0x14100179f sub_140ff6030
 *   0x1410017ef sub_141003030
 *   0x141001835 sub_141003030
 *   0x141001845 sub_141002eb0
 *   0x141001852 sub_14100a4f0
 *   0x14100185a sub_140fa4ca0
 *   0x141001866 sub_141034180
 *   0x141001872 sub_141033ee0
 *   0x141001885 void AK::MemoryMgr::Free(int, void*)
 *   0x141001895 sub_14100a4f0
 *   0x14100189e class_141f1cf80::class_141f1cf80 (2)
 * tail calls:
 *   class_141f1a638::~class_141f1a638
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1b9b0 g_141f1b9b0 stored
 *   0x141f1bc18 g_141f1bc18 stored
 *   0x141f1bc40 g_141f1bc40 stored
 *   0x142518a40 g_142518a40 arg
 * destructor of class_141f1b9b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1b9b0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_141001680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_141001680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_32) == 112, "");

struct s_141001680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_141001680_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_33) == 112, "");

struct s_14105ffe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141001680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_34) == 20, "");

struct s_141001680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_35) == 217, "");

struct s_141001680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_36) == 214, "");

struct s_141001680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001680_37) == 214, "");

// 0x141001680 class_141f1b9b0__dtor (580 bytes)
// likely: that there is no result (heuristic)
void class_141f1b9b0__dtor(struct class_141f1b9b0 *this)
{
    void *v1, *v2, *v7, *v14;
    struct s_141001680_32 *v3, *v10;
    struct s_141001680_33 *v4, *v12;
    struct s_14105ffe0_0 *v5, *v6;
    struct s_141001680_34 *v8;
    struct s_141001680_35 *v9;
    struct s_141001680_36 *v11;
    struct s_141001680_37 *v13;

    this->vt = (void *)&g_141f1b9b0;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_141f1bc18;
    v2 = (void *)this + 40;
    *(ptr_u *)v2 = (void *)&g_141f1bc40;
    sub_141032070(v2);
    sub_141007610(this);
    v3 = (struct s_141001680_32 *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 10)(v3, this) /* likely */;
        this->f0x70_64 = 0;
    }
    v4 = (struct s_141001680_33 *)this->f0x78_64;
    if (v4 != NULL) {
        VCALL(v4, 10)(v4, this) /* likely */;
        this->f0x78_64 = 0;
    }
    if (this->f0x80_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
    }
    v5 = (struct s_14105ffe0_0 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_141060080(v5);
        v6 = (struct s_14105ffe0_0 *)this->f0x60_64;
        if (v6 != NULL) {
            sub_14105ffe0(v6);
            AK__MemoryMgr__Free(2) /* likely */;
        }
        this->f0x60_64 = 0;
    }
    v7 = (void *)this + 160;
    sub_141033ee0(v7);
    v8 = (struct s_141001680_34 *)this->f0x58_64;
    if (v8 != NULL) {
        if (v8->f0x10_32 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
        }
        if (this->f0x58_64 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
        }
    }
    v9 = (struct s_141001680_35 *)this->f0x68_64;
    if (v9 != NULL) {
        if ((v9->f0xd8_8 & 2) != 0) {
            sub_140ff6030(this);
        }
        if (this->f0x68_64 != 0) {
            v10 = (struct s_141001680_32 *)this->f0x70_64;
            if (v10 != NULL) {
                v11 = (struct s_141001680_36 *)v10->f0x68_64;
                if (v11 != NULL) {
                    if ((int16_t)v11->f0xd0_16 <= 0 && (int16_t)v11->f0xd4_16 <= 0 && v11->f0xb8_16 == 0 && v11->f0xba_16 == 0 && v11->f0x18_64 == 0 && v11->f0x8_32 == 0) {
                        sub_141003030(v10);
                    }
                }
            }
            v12 = (struct s_141001680_33 *)this->f0x78_64;
            if (v12 != NULL) {
                v13 = (struct s_141001680_37 *)v12->f0x68_64;
                if (v13 != NULL) {
                    if ((int16_t)v13->f0xd0_16 <= 0 && (int16_t)v13->f0xd4_16 <= 0 && v13->f0xb8_16 == 0 && v13->f0xba_16 == 0 && v13->f0x18_64 == 0 && v13->f0x8_32 == 0) {
                        sub_141003030(v12);
                    }
                }
            }
        }
        sub_141002eb0(&g_142518a40, this->f0x68_64);
        this->f0x68_64 = 0;
    }
    v14 = (void *)this + 64;
    sub_14100a4f0(v14);
    sub_140fa4ca0(this);
    sub_141034180((void *)this + 176);
    sub_141033ee0(v7);
    if (this->f0x88_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    this->f0x88_64 = 0;
    sub_14100a4f0(v14);
    class_141f1cf80__ctor_2((struct class_141f1cf80 *)v2);
    class_141f1a638__dtor((struct class_141f1a638 *)v1); return;
}
