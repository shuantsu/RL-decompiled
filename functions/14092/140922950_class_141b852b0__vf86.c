/* class_141b852b0::vf86 @ 0x140922950
 * name: class_141b852b0::vf86 (vtable); C name class_141b852b0__vf86
 * 64 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140922976 sub_1405f6880
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 86, overrides sub_1405f6880; also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 86 of 0x141b86860 vtable_141b86860 [code]
 *   slot 86 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 86 of 0x141bace08 vtable_141bace08 [code]
 *   slot 86 of 0x141c01358 vtable_141c01358 [code]
 *   slot 86 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 86 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 86 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 86 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 86 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 86 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 86 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 86 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140922950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922950_32) == 108, "");

struct s_140922950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922950_33) == 236, "");

// 0x140922950 class_141b852b0__vf86 (64 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf86(struct class_141b852b0 *this)
{
    struct s_140922950_32 *v1;

    v1 = (struct s_140922950_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_32 != 0) {
        if (*(uint32_u *)(*(uint64_u *)v1->f0x60_64 + 232) != 0) {
            if ((uint32_t)sub_1405f6880(this) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
