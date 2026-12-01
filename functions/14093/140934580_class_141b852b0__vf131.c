/* class_141b852b0::vf131 @ 0x140934580
 * name: class_141b852b0::vf131 (vtable); C name class_141b852b0__vf131
 * 73 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409345b8 sub_140966650
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141b852b0 (slot 131, overrides sub_140414cd0; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 131 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 131 of 0x141b86860 vtable_141b86860 [code]
 *   slot 131 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 131 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 131 of 0x141bace08 vtable_141bace08 [code]
 *   slot 131 of 0x141c01358 vtable_141c01358 [code]
 *   slot 131 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 131 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 131 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 131 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 131 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 131 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 131 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 131 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i8@rax class_141b852b0__vf131(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140934580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934580_32) == 256, "");

// 0x140934580 class_141b852b0__vf131 (73 bytes)
// likely: the result (heuristic)
int8_t class_141b852b0__vf131(struct class_141b852b0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140934580_32 *v1;
    void *v2;

    v1 = (struct s_140934580_32 *)this->f0x288_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xf8_64;
        if (v2 != NULL) {
            return sub_140966650(v2 + 112, (void *)this + 208, a2, a3, a4);
        }
    }
    return 2;
}
