/* class_141be3258::vf13 @ 0x14052a980
 * name: class_141be3258::vf13 (vtable); C name class_141be3258__vf13
 * 65 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052a998 class_141b93dc8::vf13
 * tail calls:
 *   sub_14052a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be3258 (slot 13, overrides class_141b93dc8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141be3258 vtable_141be3258 [code]
 * interface:
 *   signature: i64@rax class_141be3258__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052a980_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14052a710_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052a980_3) == 8, "");

struct s_14045d7f0_2; /* likely: accessed elsewhere (types.h) */

struct class_141be3258; /* likely: a class, its layout is in types.h */

struct s_14052a710_2; /* likely: accessed elsewhere (types.h) */

// 0x14052a980 class_141be3258__vf13 (65 bytes)
// likely: the result (heuristic)
uint64_t class_141be3258__vf13(struct class_141be3258 *this, int32_t a2, struct s_14045d7f0_2 *a3, struct s_14052a980_3 *a4)
{
    class_141b93dc8__vf13((struct class_141b93dc8 *)this, (uint32_t)a2, a3, a4);
    return sub_14052a710((void *)this + 720, this, a4->f0x0_64, a3);
}
