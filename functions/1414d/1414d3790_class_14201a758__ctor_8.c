/* class_14201a758::class_14201a758 (8) @ 0x1414d3790
 * name: class_14201a758::class_14201a758 (8) (vtable); C name class_14201a758__ctor_8
 * 211 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d37a5 class_14201a758::class_14201a758 (7)
 *   0x1414d37ce sub_1414fd840
 *   0x1414d37dd sub_14152f950
 *   0x1414d3815 (indirect)
 *   0x1414d384c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201dcb0 g_14201dcb0 stored
 *   0x1423a2f00 g_1423a2f00 arg
 *   0x1423a2f20 g_1423a2f20 arg
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414d3790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3790_1) == 240, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414d3790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d3790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3790_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d3790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3790_33) == 32, "");

// 0x1414d3790 class_14201a758__ctor_8 (211 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_8(struct class_14201a758 *this, struct s_1414d3790_1 *a2)
{
    struct s_1414d3790_32 *v1, *v3;
    void *v2, *v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    class_14201a758__ctor_7(this, a2);
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201dcb0;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 14));
    v1 = (struct s_1414d3790_32 *)a2->f0xe8_64;
    v2 = (void *)this->f0x20_64;
    shadow_0 = 0;
    VTCALL(v2, 10)((void *)this + 32, (void *)a2 + 232, *(uint64_u *)(v1->f0x28_64 + 24) + 1344, &g_1423a2f00, &shadow_0) /* likely */;
    v3 = (struct s_1414d3790_32 *)a2->f0xe8_64;
    v4 = (void *)this->f0x20_64;
    shadow_0 = 0;
    VTCALL(v4, 10)((void *)this + 32, (void *)a2 + 232, *(uint64_u *)(v3->f0x28_64 + 24) + 1352, &g_1423a2f20, &shadow_0) /* likely */;
    return this;
}
