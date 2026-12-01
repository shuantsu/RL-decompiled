/* class_141b852b0::vf107 @ 0x14099c240
 * name: class_141b852b0::vf107 (vtable); C name class_141b852b0__vf107
 * 55 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099c25c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 107, overrides class_141b842f8::vf107; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 107 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 107 of 0x141b86860 vtable_141b86860 [code]
 *   slot 107 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 107 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 107 of 0x141bace08 vtable_141bace08 [code]
 *   slot 107 of 0x141c01358 vtable_141c01358 [code]
 *   slot 107 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 107 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 107 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 107 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 107 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 107 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 107 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 107 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf107(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14099c240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c240_32) == 249, "");

// 0x14099c240 class_141b852b0__vf107 (55 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf107(struct class_141b852b0 *this)
{
    struct s_14099c240_32 *v1;

    v1 = (struct s_14099c240_32 *)this->f0x90_64;
    if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
        if ((uint32_t)this->vt->vf173(this) /* likely */ == 0) {
            return 1;
        }
    }
    return 0;
}
