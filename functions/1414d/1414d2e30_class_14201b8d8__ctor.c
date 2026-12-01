/* class_14201b8d8::class_14201b8d8 @ 0x1414d2e30
 * name: class_14201b8d8::class_14201b8d8 (vtable); C name class_14201b8d8__ctor
 * 150 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2e45 class_14201a758::class_14201a758 (7)
 *   0x1414d2e79 sub_1414fd840
 *   0x1414d2e8a (indirect)
 *   0x1414d2ea3 sub_1414dd280
 *   0x1414d2eae sub_141508b10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f50 g_142016f50 arg
 *   0x14201b8d8 g_14201b8d8 stored
 *   0x14201b948 g_14201b948 stored
 * constructor candidate of class_14201b8d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b8d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2e30_1) == 240, "");

struct class_14201b8d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d2e30 class_14201b8d8__ctor (150 bytes)
// likely: the result (heuristic)
struct class_14201b8d8 *class_14201b8d8__ctor(struct class_14201b8d8 *this, struct s_1414d2e30_1 *a2)
{
    uint64_t v1;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201b8d8;
    this->f0x20_64 = (uint64_t)&g_14201b948;
    this->f0x68_64 = 0;
    v1 = sub_1414fd840(a2->f0xe8_64, 29);
    VCALL(&this->f0x20_64, 13)((void *)this + 32, (void *)a2 + 232, v1) /* likely */;
    if ((uint64_t)this != 0xffffffffffffffe0) {
        sub_1414dd280((void *)this + 32, (void *)a2 + 232, &g_142016f50, 1);
    }
    sub_141508b10((void *)a2 + 232, (void *)this + 32);
    return this;
}
