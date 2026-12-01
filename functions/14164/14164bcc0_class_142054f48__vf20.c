/* class_142054f48::vf20 @ 0x14164bcc0
 * name: class_142054f48::vf20 (vtable); C name class_142054f48__vf20
 * 39 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164bcdb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054f48 (slot 20, overrides sub_141552040; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 20 of 0x14202a4c8 vtable_14202a4c8 [code]
 *   slot 20 of 0x142054f48 vtable_142054f48 [code]
 * interface:
 *   signature: i64@rax class_142054f48__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420251b0::vf12 at 0x141625064, through class_1420251b0::vf20
 */
struct class_142054f48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14164bcc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcc0_2) == 24, "");

struct s_14164bcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcc0_32) == 208, "");

// 0x14164bcc0 class_142054f48__vf20 (39 bytes)
// likely: the result (heuristic)
uint64_t class_142054f48__vf20(struct class_142054f48 *this, uint64_t a2, struct s_14164bcc0_2 *a3)
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x28_64 + 200);
    VCALL(v1, 9)(v1, a2, a3->f0x10_64) /* likely */;
    return a2;
}
