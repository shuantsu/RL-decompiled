/* class_141c40540::vf96 @ 0x140615db0
 * name: class_141c40540::vf96 (vtable); C name class_141c40540__vf96
 * 78 bytes, 4 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c40540 (slot 96, overrides class_141c3ff10::vf96; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 96 of 0x141c40540 vtable_141c40540 [code]
 *   slot 96 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: i64@rax class_141c40540__vf96(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c40540::vf99 at 0x14061a0b4, through class_141c40540::vf96
 * virtual caller (likely): class_141c40860::vf99 at 0x14061a5a0, through class_141c40860::vf96
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a865, through class_141c2eb30::vf96
 */
struct class_141c40540; /* likely: a class, its layout is in types.h; fields used here: f0x218_64, f0x220_32, f0x31c_32, f0x320_64, f0x328_32 */

struct s_140615db0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615db0_1) == 12, "");

// 0x140615db0 class_141c40540__vf96 (78 bytes)
// likely: the result (heuristic)
struct s_140615db0_1 *class_141c40540__vf96(struct class_141c40540 *this, struct s_140615db0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = this->f0x31c_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x328_32) {
        v2 = this->f0x220_32;
        a2->f0x0_64 = this->f0x218_64;
        a2->f0x8_32 = v2;
        return a2;
    }
    v3 = this->f0x320_64 + (int64_t)v1 * 20;
    v4 = *(uint32_u *)(v3 + 8);
    a2->f0x0_64 = *(uint64_u *)v3;
    a2->f0x8_32 = v4;
    return a2;
}
