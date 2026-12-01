/* class_142016240::class_142016240 @ 0x14147ced0
 * name: class_142016240::class_142016240 (vtable); C name class_142016240__ctor
 * 381 bytes, 3 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147cf15 sub_141464c00
 *   0x14147cf38 (indirect)
 *   0x14147cf54 (indirect)
 *   0x14147cf5f sub_141464c00
 *   0x14147cf82 (indirect)
 *   0x14147cfa7 (indirect)
 *   0x14147cfb2 sub_141464c00
 *   0x14147cfe4 (indirect)
 *   0x14147d009 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016240 g_142016240 stored
 *   0x1423a1290 g_1423a1290 addr
 * constructor candidate of class_142016240 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016240__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016240; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_64, f0x80_64, … (28 in all) */

struct s_14147ced0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ced0_32) == 16, "");

struct s_14147ced0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ced0_33) == 16, "");

struct s_14147ced0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ced0_34) == 16, "");

struct s_14147ced0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ced0_35) == 12, "");

// 0x14147ced0 class_142016240__ctor (381 bytes)
// likely: the result (heuristic)
struct class_142016240 *class_142016240__ctor(struct class_142016240 *this, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14147ced0_32 *v1;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v16;
    uint64_t v3, v5, v8, v10, v13, v15, v17;
    struct s_14147ced0_33 *v6;
    struct s_14147ced0_34 *v11;
    uint64_t local_18;
    uint64_t local_10;

    this->f0x8_64 = a5;
    this->vt = (void *)&g_142016240;
    this->f0x10_32 = 0;
    v1 = (struct s_14147ced0_32 *)sub_141464c00(&local_18, 0);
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
    this->f0x50_64 = (uint64_t)a2;
    this->f0x48_8 = 0;
    VCALL(v4, 2)(v4, v5) /* likely */;
    v6 = (struct s_14147ced0_33 *)sub_141464c00(&local_18, 1);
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
    this->f0x90_64 = (uint64_t)a2;
    this->f0x88_8 = 0;
    VCALL(v9, 2)(v9, v10) /* likely */;
    v11 = (struct s_14147ced0_34 *)sub_141464c00(&local_18, 2);
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    v12 = (void *)v11->f0x0_64;
    this->f0xb0_64 = (uint64_t)v12;
    v13 = v11->f0x8_64;
    this->f0xb8_64 = v13;
    VCALL(v12, 1)(v12, v13) /* likely */;
    v14 = (void *)local_18;
    v15 = local_10;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = (uint64_t)a2;
    this->f0xc8_8 = 0;
    VCALL(v14, 2)(v14, v15) /* likely */;
    this->f0xd8_32 = a3;
    v16 = *(ptr_u *)a4;
    this->f0xe0_64 = (uint64_t)v16;
    if ((void *)v16 != &g_1423a1290) {
        v17 = *(uint64_u *)v16 + 8;
        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
    }
    return this;
}
