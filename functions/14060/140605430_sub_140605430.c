/* sub_140605430 @ 0x140605430
 * 81 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 127, class_141c348f0 slot 127, class_141c34d00 slot 127, class_141c35118 slot 127, class_141c35520 slot 127, class_141c35928 slot 127, class_141c35d38 slot 127, class_141c36510 slot 127, … (30 in all)
 * vtable slots:
 *   slot 127 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 127 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 127 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 127 of 0x141c35118 vtable_141c35118 [code]
 *   slot 127 of 0x141c35520 vtable_141c35520 [code]
 *   slot 127 of 0x141c35928 vtable_141c35928 [code]
 *   slot 127 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 127 of 0x141c36510 vtable_141c36510 [code]
 *   slot 127 of 0x141c36918 vtable_141c36918 [code]
 *   slot 127 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 127 of 0x141c37118 vtable_141c37118 [code]
 *   slot 127 of 0x141c37518 vtable_141c37518 [code]
 *   slot 127 of 0x141c37918 vtable_141c37918 [code]
 *   slot 127 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 127 of 0x141c38118 vtable_141c38118 [code]
 *   slot 127 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_140605430(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c35520::vf92 at 0x140602458, through class_141c35520::vf127
 * virtual caller (likely): class_141c35118::vf92 at 0x140602528, through class_141c35118::vf127
 * virtual caller (likely): class_141c36918::vf92 at 0x1406032f9, through class_141c36918::vf127
 * virtual caller (likely): class_141c36d18::vf92 at 0x1406035f8, through class_141c36d18::vf127
 * virtual caller (likely): class_141c39128::vf92 at 0x140603998, through class_141c39128::vf127
 * virtual caller (likely): class_141c39d50::vf92 at 0x140604509, through class_141c39d50::vf127
 * virtual caller (likely): class_141c348f0::vf92 at 0x140604a88, through class_141c348f0::vf127
 */
struct s_140605430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140605430_33 * */
    uint8_t _pad_0x90[24];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[132];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605430_0) == 312, "");

struct s_140605430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605430_32) == 164, "");

struct s_140605430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605430_33) == 728, "");

// 0x140605430 sub_140605430 (81 bytes)
// likely: that there is no result (heuristic)
void sub_140605430(struct s_140605430_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_140605430_32 *v2;

    v1 = ((int64_t)a2 << 5) + a1->f0x130_64;
    v2 = *(ptr_u *)(v1 + 8);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(a1->f0x88_64 + 720) + ((int64_t)(int32_t)v2->f0xa0_32 << 2);
        *(float_u *)v3 = f32_min_x86(*(float_u *)(v1 + 16) * a1->f0xa8_f32 + *(float_u *)v3, 1.0f);
    }
    return;
}
