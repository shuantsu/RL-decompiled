/* class_1420a52f0::vf5 @ 0x141961a00
 * name: class_1420a52f0::vf5 (vtable); C name class_1420a52f0__vf5
 * 254 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141961a00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961a00_3) == 24, "");

struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_8 */

struct s_141961a00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961a00_32) == 12, "");

// 0x141961a00 class_1420a52f0__vf5 (254 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf5(struct class_1420a52f0 *this, uint32_t a2, void *a3, struct s_141961a00_3 *a4)
{
    uint32_t v1, v2, v7, v9, v10, v19;
    void *v3, *v4, *v5, *v12, *v14, *v15, *v17;
    uint64_t v6, v13;
    uint16_t v8;
    struct s_141961a00_32 *v11;
    float v16, v18;

    if (a2 == 0) {
        return;
    }
    v1 = a4->f0x10_32;
    v2 = a4->f0x14_32;
    v3 = (void *)a4->f0x0_64;
    v4 = (void *)a4->f0x8_64;
    v5 = a3 + 2;
    v6 = a2;
    do {
        v7 = *(uint16_u *)(v5 - 2);
        v8 = *(uint16_u *)v5;
        v9 = *(uint16_u *)(v5 + 2) + (uint32_t)v8;
        if (v8 >= v9) goto continue_b11;
        v10 = v8;
        v11 = v3 + v7 * v1;
        v12 = v4 + v7 * v2;
        do {
            v13 = ((uint64_t)(uint16_t)v10 << 6) + *(uint64_u *)((void *)this + ((uint64_t)this->f0x80_8 << 4) + 104);
            if (v3 != NULL) {
                v14 = (void *)(v13 + 16);
                v15 = (void *)(v13 + 20);
                v16 = v11->f0x4_f32 + *(float_u *)v15;
                v17 = (void *)(v13 + 24);
                v18 = v11->f0x8_f32 + *(float_u *)v17;
                *(float_u *)v14 = v11->f0x0_f32 + *(float_u *)v14;
                *(float_u *)v15 = v16;
                *(float_u *)v17 = v18;
                v11 = (void *)v11 + v1;
            }
            if (v4 == NULL) goto continue_b10;
            if ((*(uint8_t *)v12 & 8) != 0) {
                *(uint16_u *)(v13 + 46) = 8;
            }
            v12 = v12 + v2;
        continue_b10:
            v19 = v10 + 1;
            v10 = v19;
        } while (v10 < v9);
    continue_b11:
        v5 = v5 + 6;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
