/* class_142012340::class_142012340 @ 0x1413f2ff0
 * name: class_142012340::class_142012340 (vtable); C name class_142012340__ctor
 * 346 bytes, 12 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f303e (indirect)
 *   0x1413f305d (indirect)
 *   0x1413f306c class_142010358::class_142010358
 *   0x1413f3082 sub_14135f700
 *   0x1413f3090 sub_1413741b0
 *   0x1413f309e sub_141388460
 *   0x1413f30b4 (indirect)
 *   0x1413f30cc class_142012328::class_142012328
 *   0x1413f30dd sub_14135f700
 *   0x1413f30f6 (indirect)
 *   0x1413f3106 (indirect)
 *   0x1413f310c sub_14135f700
 *   0x1413f3131 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012340 g_142012340 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142012340 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012340__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct class_142053390; /* likely: a class, its layout is in types.h */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1413f2ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_1413f2ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ff0_32) == 80, "");

struct s_1413f2ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ff0_33) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct class_142012328; /* likely: a class, its layout is in types.h */

struct s_1413f2ff0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ff0_34) == 8, "");

// 0x1413f2ff0 class_142012340__ctor (346 bytes)
// likely: the result (heuristic)
struct class_142012340 *class_142012340__ctor(struct class_142012340 *this, struct class_142053390 *a2, uint64_t a3)
{
    void *v1, *v7, *v11, *v13, *v14, *v16;
    struct class_142010358 *v2;
    struct class_142010358 *v3, *v6;
    struct s_1413f2ff0_32 *v4;
    struct s_1413c0710_1 *v5;
    struct class_142012328 *v8;
    struct class_142012328 *v9, *v10;
    struct s_1413f2ff0_34 *v12;
    uint32_t v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_142012340;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142010358 *)VCALL(v1, 10)(v1, 152, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1413f2ff0_32 *)this->f0x18_64;
        v5 = *(ptr_u *)(v4->f0x48_64 + 40);
        v3 = (struct class_142010358 *)class_142010358__ctor(v2, v5, VCALL(&v4->f0x10_64, 0)((void *)v4 + 16) /* likely */, 0);
    }
    v6 = (struct class_142010358 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x30_64 = (uint64_t)v3;
    sub_1413741b0(&shadow_0);
    sub_141388460(this->f0x18_64, &shadow_0);
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_142012328 *)VCALL(v7, 10)(v7, 88, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_142012328 *)class_142012328__ctor(v8, this->f0x30_64, &shadow_0, (void *)a2 + 24);
    }
    v10 = (struct class_142012328 *)this->f0x28_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    this->f0x28_64 = (uint64_t)v9;
    v11 = (void *)(this->f0x18_64 + 16);
    v12 = (struct s_1413f2ff0_34 *)VCALL(v11, 3)(v11, 21) /* likely */;
    VCALL(v12, 1)(v12, this->f0x28_64) /* likely */;
    sub_14135f700(v12);
    v13 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    return this;
}
