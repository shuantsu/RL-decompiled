/* class_141c28e58::vf84 @ 0x1406589b0
 * name: class_141c28e58::vf84 (vtable); C name class_141c28e58__vf84
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c28e58 (slot 84, overrides sub_1405b9610) [likely]
 * vtable slots:
 *   slot 84 of 0x141c28e58 vtable_141c28e58 [code]
 * interface:
 *   signature: i32@rax class_141c28e58__vf84(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c28e58; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64 */

struct s_1406589b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406589b0_32) == 644, "");

// 0x1406589b0 class_141c28e58__vf84 (22 bytes)
// likely: the result (heuristic)
int32_t class_141c28e58__vf84(struct class_141c28e58 *this)
{
    struct s_1406589b0_32 *v1;

    v1 = (struct s_1406589b0_32 *)this->f0x2b0_64;
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 255;
    }
    return v1->f0x280_32;
}
