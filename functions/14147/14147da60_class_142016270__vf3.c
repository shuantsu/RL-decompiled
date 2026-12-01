/* class_142016270::vf3 @ 0x14147da60
 * name: class_142016270::vf3 (vtable); C name class_142016270__vf3
 * 20 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016270 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142016270 vtable_142016270 [code]
 * interface:
 *   signature: i8@rax class_142016270__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147da60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da60_1) == 12, "");

struct class_142016270; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x14147da60 class_142016270__vf3 (20 bytes)
// likely: the result (heuristic)
int8_t class_142016270__vf3(struct class_142016270 *this, struct s_14147da60_1 *a2)
{
    uint64_t v1;

    v1 = (int32_t)a2->f0x8_32;
    if (this->f0x38_64 == v1) {
        return 0;
    }
    this->f0x38_64 = v1;
    return 1;
}
