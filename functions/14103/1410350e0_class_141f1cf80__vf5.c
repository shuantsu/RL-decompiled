/* class_141f1cf80::vf5 @ 0x1410350e0
 * name: class_141f1cf80::vf5 (vtable); C name class_141f1cf80__vf5
 * 197 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1cf80 (slot 5, overrides class_141f1ced8::vf5; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 5 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 5 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 5 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 5 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 5 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 5 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 5 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 5 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 5 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 5 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 5 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 5 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 5 of 0x141f22190 vtable_141f22190 [code]
 *   slot 5 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 5 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i8@rax class_141f1cf80__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf3 at 0x141032306, through class_141f1ced8::vf5
 * virtual caller (likely): class_141f1cf80::vf6 at 0x1410350d0, through class_141f1cf80::vf5
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410350e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410350e0_32) == 36, "");

// 0x1410350e0 class_141f1cf80__vf5 (197 bytes)
// likely: the result (heuristic)
int8_t class_141f1cf80__vf5(struct class_141f1cf80 *this, void *a2)
{
    struct s_1410350e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v13;
    uint16_t v4, v11;
    int32_t v5, v9;
    void *v7;
    uint64_t v8, v10;
    bool v12;

    v1 = (struct s_1410350e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)a2;
    if (!((v1->f0x10_64 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        return 0;
    }
    if (v2 != 48) {
        return 1;
    }
    v3 = v1->f0x20_32;
    v4 = *(uint16_u *)a2;
    if (v3 == 0) {
        v5 = 0;
        v6 = 0;
        return (v6 != 0 ? v1->f0x18_64 + ((int64_t)v5 << 2) : 0) != 0;
    }
    v7 = (void *)v1->f0x18_64;
    v8 = v3;
    v5 = 0;
    for (;;) {
        v9 = ((uint32_t)v8 >> 1) + v5;
        v10 = (uint64_t)v7 + ((int64_t)v9 << 2);
        v11 = *(uint16_u *)v10;
        if (v11 == v4) break;
        v12 = v11 >= v4;
        v5 = v12 ? v5 : v9 + 1;
        v13 = (v12 ? (uint32_t)v8 : (uint32_t)(v8 - 1)) >> 1;
        if (v13 == 0) {
            v6 = 0;
            return (v6 != 0 ? v1->f0x18_64 + ((int64_t)v5 << 2) : 0) != 0;
        }
        v8 = v13;
    }
    return ((uint32_t)1 != 0 ? v10 : 0) != 0;
}
