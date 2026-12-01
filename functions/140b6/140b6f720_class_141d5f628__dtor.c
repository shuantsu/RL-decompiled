/* class_141d5f628::~class_141d5f628 @ 0x140b6f720
 * name: class_141d5f628::~class_141d5f628 (vtable); C name class_141d5f628__dtor
 * 768 bytes, 59 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6f778 (indirect)
 *   0x140b6f7b5 (indirect)
 *   0x140b6f7fa (indirect)
 *   0x140b6f832 (indirect)
 *   0x140b6f86b (indirect)
 *   0x140b6f8a4 (indirect)
 *   0x140b6f8dd (indirect)
 *   0x140b6f916 (indirect)
 *   0x140b6f94f (indirect)
 *   0x140b6f983 (indirect)
 *   0x140b6f99b sub_14038f780
 *   0x140b6f9ba sub_1417096b8
 *   0x140b6f9d9 sub_140324820
 *   0x140b6f9f8 sub_140324820
 * tail calls:
 *   class_141be4af0::~class_141be4af0
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5f628 g_141d5f628 stored
 *   0x1425098d8 g_1425098d8 read|write 8
 *   0x1425098e0 g_1425098e0 read|write 8
 *   0x1425098e8 g_1425098e8 read|write 8
 * destructor of class_141d5f628 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d5f628__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x188_64, f0x190_64, f0x198_64, f0x1b8_64 */

struct class_141d5f388; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32 */

struct class_141d5f510; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32 */

struct s_140b6f720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_32) == 108, "");

struct s_140b6f720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b6f720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_33) == 16, "");

struct s_140b6f720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_34) == 108, "");

struct s_140b6f720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_35) == 16, "");

struct s_140b6f720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b6f720_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_36) == 24, "");

struct s_140b6f720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_37) == 108, "");

struct s_140b6f720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_38) == 24, "");

struct s_140b6f720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b6f720_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_39) == 32, "");

struct s_140b6f720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_40) == 108, "");

struct s_140b6f720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_41) == 32, "");

struct s_140b6f720_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140b6f720_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_42) == 40, "");

struct s_140b6f720_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_43) == 108, "");

struct s_140b6f720_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_44) == 40, "");

struct s_140b6f720_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140b6f720_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_45) == 48, "");

struct s_140b6f720_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_46) == 108, "");

struct s_140b6f720_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_47) == 48, "");

struct s_140b6f720_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140b6f720_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_48) == 56, "");

struct s_140b6f720_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_49) == 108, "");

struct s_140b6f720_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_50) == 56, "");

struct s_140b6f720_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140b6f720_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_51) == 64, "");

struct s_140b6f720_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_52) == 108, "");

struct s_140b6f720_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6f720_53) == 64, "");

// 0x140b6f720 class_141d5f628__dtor (768 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__dtor(struct class_141d5f628 *this)
{
    struct class_141d5f388 *v1;
    uint32_t v2, v4, v6, v7, v9, v11, v13, v15, v17, v19, v21;
    struct class_141d5f510 *v3;
    struct s_140b6f720_32 *v5;
    struct s_140b6f720_34 *v8;
    struct s_140b6f720_37 *v10;
    struct s_140b6f720_40 *v12;
    struct s_140b6f720_43 *v14;
    struct s_140b6f720_46 *v16;
    struct s_140b6f720_49 *v18;
    struct s_140b6f720_52 *v20;
    uint64_t v22, v23;

    this->vt = (void *)&g_141d5f628;
    if (this->f0x188_64 != 0) {
        v1 = *(ptr_u *)&g_1425098e8;
        v2 = v1->f0x280_32;
        v1->f0x280_32 = v2 - 1;
        if (v2 == 1) {
            if ((uint64_t)v1 != 0xfffffffffffffd88) {
                VCALL(&v1->f0x278_64, 0)((void *)v1 + 632, 1) /* likely */;
            }
            *(uint64_u *)&g_1425098e8 = 0;
        }
        this->f0x188_64 = 0;
    }
    if (this->f0x190_64 != 0) {
        v3 = *(ptr_u *)&g_1425098d8;
        v4 = v3->f0x38_32;
        v3->f0x38_32 = v4 - 1;
        if (v4 == 1) {
            if ((uint64_t)v3 != 0xffffffffffffffd0) {
                VCALL(&v3->f0x30_64, 0)((void *)v3 + 48, 1) /* likely */;
            }
            *(uint64_u *)&g_1425098d8 = 0;
        }
        this->f0x190_64 = 0;
    }
    if (this->f0x198_64 != 0) {
        v5 = *(ptr_u *)*(uint64_u *)&g_1425098e0;
        v6 = v5->f0x68_32;
        v5->f0x68_32 = v6 - 1;
        if (v6 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v5 != 0xffffffffffffffa0) {
                VCALL(&v5->f0x60_64, 0)((void *)v5 + 96, 1) /* likely */;
            }
            *(uint64_u *)*(uint64_u *)&g_1425098e0 = 0;
            v7 = 1;
        }
        v8 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 8);
        v9 = v8->f0x68_32;
        v8->f0x68_32 = v9 - 1;
        if (v9 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v8 != 0xffffffffffffffa0) {
                VCALL(&v8->f0x60_64, 0)((void *)v8 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 8) = 0;
        }
        v10 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 16);
        v11 = v10->f0x68_32;
        v10->f0x68_32 = v11 - 1;
        if (v11 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v10 != 0xffffffffffffffa0) {
                VCALL(&v10->f0x60_64, 0)((void *)v10 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 16) = 0;
        }
        v12 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 24);
        v13 = v12->f0x68_32;
        v12->f0x68_32 = v13 - 1;
        if (v13 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v12 != 0xffffffffffffffa0) {
                VCALL(&v12->f0x60_64, 0)((void *)v12 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 24) = 0;
        }
        v14 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 32);
        v15 = v14->f0x68_32;
        v14->f0x68_32 = v15 - 1;
        if (v15 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v14 != 0xffffffffffffffa0) {
                VCALL(&v14->f0x60_64, 0)((void *)v14 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 32) = 0;
        }
        v16 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 40);
        v17 = v16->f0x68_32;
        v16->f0x68_32 = v17 - 1;
        if (v17 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v16 != 0xffffffffffffffa0) {
                VCALL(&v16->f0x60_64, 0)((void *)v16 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 40) = 0;
        }
        v18 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 48);
        v19 = v18->f0x68_32;
        v18->f0x68_32 = v19 - 1;
        if (v19 != 1) {
            v7 = 0;
        } else {
            if ((uint64_t)v18 != 0xffffffffffffffa0) {
                VCALL(&v18->f0x60_64, 0)((void *)v18 + 96, 1) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 48) = 0;
        }
        v20 = *(ptr_u *)(*(uint64_u *)&g_1425098e0 + 56);
        v21 = v20->f0x68_32;
        v20->f0x68_32 = v21 - 1;
        if (v21 == 1) {
            if ((uint64_t)v20 != 0xffffffffffffffa0) {
                VCALL(&v20->f0x60_64, 0)((void *)v20 + 96, v21) /* likely */;
            }
            *(uint64_u *)(*(uint64_u *)&g_1425098e0 + 56) = 0;
            if (v7 != 0) {
                sub_14038f780();
                *(uint64_u *)&g_1425098e0 = 0;
            }
        }
        this->f0x198_64 = 0;
    }
    sub_14038f780();
    this->f0x1b8_64 = 0;
    this->f0x130_64 = 0;
    v22 = this->f0x128_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x120_64 = 0;
    v23 = this->f0x118_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x118_64 = 0;
    }
    class_141be4af0__dtor((struct class_141be4af0 *)this); return;
}
