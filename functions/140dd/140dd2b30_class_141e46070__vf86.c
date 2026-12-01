/* class_141e46070::vf86 @ 0x140dd2b30
 * name: class_141e46070::vf86 (vtable); C name class_141e46070__vf86
 * 50 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd2b44 sub_140dd3440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e46070 (slot 86, overrides class_141c74008::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i64@rax class_141e46070__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd2b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2b30_1) == 16, "");

struct s_140dd2b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2b30_32) == 17, "");

// 0x140dd2b30 class_141e46070__vf86 (50 bytes)
// likely: the result (heuristic)
struct s_140dd2b30_1 *class_141e46070__vf86(struct class_141e46070 *this, struct s_140dd2b30_1 *a2)
{
    struct s_140dd2b30_32 *v1;

    v1 = (struct s_140dd2b30_32 *)this->f0x60_64;
    if (v1->f0x10_8 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    sub_140dd3440(v1, a2);
    return a2;
}
