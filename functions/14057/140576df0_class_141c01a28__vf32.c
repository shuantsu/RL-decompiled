/* class_141c01a28::vf32 @ 0x140576df0
 * name: class_141c01a28::vf32 (vtable); C name class_141c01a28__vf32
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140576e11 class_141b9cd78::vf32
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c01a28 (slot 32, overrides class_141b9cd78::vf32) [likely]
 * vtable slots:
 *   slot 32 of 0x141c01a28 vtable_141c01a28 [code]
 * interface:
 *   signature: i32@rax class_141c01a28__vf32(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x14093671d, through class_141b9cd78::vf32
 */
struct class_141c01a28; /* likely: a class, its layout is in types.h */

struct class_141b98500; /* likely: a class, its layout is in types.h */

struct s_140576df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576df0_32) == 288, "");

// 0x140576df0 class_141c01a28__vf32 (85 bytes)
// likely: the result (heuristic)
int32_t class_141c01a28__vf32(struct class_141c01a28 *this, int32_t a2, struct class_141b98500 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140576df0_32 *v1;

    v1 = (struct s_140576df0_32 *)a6;
    if ((uint32_t)class_141b9cd78__vf32((struct class_141b9cd78 *)this, (uint32_t)a2, a3, a4, a5, v1) == 0) {
        return 0;
    }
    v1->f0x118_64 = (uint64_t)this + 480;
    return 1;
}
