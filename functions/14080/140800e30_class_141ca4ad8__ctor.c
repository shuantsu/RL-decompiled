/* class_141ca4ad8::class_141ca4ad8 @ 0x140800e30
 * name: class_141ca4ad8::class_141ca4ad8 (vtable); C name class_141ca4ad8__ctor
 * 104 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce0f0
 * calls:
 *   0x140800e67 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca4ad8 g_141ca4ad8 stored
 * constructor candidate of class_141ca4ad8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ca4ad8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x110_64, f0x118_64, f0x12c_32 */

struct s_140800e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800e30_32) == 24, "");

// 0x140800e30 class_141ca4ad8__ctor (104 bytes)
// likely: the result (heuristic)
struct class_141ca4ad8 *class_141ca4ad8__ctor(struct class_141ca4ad8 *this)
{
    struct s_140800e30_32 *v1;

    this->vt = (void *)&g_141ca4ad8;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x12c_32 = 0;
    v1 = (struct s_140800e30_32 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
    }
    this->f0x8_64 = (uint64_t)v1;
    return this;
}
