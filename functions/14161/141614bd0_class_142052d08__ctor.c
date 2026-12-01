/* class_142052d08::class_142052d08 @ 0x141614bd0
 * name: class_142052d08::class_142052d08 (vtable); C name class_142052d08__ctor
 * 138 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614bf0 class_142011168::class_142011168
 *   0x141614c23 sub_1413d2170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052d08 g_142052d08 stored
 *   0x142053110 g_142053110 stored
 * constructor candidate of class_142052d08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142052d08__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x6a_16, f0x88_16, f0x110_64, f0x118_64, f0x120_64, f0x128_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420533e0; /* likely: a class, its layout is in types.h */

struct s_141614bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614bd0_32) == 92, "");

// 0x141614bd0 class_142052d08__ctor (138 bytes)
// likely: the result (heuristic)
struct class_142052d08 *class_142052d08__ctor(struct class_142052d08 *this, struct s_14135f680_0 *a2, struct class_1420533e0 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141614bd0_32 *v1;

    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_142011168__ctor((struct class_142011168 *)this, a2, a3, a4, &a5);
    this->vt = (void *)&g_142052d08;
    this->f0x18_64 = (uint64_t)&g_142053110;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    v1 = (struct s_141614bd0_32 *)sub_1413d2170(this);
    this->f0x120_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    this->f0x6a_16 = this->f0x6a_16 | 0x2000;
    this->f0x88_16 = this->f0x88_16 | 1;
    this->f0x128_32 = 0;
    return this;
}
