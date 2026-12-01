/* sub_141638270 @ 0x141638270
 * 95 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416382ae sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051fa8 slot 17, class_142052058 slot 17, class_142052750 slot 17, class_142053610 slot 17, class_142053880 slot 17, class_142054318 slot 17, class_1420543e0 slot 17
 * vtable slots:
 *   slot 17 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 17 of 0x142052318 vtable_142052318 [code]
 *   slot 17 of 0x142052750 vtable_142052750 [code]
 *   slot 17 of 0x142053610 vtable_142053610 [code]
 *   slot 17 of 0x142053c90 vtable_142053c90 [code]
 *   slot 17 of 0x142054318 vtable_142054318 [code]
 *   slot 17 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i32@rax sub_141638270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141638270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638270_32) == 36, "");

// 0x141638270 sub_141638270 (95 bytes)
// likely: the result (heuristic)
int32_t sub_141638270(struct class_142051fa8 *this)
{
    struct s_141638270_32 *v1;
    uint32_t v2;

    v1 = (struct s_141638270_32 *)this->f0x8_64;
    if (v1 == NULL) {
        this->f0x10_64 = 0;
        return 0;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        this->f0x8_64 = (uint64_t)v1 - 1;
        this->f0x8_64 = 0;
        this->f0x10_64 = 0;
        return 0;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    return 0;
}
