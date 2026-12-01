/* sub_14102a370 @ 0x14102a370
 * 128 bytes, 8 blocks, 34 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 51, class_141f1c5e8 slot 51, class_141f1c930 slot 51, class_141f1dd40 slot 51, class_141f1e098 slot 51, class_141f1e3f0 slot 51, class_141f1e9d8 slot 51, class_141f1ed40 slot 51, … (17 in all)
 * vtable slots:
 *   slot 51 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 51 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 51 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 51 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 51 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 51 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 51 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 51 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 51 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 51 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 51 of 0x141f20220 vtable_141f20220 [code]
 *   slot 51 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 51 of 0x141f22528 vtable_141f22528 [code]
 *   slot 51 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 51 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 51 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102a370(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14102a370_32 * */
    uint8_t _pad_0x70[90];
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a370_0) == 204, "");

struct s_14102a370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[148];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[54];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a370_32) == 217, "");

struct s_14102a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a370_33) == 130, "");

// 0x14102a370 sub_14102a370 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14102a370(struct s_14102a370_0 *a1, uint16_t a2)
{
    struct s_14102a370_32 *v1, *v5;
    uint16_t v2;
    uint64_t v3;
    struct s_14102a370_33 *v4;

    v1 = (struct s_14102a370_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = a1->f0xca_16;
        a1->f0xca_16 = ((v2 ^ a2) & 0x3ff) ^ v2;
        return;
    }
    if ((v1->f0xd8_8 & 1) == 0) {
        v3 = v1->f0x0_64;
        if (v3 != ((uint64_t)v1->f0x8_32 << 4) + v3) {
            do {
                v4 = *(ptr_u *)(v3 + 8);
                if (v4 != NULL) {
                    v4->f0x80_16 = a2;
                }
                v5 = (struct s_14102a370_32 *)a1->f0x68_64;
                v3 = v3 + 16;
            } while (v3 != ((uint64_t)v5->f0x8_32 << 4) + v5->f0x0_64);
        }
    } else {
        v1->f0xa0_16 = a2;
    }
    v2 = a1->f0xca_16;
    a1->f0xca_16 = ((v2 ^ a2) & 0x3ff) ^ v2;
    return;
}
