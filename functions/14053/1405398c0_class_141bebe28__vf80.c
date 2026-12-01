/* class_141bebe28::vf80 @ 0x1405398c0
 * name: class_141bebe28::vf80 (vtable); C name class_141bebe28__vf80
 * 34 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bebe28 (slot 80, overrides class_141be9200::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141bebe28 vtable_141bebe28 [code]
 * interface:
 *   signature: i64@rax class_141bebe28__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bebe28; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_1405398c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405398c0_32) == 104, "");

// 0x1405398c0 class_141bebe28__vf80 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141bebe28__vf80(struct class_141bebe28 *this)
{
    struct s_1405398c0_32 *v1;
    void *v2;

    v1 = (struct s_1405398c0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x60_64;
        if (v2 != NULL) {
            return VCALL(v2, 80)(v2) /* likely */;
        }
    }
    return 0;
}
