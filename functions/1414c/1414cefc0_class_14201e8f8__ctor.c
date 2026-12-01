/* class_14201e8f8::class_14201e8f8 @ 0x1414cefc0
 * name: class_14201e8f8::class_14201e8f8 (vtable); C name class_14201e8f8__ctor
 * 109 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cefd5 class_14201a758::class_14201a758 (7)
 *   0x1414cefff sub_1414fd840
 *   0x1414cf016 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e8f8 g_14201e8f8 stored
 *   0x14201e940 g_14201e940 stored
 * constructor candidate of class_14201e8f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e8f8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cefc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cefc0_1) == 240, "");

struct class_14201e8f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_8 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

// 0x1414cefc0 class_14201e8f8__ctor (109 bytes)
// likely: the result (heuristic)
struct class_14201e8f8 *class_14201e8f8__ctor(struct class_14201e8f8 *this, struct s_1414cefc0_1 *a2)
{
    uint64_t v1;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->f0x68_8 = 0;
    this->vt = (void *)&g_14201e8f8;
    this->f0x20_64 = (uint64_t)&g_14201e940;
    v1 = sub_1414fd840(a2->f0xe8_64, 5);
    VCALL(&this->f0x20_64, 13)((void *)this + 32, (void *)a2 + 232, v1) /* likely */;
    return this;
}
