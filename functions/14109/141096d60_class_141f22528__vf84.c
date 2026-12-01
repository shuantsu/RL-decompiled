/* class_141f22528::vf84 @ 0x141096d60
 * name: class_141f22528::vf84 (vtable); C name class_141f22528__vf84
 * 177 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096d96 sub_141005d10
 *   0x141096dd6 sub_141008c40
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 84, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 84 of 0x141f22528 vtable_141f22528 [code]
 *   slot 84 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: i64@rax class_141f22528__vf84(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf37 at 0x141096c9c, through class_141f22528::vf84
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

struct s_141096d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096d60_32) == 12, "");

// 0x141096d60 class_141f22528__vf84 (177 bytes)
// likely: the result (heuristic)
uint64_t class_141f22528__vf84(struct class_141f22528 *this)
{
    struct s_141096d60_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_141096d60_32 *)this->f0x110_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x0_64;
    if (v2 == v2 + (uint64_t)v1->f0x8_32 * 24) {
        return 1;
    }
    for (;;) {
        v3 = sub_141005d10(*(uint32_u *)(v2 + 4));
        if ((uint32_t)v3 == 1) goto continue_141096da2;
        v4 = (void *)v1->f0x0_64;
        if ((uint64_t)v4 == v2) break;
        do {
            sub_141008c40(*(uint32_u *)(v4 + 4));
            v4 = v4 + 24;
        } while ((uint64_t)v4 != v2);
        return (uint32_t)v3;
    continue_141096da2:
        v2 = v2 + 24;
        if (v2 == v1->f0x0_64 + (uint64_t)v1->f0x8_32 * 24) {
            v3 = (uint32_t)v3;
            break;
        }
    }
    return v3;
}
