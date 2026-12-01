/* class_141bad7a0::vf4 @ 0x14093f9f0
 * name: class_141bad7a0::vf4 (vtable); C name class_141bad7a0__vf4
 * 86 bytes, 11 blocks, 29 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * class: class_141bad7a0 (slot 4, overrides class_141bab118::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141bad7a0 vtable_141bad7a0 [code]
 * interface:
 *   signature: i32@rax class_141bad7a0__vf4(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xa8_64, f0xb0_32 */

struct s_14093f9f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f9f0_2) == 24, "");

// 0x14093f9f0 class_141bad7a0__vf4 (86 bytes)
// likely: the result (heuristic)
int32_t class_141bad7a0__vf4(struct class_141bad7a0 *this, uint64_t a2, struct s_14093f9f0_2 *a3)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    void *v5;

    v1 = this->f0xa8_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0xb0_32 << 3);
    if (v1 >= v2) {
        v3 = this->f0x38_32;
        if ((v3 & 1) == 0 || ((v3 & 2) != 0 && a3->f0x10_64 != (uint64_t)this)) {
        L_14093fa43:
            return 0;
        }
        return 1;
    }
    v4 = a3->f0x10_64;
    v5 = (void *)v1;
    while (*(uint64_u *)v5 != v4) {
        v5 = v5 + 8;
        if ((uint64_t)v5 >= v2) {
            v3 = this->f0x38_32;
            if ((v3 & 1) == 0 || ((v3 & 2) != 0 && a3->f0x10_64 != (uint64_t)this)) {
                return 0;
            }
            return 1;
        }
    }
    if ((uint32_t)(((uint64_t)v5 - v1) >> 3) != -1) goto L_14093fa43;
    v3 = this->f0x38_32;
    if ((v3 & 1) == 0 || ((v3 & 2) != 0 && a3->f0x10_64 != (uint64_t)this)) {
        return 0;
    }
    return 1;
}
