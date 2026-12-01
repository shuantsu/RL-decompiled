/* class_14201e418::class_14201e418 (2) @ 0x1414ce2f0
 * name: class_14201e418::class_14201e418 (2) (vtable); C name class_14201e418__ctor_2
 * 172 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce30a class_14201a758::class_14201a758 (7)
 *   0x1414ce32e (indirect)
 *   0x1414ce350 sub_141374390
 *   0x1414ce36c sub_1414fd840
 *   0x1414ce37f sub_14152f950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e418 g_14201e418 stored
 *   0x14201e460 g_14201e460 stored
 * constructor candidate of class_14201e418 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e418__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ce2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce2f0_1) == 240, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_32, f0x94_8 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414ce2f0 class_14201e418__ctor_2 (172 bytes)
// likely: the result (heuristic)
struct class_14201e418 *class_14201e418__ctor_2(struct class_14201e418 *this, struct s_1414ce2f0_1 *a2)
{
    void *v1;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201e418;
    this->f0x20_64 = (uint64_t)&g_14201e460;
    v1 = (void *)a2->f0xe0_64;
    this->f0x68_64 = VCALL(v1, 77)(v1) /* likely */;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    sub_141374390((void *)this + 136);
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 2));
    return this;
}
