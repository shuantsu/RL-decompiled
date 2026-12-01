/* sub_14163e7b0 @ 0x14163e7b0
 * 113 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e7d0 (indirect)
 *   0x14163e7f5 sub_1416439a0
 *   0x14163e802 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051fa8 slot 20, class_142052058 slot 20, class_1420523e0 slot 20, class_142052750 slot 20, class_142053610 slot 20, class_142054318 slot 20, class_1420543e0 slot 20
 * vtable slots:
 *   slot 20 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 20 of 0x142052318 vtable_142052318 [code]
 *   slot 20 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 20 of 0x142052750 vtable_142052750 [code]
 *   slot 20 of 0x142053610 vtable_142053610 [code]
 *   slot 20 of 0x142054318 vtable_142054318 [code]
 *   slot 20 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i8@rax sub_14163e7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1416439a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e7b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e7b0_32) == 12, "");

// 0x14163e7b0 sub_14163e7b0 (113 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_14163e7b0(struct class_142051fa8 *this, struct s_1416439a0_0 *a2, uint64_t a3)
{
    struct s_14163e7b0_32 *v1, *v2;
    bool v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14163e7b0_32 *)this->f0x18_64;
    if ((uint8_t)VCALL(v1, 64)(v1, a3, 1) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct s_14163e7b0_32 *)this->f0x18_64;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    shadow_0 = (uint64_t)v2;
    sub_1416439a0(a2, 0, &shadow_0);
    if (!v3) {
        sub_14135f720(v2);
    }
    return 1;
}
