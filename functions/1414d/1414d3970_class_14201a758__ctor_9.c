/* class_14201a758::class_14201a758 (9) @ 0x1414d3970
 * name: class_14201a758::class_14201a758 (9) (vtable); C name class_14201a758__ctor_9
 * 205 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3985 class_14201a758::class_14201a758 (7)
 *   0x1414d39ae sub_1414fd840
 *   0x1414d39bd sub_14152f950
 *   0x1414d39d7 sub_141522640
 *   0x1414d39f1 sub_141522640
 *   0x1414d3a0b sub_141522640
 *   0x1414d3a25 sub_141522640
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201d630 g_14201d630 stored
 *   0x1423a2f40 g_1423a2f40 arg
 *   0x1423a2f60 g_1423a2f60 arg
 *   0x1423a2f80 g_1423a2f80 arg
 *   0x1423a2fa0 g_1423a2fa0 arg
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3970_1) == 240, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d3970 class_14201a758__ctor_9 (205 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_9(struct class_14201a758 *this, struct s_1414d3970_1 *a2)
{
    class_14201a758__ctor_7(this, a2);
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201d630;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 15));
    sub_141522640((void *)this + 32, (void *)a2 + 232, &g_142018a2c, &g_1423a2f40) /* likely */;
    sub_141522640((void *)this + 32, (void *)a2 + 232, &g_142018a48, &g_1423a2f60) /* likely */;
    sub_141522640((void *)this + 32, (void *)a2 + 232, "width", &g_1423a2f80) /* likely */;
    sub_141522640((void *)this + 32, (void *)a2 + 232, "height", &g_1423a2fa0) /* likely */;
    return this;
}
