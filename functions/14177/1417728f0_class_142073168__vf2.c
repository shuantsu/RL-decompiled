/* class_142073168::vf2 @ 0x1417728f0
 * name: class_142073168::vf2 (vtable); C name class_142073168__vf2
 * 569 bytes, 27 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_142073168 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142073168 vtable_142073168 [code]
 * interface:
 *   signature: i8@rax class_142073168__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073168; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417728f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417728f0_2) == 12, "");

struct s_1417728f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1417728f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417728f0_32) == 56, "");

struct s_1417728f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417728f0_33) == 32, "");

// 0x1417728f0 class_142073168__vf2 (569 bytes)
// likely: the result (heuristic)
int8_t class_142073168__vf2(struct class_142073168 *this, uint32_t a2, struct s_1417728f0_2 *a3)
{
    struct s_1417728f0_32 *v1;
    struct s_1417728f0_33 *v2;
    uint64_t v3, v16;
    uint32_t v4, v6, v15, v25, v32;
    void *v5, *v14, *v29;
    float v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v30, v31;
    uint8_t v9, v10;

    v1 = (struct s_1417728f0_32 *)this->f0x10_64;
    v2 = (struct s_1417728f0_33 *)v1->f0x30_64;
    v3 = a2;
    v4 = v2->f0x14_32;
    v5 = (void *)v2->f0x18_64;
    if (v4 < 4) {
        v6 = 0;
        v7 = 3.4028235e38f;
        v8 = 3.4028235e38f;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = a3->f0x4_f32;
        v12 = a3->f0x0_f32;
        v13 = a3->f0x8_f32;
        v14 = v5 + 20;
        v7 = 3.4028235e38f;
        v15 = 0;
        v8 = 3.4028235e38f;
        v16 = 2;
        v9 = 0;
        v10 = 0;
        do {
            v17 = v12 * *(float_u *)(v14 - 20) + v11 * *(float_u *)(v14 - 16) + v13 * *(float_u *)(v14 - 12);
            if (!(v17 >= v7)) {
                v7 = v17;
                v9 = v15;
            }
            v18 = as_f32(as_u32(v17) ^ 0x80000000);
            if (!(v18 >= v8)) {
                v8 = v18;
                v10 = v15;
            }
            v19 = v12 * *(float_u *)(v14 - 8) + v11 * *(float_u *)(v14 - 4) + v13 * *(float_u *)v14;
            if (!(v19 >= v7)) {
                v7 = v19;
                v9 = v16 - 1;
            }
            v20 = as_f32(as_u32(v19) ^ 0x80000000);
            if (!(v20 >= v8)) {
                v8 = v20;
                v10 = v16 - 1;
            }
            v21 = v12 * *(float_u *)(v14 + 4) + v11 * *(float_u *)(v14 + 8) + v13 * *(float_u *)(v14 + 12);
            if (!(v21 >= v7)) {
                v7 = v21;
                v9 = v16;
            }
            v22 = as_f32(as_u32(v21) ^ 0x80000000);
            if (!(v22 >= v8)) {
                v8 = v22;
                v10 = v16;
            }
            v23 = v12 * *(float_u *)(v14 + 16) + v11 * *(float_u *)(v14 + 20) + v13 * *(float_u *)(v14 + 24);
            if (!(v23 >= v7)) {
                v7 = v23;
                v9 = v16 + 1;
            }
            v24 = as_f32(as_u32(v23) ^ 0x80000000);
            if (!(v24 >= v8)) {
                v8 = v24;
                v10 = v16 + 1;
            }
            v25 = v15 + 4;
            v14 = v14 + 48;
            v15 = v25;
            v16 = (uint32_t)v16 + 4;
        } while (v15 < v4 - 3);
        v6 = v25;
    }
    v26 = a3->f0x4_f32;
    v27 = a3->f0x0_f32;
    v28 = a3->f0x8_f32;
    v29 = v5 + (((uint64_t)v6 * 3 + 2) << 2);
    while (v6 < v4) {
        v30 = v27 * *(float_u *)(v29 - 8) + v26 * *(float_u *)(v29 - 4) + v28 * *(float_u *)v29;
        if (!(v30 >= v7)) {
            v7 = v30;
            v9 = v6;
        }
        v31 = as_f32(as_u32(v30) ^ 0x80000000);
        if (!(v31 >= v8)) {
            v8 = v31;
            v10 = v6;
        }
        v32 = v6 + 1;
        v29 = v29 + 12;
        v6 = v32;
    }
    *(uint8_t *)(v3 + v1->f0x20_64) = v9;
    *(uint8_t *)(v3 + *(uint64_u *)(this->f0x10_64 + 40)) = v10;
    return 1;
}
