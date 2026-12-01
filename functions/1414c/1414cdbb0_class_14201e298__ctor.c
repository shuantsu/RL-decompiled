/* class_14201e298::class_14201e298 @ 0x1414cdbb0
 * name: class_14201e298::class_14201e298 (vtable); C name class_14201e298__ctor
 * 212 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cdbd6 class_14201a758::class_14201a758 (5)
 *   0x1414cdc13 sub_14152f950
 *   0x1414cdc61 sub_141506b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e1a8 g_14201e1a8 stored
 *   0x14201e1f0 g_14201e1f0 stored
 *   0x14201e298 g_14201e298 stored
 *   0x14201e2e0 g_14201e2e0 stored
 *   0x14201e388 g_14201e388 stored
 * constructor candidate of class_14201e298 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e298__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201e298; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64, f0x80_64, f0x88_8, f0x90_64, f0x98_64, f0xa0_8, f0xa8_64 */

struct s_1414cdbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414cdbb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdbb0_32) == 48, "");

struct s_1414cdbb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414cdbb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdbb0_33) == 32, "");

struct s_1414cdbb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414cdbb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdbb0_34) == 320, "");

struct s_1414cdbb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdbb0_35) == 28, "");

// 0x1414cdbb0 class_14201e298__ctor (212 bytes)
// likely: the result (heuristic)
struct class_14201e298 *class_14201e298__ctor(struct class_14201e298 *this, void *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1, *v3;
    struct s_1414cdbb0_35 *v2;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201e1a8;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201e1f0;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 312);
    this->f0x68_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, a3);
    v3 = (void *)this + 112;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    this->f0xa0_8 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->vt = (void *)&g_14201e298;
    *(ptr_u *)v1 = (void *)&g_14201e2e0;
    *(ptr_u *)v3 = (void *)&g_14201e388;
    sub_141506b40(v3, this, a2, a4);
    return this;
}
