/* class_141c887c8::vf106 @ 0x14073b0e0
 * name: class_141c887c8::vf106 (vtable); C name class_141c887c8__vf106
 * 102 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c887c8 (slot 106, overrides class_141c7ee60::vf106; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 106 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 106 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 106 of 0x141c89278 vtable_141c89278 [code]
 *   slot 106 of 0x141c895d0 vtable_141c895d0 [code]
 *   slot 106 of 0x141c89928 vtable_141c89928 [code]
 *   slot 106 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: void class_141c887c8__vf106(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c887c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_14073b0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b0e0_32) == 12, "");

// 0x14073b0e0 class_141c887c8__vf106 (102 bytes)
// likely: that there is no result (heuristic)
void class_141c887c8__vf106(struct class_141c887c8 *this)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_14073b0e0_32 *v5;
    uint8_t local_18[8];

    v1 = (void *)this->f0xc8_64;
    v2 = (int64_t)(int32_t)this->f0xd0_32 * 68;
    *(uint32_u *)local_18 = 0x3f800000;
    v3 = v2 + (uint64_t)v1;
    *(uint32_u *)&local_18[4] = 0x3f800000;
    v4 = *(uint64_u *)local_18;
    v5 = v1 + 52;
    while ((uint64_t)v1 != v3) {
        *(uint64_u *)((void *)v5 - 12) = v4;
        v1 = v1 + 68;
        v5->f0x0_64 = v4;
        *(uint32_u *)((void *)v5 - 4) = 0x3f800000;
        v5->f0x8_32 = 0x3f800000;
        v5 = (void *)v5 + 68;
    }
    return;
}
