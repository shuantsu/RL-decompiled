/* class_14201a758::class_14201a758 @ 0x1414ce4c0
 * name: class_14201a758::class_14201a758 (vtable); C name class_14201a758__ctor
 * 105 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce4d5 class_14201a758::class_14201a758 (7)
 *   0x1414ce4fb sub_1414fd840
 *   0x1414ce512 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201ebb0 g_14201ebb0 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ce4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce4c0_1) == 240, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ce4c0 class_14201a758__ctor (105 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor(struct class_14201a758 *this, struct s_1414ce4c0_1 *a2)
{
    uint64_t v1;

    class_14201a758__ctor_7(this, a2);
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201ebb0;
    v1 = sub_1414fd840(a2->f0xe8_64, 19);
    VCALL(&this->f0x20_64, 13)((void *)this + 32, (void *)a2 + 232, v1) /* likely */;
    return this;
}
