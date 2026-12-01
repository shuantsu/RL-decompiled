/* class_142010d80::vf87 @ 0x1413d2240
 * name: class_142010d80::vf87 (vtable); C name class_142010d80__vf87
 * 95 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2278 sub_1413d20a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 87, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 87 of 0x142010d80 vtable_142010d80 [code]
 *   slot 87 of 0x142011168 vtable_142011168 [code]
 *   slot 87 of 0x142011a40 vtable_142011a40 [code]
 *   slot 87 of 0x142052d08 vtable_142052d08 [code]
 *   slot 87 of 0x142053880 vtable_142053880 [code]
 *   slot 87 of 0x142053f30 vtable_142053f30 [code]
 *   slot 87 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142010d80__vf87(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0xbe_16 */

struct s_1413d2240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413d20a0_0 * */
    uint8_t _pad_0x40[126];
    uint16_t f0xbe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2240_32) == 192, "");

struct s_1413d20a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d2240 class_142010d80__vf87 (95 bytes)
// likely: the result (heuristic)
int8_t class_142010d80__vf87(struct class_142010d80 *this, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint16_t v2;
    struct s_1413d2240_32 *v3;
    struct s_1413d20a0_0 *v4;

    v1 = *(uint8_t *)(a2 + a3 + 0x4314);
    v2 = this->f0xbe_16;
    if (v2 != 0) {
        return ((uint32_t)v2 >> ((uint32_t)v1 & 0x1f)) & 1;
    }
    v3 = (struct s_1413d2240_32 *)this->f0x38_64;
    if (v3->f0xbe_16 == v2) {
        v4 = (struct s_1413d20a0_0 *)v3->f0x38_64;
        if (v4 != NULL) {
            v3->f0xbe_16 = (uint16_t)sub_1413d20a0(v4);
        }
    }
    return ((uint32_t)v3->f0xbe_16 >> ((uint32_t)v1 & 0x1f)) & 1;
}
