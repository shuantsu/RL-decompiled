/* class_141c1cfa0::vf78 @ 0x14083e3f0
 * name: class_141c1cfa0::vf78 (vtable); C name class_141c1cfa0__vf78
 * 30 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c13338::vf78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1cfa0 (slot 78, overrides class_141c13338::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 * interface:
 *   signature: i64@rax class_141c1cfa0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14083e3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e3f0_1) == 680, "");

struct class_141c1cfa0; /* likely: a class, its layout is in types.h */

struct s_14083e3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e3f0_32) == 676, "");

// 0x14083e3f0 class_141c1cfa0__vf78 (30 bytes)
// likely: the result (heuristic)
uint64_t class_141c1cfa0__vf78(struct class_141c1cfa0 *this, struct s_14083e3f0_1 *a2)
{
    if ((*(uint32_u *)(a2->f0x2a0_64 + 672) & 0x100) != 0) {
        return class_141c13338__vf78((struct class_141c13338 *)this, a2);
    }
    return 0x989680;
}
