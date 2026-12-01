/* class_141c1d7e0::vf78 @ 0x14083e450
 * name: class_141c1d7e0::vf78 (vtable); C name class_141c1d7e0__vf78
 * 20 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c1d520::vf78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1d7e0 (slot 78, overrides class_141c1d520::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 * interface:
 *   signature: i64@rax class_141c1d7e0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint8_t f0x2cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e450_1) == 717, "");

struct class_141c1d7e0; /* likely: a class, its layout is in types.h */

// 0x14083e450 class_141c1d7e0__vf78 (20 bytes)
// likely: the result (heuristic)
uint64_t class_141c1d7e0__vf78(struct class_141c1d7e0 *this, struct s_14083e450_1 *a2)
{
    if ((a2->f0x2cc_8 & 1) != 0) {
        return class_141c1d520__vf78((struct class_141c1d520 *)this, a2);
    }
    return 0x989680;
}
