/* sub_14164dcc0 @ 0x14164dcc0
 * 139 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164dcdb (indirect)
 *   0x14164dd07 sub_14157ac90
 *   0x14164dd18 sub_1415b1750
 *   0x14164dd3b sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051fa8 slot 18, class_142052058 slot 18, class_1420523e0 slot 18, class_142052750 slot 18, class_142053610 slot 18, class_142054318 slot 18, class_1420543e0 slot 18
 * vtable slots:
 *   slot 18 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 18 of 0x142052318 vtable_142052318 [code]
 *   slot 18 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 18 of 0x142052750 vtable_142052750 [code]
 *   slot 18 of 0x142053610 vtable_142053610 [code]
 *   slot 18 of 0x142054318 vtable_142054318 [code]
 *   slot 18 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void sub_14164dcc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142051fa8::vf19 at 0x1416486f3, through class_142051fa8::vf18
 * virtual caller (likely): class_142051fa8::vf13 at 0x14164a790, through class_142051fa8::vf18
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1f90_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_14164dcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164dcc0_32) == 36, "");

// 0x14164dcc0 sub_14164dcc0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14164dcc0(struct class_142051fa8 *this, void *a2)
{
    struct s_14157ac90_1 *v1;
    struct s_14164dcc0_32 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    VCALL(a2, 22)(a2, &shadow_0) /* likely */;
    v1 = (struct s_14157ac90_1 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_14157ac90_1 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    if (v1 != NULL) {
        sub_14157ac90(shadow_0 + 80, v1);
        sub_1415b1750(v1, shadow_0, this->f0x18_64);
    }
    v2 = (struct s_14164dcc0_32 *)shadow_0;
    if (v2 != NULL && ((uint8_t)(uint64_t)v2 & 1) == 0) {
        v3 = v2->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v2->f0x20_32 = v3 - 1;
            sub_141543270(v2);
        }
    }
    return;
}
