/* class_14201c6e8::class_14201c6e8 (2) @ 0x1414cf1e0
 * name: class_14201c6e8::class_14201c6e8 (2) (vtable); C name class_14201c6e8__ctor_2
 * 190 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cf1f5 class_14201c6e8::class_14201c6e8
 *   0x1414cf239 sub_141508580
 *   0x1414cf275 sub_14152ae20
 *   0x1414cf286 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420183d0 g_1420183d0 arg
 *   0x14201c6e8 g_14201c6e8 stored
 *   0x14201c730 g_14201c730 stored
 *   0x14201c7d8 g_14201c7d8 stored
 * constructor candidate of class_14201c6e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c6e8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cf1e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414cf1e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf1e0_1) == 8, "");

struct class_14201c6e8; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414cf1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414cf1e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf1e0_32) == 48, "");

struct s_1414cf1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf1e0_33) == 32, "");

// 0x1414cf1e0 class_14201c6e8__ctor_2 (190 bytes)
// likely: the result (heuristic)
struct class_14201c6e8 *class_14201c6e8__ctor_2(struct class_14201c6e8 *this, struct s_1414cf1e0_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414cf1e0_32 *v2;
    uint8_t local_28;
    uint8_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    class_14201c6e8__ctor(this, a2, a3, a4);
    shadow_0 = 1;
    this->vt = (void *)&g_14201c6e8;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201c730;
    this->class_14201b088_base.vt = (void *)&g_14201c7d8;
    sub_141508580(__noarg, this, a2, &g_1420183d0, &shadow_0);
    v2 = (struct s_1414cf1e0_32 *)a2->f0x0_64;
    shadow_0 = 3;
    local_28 = 2;
    local_20 = 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, *(uint64_u *)(v2->f0x28_64 + 24) + 1336, &local_28, &shadow_0);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return this;
}
