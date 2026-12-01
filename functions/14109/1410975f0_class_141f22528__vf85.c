/* class_141f22528::vf85 @ 0x1410975f0
 * name: class_141f22528::vf85 (vtable); C name class_141f22528__vf85
 * 90 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097623 sub_141008c40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 85, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 85 of 0x141f22528 vtable_141f22528 [code]
 *   slot 85 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: void class_141f22528__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf37 at 0x141096d39, through class_141f22528::vf85
 * virtual caller (likely): class_141f22528::vf38 at 0x1410975e9, through class_141f22528::vf85
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

struct s_1410975f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410975f0_32) == 12, "");

// 0x1410975f0 class_141f22528__vf85 (90 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf85(struct class_141f22528 *this)
{
    struct s_1410975f0_32 *v1;
    void *v2;

    v1 = (struct s_1410975f0_32 *)this->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if ((uint64_t)v2 != (uint64_t)v2 + (uint64_t)v1->f0x8_32 * 24) {
        do {
            sub_141008c40(*(uint32_u *)(v2 + 4));
            v2 = v2 + 24;
        } while ((uint64_t)v2 != v1->f0x0_64 + (uint64_t)v1->f0x8_32 * 24);
    }
    return;
}
