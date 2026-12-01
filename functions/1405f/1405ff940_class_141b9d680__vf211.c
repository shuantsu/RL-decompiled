/* class_141b9d680::vf211 @ 0x1405ff940
 * name: class_141b9d680::vf211 (vtable); C name class_141b9d680__vf211
 * 30 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405ff960
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9d680 (slot 211, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 211 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 211 of 0x141b9dd20 vtable_141b9dd20 [code]
 * interface:
 *   signature: void class_141b9d680__vf211(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9d680::vf45 at 0x140483e49, through class_141b9d680::vf211
 */
struct class_141b9d680; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_1405ff940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff940_32) == 168, "");

// 0x1405ff940 class_141b9d680__vf211 (30 bytes)
// likely: that there is no result (heuristic)
void class_141b9d680__vf211(struct class_141b9d680 *this)
{
    struct s_1405ff940_32 *v1;

    v1 = (struct s_1405ff940_32 *)this->f0x268_64;
    if (v1 == NULL || v1->f0xa0_64 != 0) {
        return;
    }
    sub_1405ff960(this, 0); return;
}
