/* class_14201a758::class_14201a758 (3) @ 0x1414d2bb0
 * name: class_14201a758::class_14201a758 (3) (vtable); C name class_14201a758__ctor_3
 * 154 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2bcb class_14201a758::class_14201a758 (7)
 *   0x1414d2bf1 sub_1414fd840
 *   0x1414d2c04 sub_14152f950
 *   0x1414d2c2c sub_1415247d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201d198 g_14201d198 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2bb0_1) == 240, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d2bb0 class_14201a758__ctor_3 (154 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_3(struct class_14201a758 *this, struct s_1414d2bb0_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    class_14201a758__ctor_7(this, a2);
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201d198;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 13));
    local_28 = 0x3f800000;
    local_18 = 0x3f80000000000000;
    sub_1415247d0(this, a2, &local_28);
    return this;
}
