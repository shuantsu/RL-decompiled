/* class_142053390::class_142053390 @ 0x141613670
 * name: class_142053390::class_142053390 (vtable); C name class_142053390__ctor
 * 347 bytes, 8 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613698 sub_141374040
 *   0x1416136ab sub_1413741b0
 *   0x1416136dc sub_1413743d0
 *   0x14161370d (indirect)
 *   0x141613738 sub_14157ac90
 *   0x14161374a sub_14135f700
 *   0x141613773 (indirect)
 *   0x141613792 sub_14161a740
 *   0x14161379e sub_14138e0d0
 *   0x1416137b2 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x142053390 g_142053390 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142053390 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142053390__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613670_1) == 88, "");

struct class_142053390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x50_64, f0x58_8 */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141613670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613670_32) == 24, "");

struct s_141613670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613670_33) == 16, "");

// 0x141613670 class_142053390__ctor (347 bytes)
// likely: the result (heuristic)
struct class_142053390 *class_142053390__ctor(struct class_142053390 *this, struct s_141613670_1 *a2, struct s_14157ac90_1 *a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint64_t v2;
    uint32_t v5;
    struct s_14135f700_0 *v7;
    struct s_141613670_32 *v9;
    struct s_141613670_33 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_141374040(&shadow_0, &g_141f45ceb);
    v1 = (void *)this + 24;
    this->vt = (void *)&g_14201a5c8;
    sub_1413741b0(v1);
    v2 = shadow_0 & 0xfffffffffffffffc;
    this->f0x14_32 = a4;
    this->f0x8_64 = 0;
    this->f0x10_32 = v2 == -12;
    sub_1413743d0(v1, &shadow_0);
    v3 = (void *)(shadow_0 & 0xfffffffffffffffc);
    this->f0x20_32 = 0xffffffff;
    this->f0x24_16 = 0;
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    this->vt = (void *)&g_142053390;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_8 = 1;
    this->f0x50_64 = 0;
    sub_14157ac90((void *)this + 40, a3);
    this->f0x58_8 = 1;
    v7 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->f0x50_64 = 0;
    v8 = *(ptr_u *)&g_14251f348;
    shadow_3 = 2;
    v9 = (struct s_141613670_32 *)VCALL(v8, 14)(v8, this, 24, &shadow_3) /* likely */;
    if (v9 != NULL) {
        v9->f0x0_64 = 0;
        v9->f0x8_64 = 0;
        v9->f0x10_64 = 0;
    }
    sub_14161a740((void *)this + 64, v9);
    sub_14138e0d0(this->f0x40_64, a2->f0x48_32);
    v10 = (struct s_141613670_33 *)this->f0x40_64;
    memcpy(v10->f0x0_64, a2->f0x50_64, v10->f0x8_64) /* likely */;
    return this;
}
