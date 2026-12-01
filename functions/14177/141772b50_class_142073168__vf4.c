/* class_142073168::vf4 @ 0x141772b50
 * name: class_142073168::vf4 (vtable); C name class_142073168__vf4
 * 140 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772b60 sub_141746350
 *   0x141772b80 sub_141791f80
 *   0x141772b9c sub_141772690
 *   0x141772bb7 (indirect)
 *   0x141772bcc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073168 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142073168 vtable_142073168 [code]
 * interface:
 *   signature: i8@rax class_142073168__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

struct class_142073168; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141772b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772b50_32) == 48, "");

// 0x141772b50 class_142073168__vf4 (140 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142073168__vf4(struct class_142073168 *this, struct class_142071428 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_141772b50_32 *v2, *v3;

    v1 = (uint8_t)sub_141746350();
    if ((uint8_t)sub_141791f80(83, ((uint64_t)a2 & 0xffffffffffffff00) | 85, 80, 77, 0, v1, a2) /* likely */ != 0) {
        if ((uint8_t)sub_141772690(this, a2, __noarg, __noarg) /* likely */ != 0) {
            v2 = (struct s_141772b50_32 *)this->f0x10_64;
            a2->vt->vf12__purecall(a2, v2->f0x20_64, v2->f0xc_32) /* likely */;
            v3 = (struct s_141772b50_32 *)this->f0x10_64;
            a2->vt->vf12__purecall(a2, v3->f0x28_64, v3->f0xc_32) /* likely */;
            return 1;
        }
    }
    return 0;
}
