/* class_14201b758::class_14201b758 (2) @ 0x1414d3020
 * name: class_14201b758::class_14201b758 (2) (vtable); C name class_14201b758__ctor_2
 * 225 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d303b class_14201b758::class_14201b758
 *   0x1414d307f sub_141508580
 *   0x1414d30b0 sub_14152a980
 *   0x1414d30d2 sub_14152ae20
 *   0x1414d30e3 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142017820 g_142017820 arg
 *   0x14201b758 g_14201b758 stored
 *   0x14201b7a0 g_14201b7a0 stored
 *   0x14201b848 g_14201b848 stored
 * constructor candidate of class_14201b758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b758__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4005 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3020_1) == 8, "");

struct class_14201b758; /* likely: a class, its layout is in types.h */

struct class_14201b090; /* likely: a class, its layout is in types.h */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1414d3020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3020_32) == 32, "");

// 0x1414d3020 class_14201b758__ctor_2 (225 bytes)
// likely: the result (heuristic)
struct class_14201b758 *class_14201b758__ctor_2(struct class_14201b758 *this, struct s_1414d3020_1 *a2, struct class_14201b090 *a3, struct s_141506b40_3 *a4)
{
    void *v1, *v3;
    struct class_14201abf0 *v2;
    uint8_t local_28;
    uint8_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    class_14201b758__ctor(this, a2, a3, a4);
    shadow_0 = 1;
    this->vt = (void *)&g_14201b758;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201b7a0;
    this->class_14201b088_base.vt = (void *)&g_14201b848;
    sub_141508580(__noarg, this, a2, &g_142017820, &shadow_0);
    v2 = (struct class_14201abf0 *)a2->f0x0_64;
    shadow_0 = 3;
    local_28 = 2;
    local_20 = 1;
    v3 = (void *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1336);
    sub_14152a980(this, a2, v3, &local_28);
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, v3, &local_28, &shadow_0);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return this;
}
