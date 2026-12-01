/* class_14201f348::class_14201f348 @ 0x1414d2c50
 * name: class_14201f348::class_14201f348 (vtable); C name class_14201f348__ctor
 * 479 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2c75 class_14201a758::class_14201a758 (5)
 *   0x1414d2ca5 sub_1414fd840
 *   0x1414d2cb3 sub_14152f950
 *   0x1414d2d0e sub_1414dd280
 *   0x1414d2d19 sub_141508b10
 *   0x1414d2d27 sub_141534510
 *   0x1414d2d3c sub_1414dd280
 *   0x1414d2d57 (indirect)
 *   0x1414d2d68 class_14201a758::class_14201a758 (5)
 *   0x1414d2d87 sub_1414fd840
 *   0x1414d2d96 sub_14152f950
 *   0x1414d2ddc sub_1414e0210
 *   0x1414d2df8 sub_14151f780
 *   0x1414d2e02 sub_1414e77a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f50 g_142016f50 arg
 *   0x1420177d0 g_1420177d0 arg
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201f348 g_14201f348 stored
 *   0x14201f3d0 g_14201f3d0 stored
 *   0x14201f478 g_14201f478 stored
 * constructor candidate of class_14201f348 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201f348__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2c50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2c50_2) == 80, "");

struct class_14201f348; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x88_32, f0x90_64, f0x98_64, f0xa0_8 */

struct s_1414d2c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2c50_32) == 56, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

// 0x1414d2c50 class_14201f348__ctor (479 bytes)
// likely: the result (heuristic)
struct class_14201f348 *class_14201f348__ctor(struct class_14201f348 *this, void *a2, struct s_1414d2c50_2 *a3)
{
    void *v1, *v3, *v5;
    struct s_1414d2c50_32 *v2;
    struct class_14201a978 *v4;
    bool v6;
    uint32_t v7;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->f0x68_64 = (uint64_t)sub_141501050;
    v1 = (void *)this + 32;
    this->vt = (void *)&g_14201a978;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    this->vt = (void *)&g_14201f348;
    *(ptr_u *)v1 = (void *)&g_14201f3d0;
    this->f0x70_64 = (uint64_t)&g_14201f478;
    this->f0x78_64 = 0;
    this->f0xa0_8 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    a3->f0x48_64 = (uint64_t)&this->f0x70_64;
    if ((uint64_t)this != 0xffffffffffffffe0) {
        sub_1414dd280(v1, a2, &g_142016f50, 1);
    }
    sub_141508b10(a2, v1);
    sub_141534510(this, a2, 0);
    sub_1414dd280(v1, a2, &g_1420177d0, 7);
    v2 = *(ptr_u *)a2;
    local_50 = 8;
    v3 = (void *)v2->f0x30_64;
    v4 = (struct class_14201a978 *)VCALL(v3, 10)(v3, 112, 0) /* likely */;
    if (v4 != NULL) {
        class_14201a758__ctor_5((struct class_14201a758 *)v4, a2);
        v4->vt = (void *)&g_14201a978;
        v4->f0x68_64 = (uint64_t)sub_141522960;
        v5 = (void *)v4 + 32;
        *(ptr_u *)v5 = (void *)&g_14201aa00;
        sub_14152f950((struct class_14201a6b0 *)v5, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    }
    local_38 = 0;
    local_48 = (uint64_t)v4;
    local_40 = 0;
    local_58 = 0;
    local_68 = (uint64_t)v4;
    v6 = v4 == NULL;
    if (!v6) {
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    local_60 = 0;
    sub_1414e0210((void *)this + 144, &local_68);
    if (!v6) {
        v7 = v4->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v7 - 1;
            sub_14151f780(v4);
        }
    }
    sub_1414e77a0(&local_50);
    this->f0x88_32 = 0;
    return this;
}
