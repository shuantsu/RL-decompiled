/* class_142010d80::vf86 @ 0x1413d21f0
 * name: class_142010d80::vf86 (vtable); C name class_142010d80__vf86
 * 79 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d221b sub_1413d20a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 86, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 86 of 0x142010d80 vtable_142010d80 [code]
 *   slot 86 of 0x142011168 vtable_142011168 [code]
 *   slot 86 of 0x142011a40 vtable_142011a40 [code]
 *   slot 86 of 0x142052d08 vtable_142052d08 [code]
 *   slot 86 of 0x142053880 vtable_142053880 [code]
 *   slot 86 of 0x142053f30 vtable_142053f30 [code]
 *   slot 86 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142010d80__vf86(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011168::vf65 at 0x1413d3385, through class_142011168::vf86
 * virtual caller (likely): class_142070868::vf65 at 0x14173eaec, through class_142070868::vf86
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0xbe_16 */

struct s_1413d20a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d21f0 class_142010d80__vf86 (79 bytes)
// likely: the result (heuristic)
int8_t class_142010d80__vf86(struct class_142010d80 *this, void *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1413d20a0_0 *v2;

    v1 = *(uint8_t *)(a2 + a3 + 0x4314);
    if (this->f0xbe_16 == 0) {
        v2 = (struct s_1413d20a0_0 *)this->f0x38_64;
        if (v2 != NULL) {
            this->f0xbe_16 = (uint16_t)sub_1413d20a0(v2);
        }
    }
    return ((uint32_t)this->f0xbe_16 >> ((uint32_t)v1 & 0x1f)) & 1;
}
