/* class_14201e1a8::class_14201e1a8 @ 0x1414d4250
 * name: class_14201e1a8::class_14201e1a8 (vtable); C name class_14201e1a8__ctor
 * 135 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d4265 class_14201a758::class_14201a758 (7)
 *   0x1414d42a9 sub_1414fd840
 *   0x1414d42c0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e1a8 g_14201e1a8 stored
 *   0x14201e1f0 g_14201e1f0 stored
 * constructor candidate of class_14201e1a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e1a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d4250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414d4250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4250_1) == 240, "");

struct class_14201e1a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64 */

struct s_1414d4250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d4250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4250_32) == 48, "");

struct s_1414d4250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d4250_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4250_33) == 32, "");

struct s_1414d4250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414d4250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4250_34) == 320, "");

struct s_1414d4250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4250_35) == 28, "");

// 0x1414d4250 class_14201e1a8__ctor (135 bytes)
// likely: the result (heuristic)
struct class_14201e1a8 *class_14201e1a8__ctor(struct class_14201e1a8 *this, struct s_1414d4250_1 *a2)
{
    struct s_1414d4250_35 *v1;
    uint64_t v2;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201e1a8;
    this->f0x20_64 = (uint64_t)&g_14201e1f0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 312);
    this->f0x68_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = sub_1414fd840(a2->f0xe8_64, 3);
    VCALL(&this->f0x20_64, 13)((void *)this + 32, (void *)a2 + 232, v2) /* likely */;
    return this;
}
