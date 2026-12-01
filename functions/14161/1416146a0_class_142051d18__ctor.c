/* class_142051d18::class_142051d18 @ 0x1416146a0
 * name: class_142051d18::class_142051d18 (vtable); C name class_142051d18__ctor
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416146c9 class_142051bb8::class_142051bb8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051d18 g_142051d18 stored
 * constructor candidate of class_142051d18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051d18__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct s_1416156b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416146a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416146a0_32) == 28, "");

struct s_1416156b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1416146a0 class_142051d18__ctor (95 bytes)
// likely: the result (heuristic)
struct class_142051d18 *class_142051d18__ctor(struct class_142051d18 *this, struct s_1416156b0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1416146a0_32 *v1;

    class_142051bb8__ctor((struct class_142051bb8 *)this, a2, a5, a6, a7);
    this->f0xc8_64 = (uint64_t)a4;
    this->vt = (void *)&g_142051d18;
    v1 = *(ptr_u *)a3;
    this->f0xd0_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return this;
}
