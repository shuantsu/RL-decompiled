/* class_14200d318::vf4 @ 0x141393bd0
 * name: class_14200d318::vf4 (vtable); C name class_14200d318__vf4
 * 74 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393c12 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200d318 (slot 4, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141dffb48 vtable_141dffb48 [code]
 *   slot 4 of 0x14200d318 vtable_14200d318 [code]
 * interface:
 *   signature: i64@rax class_14200d318__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d318::vf2 at 0x141393ff3, through class_14200d318::vf4
 */
struct s_141393bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393bd0_1) == 24, "");

struct class_14200d318; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141393bd0 class_14200d318__vf4 (74 bytes)
// likely: the result (heuristic)
void *class_14200d318__vf4(struct class_14200d318 *this, struct s_141393bd0_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_38[56];

    v1 = a2->f0x14_32 == 3 ? (uint32_t)9 : 0;
    return (void *)VCALL(a3, 12)(a3, local_38, a3, v1, a2->f0x10_32, a2->f0x8_64, this->f0x18_64, 0, v1) /* likely */;
}
