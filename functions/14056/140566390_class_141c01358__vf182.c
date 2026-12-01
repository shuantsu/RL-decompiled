/* class_141c01358::vf182 @ 0x140566390
 * name: class_141c01358::vf182 (vtable); C name class_141c01358__vf182
 * 192 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5ea0
 * calls:
 *   0x1405663b9 sub_14038f5c0
 *   0x14056640a class_141bad7a0::class_141bad7a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bad7a0 g_141bad7a0 stored
 *   0x141c01b88 g_141c01b88 stored
 *   0x141c01b90 g_141c01b90 stored
 * class: class_141c01358 (slot 182, overrides class_141b852b0::vf182) [likely]
 * vtable slots:
 *   slot 182 of 0x141c01358 vtable_141c01358 [code]
 * interface:
 *   signature: i64@rax class_141c01358__vf182(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf99 at 0x14093a9ef, through class_141b852b0::vf182
 */
struct class_141c01358; /* likely: a class, its layout is in types.h */

struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x158_64, f0x160_64, f0x168_32 */

struct s_140566390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566390_32) == 8, "");

// 0x140566390 class_141c01358__vf182 (192 bytes)
// likely: the result (heuristic)
uint64_t class_141c01358__vf182(struct class_141c01358 *this, uint32_t a2, uint64_t a3)
{
    struct class_141bad7a0 *v1;
    uint64_t local_18;

    v1 = (struct class_141bad7a0 *)sub_14038f5c0(368) /* likely */;
    local_18 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)&g_141c01b90;
        v1->f0x160_64 = (uint64_t)&g_141ba3a68;
        v1->f0x168_32 = 0;
        class_141bad7a0__ctor(v1, this, a2, a3, 0);
        v1->vt = (void *)&g_141bad7a0;
        *(ptr_u *)((void *)v1 + *(int32_u *)(v1->f0x8_64 + 4) + 8) = (void *)&g_141c01b88;
        v1->f0x158_64 = (uint64_t)this;
    }
    return (uint64_t)v1;
}
