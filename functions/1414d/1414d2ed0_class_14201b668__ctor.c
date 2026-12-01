/* class_14201b668::class_14201b668 @ 0x1414d2ed0
 * name: class_14201b668::class_14201b668 (vtable); C name class_14201b668__ctor
 * 131 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2eeb class_14201a758::class_14201a758 (7)
 *   0x1414d2f22 sub_1414f42f0
 *   0x1414d2f35 class_14201b758::vf13_off32
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b668 g_14201b668 stored
 *   0x14201b6b0 g_14201b6b0 stored
 * constructor candidate of class_14201b668 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b668__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f42f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2ed0_1) == 240, "");

struct class_14201b668; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_16, f0x72_8 */

struct s_1414f42f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f42f0_16; /* likely: accessed elsewhere (types.h) */

// 0x1414d2ed0 class_14201b668__ctor (131 bytes)
// likely: the result (heuristic)
struct class_14201b668 *class_14201b668__ctor(struct class_14201b668 *this, struct s_1414d2ed0_1 *a2)
{
    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201b668;
    this->f0x20_64 = (uint64_t)&g_14201b6b0;
    this->f0x68_64 = 0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    class_14201b758__vf13_off32((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414f42f0(a2->f0xe8_64, a2, 6));
    return this;
}
