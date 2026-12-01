/* class_141bad7a0::vf5 @ 0x14093c940
 * name: class_141bad7a0::vf5 (vtable); C name class_141bad7a0__vf5
 * 97 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bad7a0 (slot 5, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141bad7a0 vtable_141bad7a0 [code]
 *   slot 5 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: i32@rax class_141bad7a0__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_64 */

struct s_14093c940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c940_32) == 104, "");

struct s_14093c940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c940_33) == 420, "");

// 0x14093c940 class_141bad7a0__vf5 (97 bytes)
// likely: the result (heuristic)
int32_t class_141bad7a0__vf5(struct class_141bad7a0 *this, uint32_t a2)
{
    struct s_14093c940_33 *v1;
    void *v2;
    uint32_t v3, v4;
    int32_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0xc0_64 + 96) + ((int64_t)(int32_t)this->f0xb8_32 << 3));
    if ((int32_t)v1->f0x1a0_32 < 1) {
        return 1;
    }
    v2 = (void *)v1->f0x198_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(v2 + 36) / 3;
        if (a2 >= v4 && a2 < v4 + *(uint32_u *)(v2 + 40)) break;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1->f0x1a0_32) {
            return 1;
        }
        v2 = v2 + 80;
        v3 = v5;
    }
    return *(uint32_u *)(v2 + 32);
}
