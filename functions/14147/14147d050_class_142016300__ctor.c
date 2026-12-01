/* class_142016300::class_142016300 @ 0x14147d050
 * name: class_142016300::class_142016300 (vtable); C name class_142016300__ctor
 * 221 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d084 sub_141464cf0
 *   0x14147d0a6 (indirect)
 *   0x14147d0c2 (indirect)
 *   0x14147d0d0 sub_141464cf0
 *   0x14147d0f2 (indirect)
 *   0x14147d117 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016300 g_142016300 stored
 * constructor candidate of class_142016300 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016300__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016300; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_64, f0x80_64, … (18 in all) */

struct s_14147d050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d050_2) == 16, "");

struct s_14147d050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d050_32) == 16, "");

struct s_14147d050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d050_33) == 16, "");

// 0x14147d050 class_142016300__ctor (221 bytes)
// likely: the result (heuristic)
struct class_142016300 *class_142016300__ctor(struct class_142016300 *this, uint64_t a2, struct s_14147d050_2 *a3, uint64_t a4)
{
    struct s_14147d050_32 *v1;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v5, v8, v10;
    struct s_14147d050_33 *v6;
    uint64_t local_18;
    uint64_t local_10;

    this->f0x8_64 = a4;
    this->vt = (void *)&g_142016300;
    this->f0x10_32 = 0;
    v1 = (struct s_14147d050_32 *)sub_141464cf0(&local_18, 12, a3->f0x8_64);
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v2 = (void *)v1->f0x0_64;
    this->f0x30_64 = (uint64_t)v2;
    v3 = v1->f0x8_64;
    this->f0x38_64 = v3;
    VCALL(v2, 1)(v2, v3) /* likely */;
    v4 = (void *)local_18;
    v5 = local_10;
    this->f0x40_64 = 0;
    this->f0x50_64 = a2;
    this->f0x48_8 = 0;
    VCALL(v4, 2)(v4, v5) /* likely */;
    v6 = (struct s_14147d050_33 *)sub_141464cf0(&local_18, 13, 0);
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    v7 = (void *)v6->f0x0_64;
    this->f0x70_64 = (uint64_t)v7;
    v8 = v6->f0x8_64;
    this->f0x78_64 = v8;
    VCALL(v7, 1)(v7, v8) /* likely */;
    v9 = (void *)local_18;
    v10 = local_10;
    this->f0x80_64 = 0;
    this->f0x90_64 = a2;
    this->f0x88_8 = 0;
    VCALL(v9, 2)(v9, v10) /* likely */;
    return this;
}
