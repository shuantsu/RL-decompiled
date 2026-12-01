/* class_141f1cf80::vf14 @ 0x1410353c0
 * name: class_141f1cf80::vf14 (vtable); C name class_141f1cf80__vf14
 * 68 bytes, 4 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1cf80 (slot 14, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 14 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 14 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 14 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 14 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 14 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 14 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 14 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 14 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 14 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 14 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 14 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 14 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 14 of 0x141f22190 vtable_141f22190 [code]
 *   slot 14 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 14 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i32@rax class_141f1cf80__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032c15, through class_141f1ced8::vf14 (vf14__purecall)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410353c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410353c0_32) == 36, "");

// 0x1410353c0 class_141f1cf80__vf14 (68 bytes)
// likely: the result (heuristic)
int32_t class_141f1cf80__vf14(struct class_141f1cf80 *this)
{
    struct s_1410353c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    *(uint64_u *)(this->f0x10_64 + 16) = 0;
    v1 = (struct s_1410353c0_32 *)this->f0x10_64;
    if (v1->f0x20_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = this->f0x10_64 + 16;
            *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint64_t)*(uint8_t *)(v1->f0x18_64 + ((uint64_t)v3 << 2)) & 0x3f));
            v3 = v4;
        } while (v3 < v1->f0x20_32);
        v2 = v4;
    }
    return v2;
}
