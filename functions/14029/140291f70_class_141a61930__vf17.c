/* class_141a61930::vf17 @ 0x140291f70
 * name: class_141a61930::vf17 (vtable); C name class_141a61930__vf17
 * 663 bytes, 22 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a61930 (slot 17, overrides sub_1402ab8e0) [likely]
 * vtable slots:
 *   slot 17 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: i64@rax class_141a61930__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x7c_32, f0x88_64 */

struct s_140291f70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291f70_1) == 16, "");

struct s_140291f70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291f70_2) == 12, "");

// 0x140291f70 class_141a61930__vf17 (663 bytes)
// likely: the result (heuristic)
struct s_140291f70_1 *class_141a61930__vf17(struct class_141a61930 *this, struct s_140291f70_1 *a2, struct s_140291f70_2 *a3)
{
    int32_t v1, v10;
    bool v2, v18, v21, v23, v25, v29;
    void *v3, *v15, *v26, *v30;
    float v4, v5, v6, v7, v8, v9, v12, v17, v20, v22, v24, v28, v31, v32;
    int64_t v11;
    uint64_t v13, v14, v16, v19, v27;

    v1 = this->f0x7c_32;
    v2 = v1 < 1;
    if (v2) {
        *(uint128_u *)a2 = 0;
        return a2;
    }
    v3 = (void *)this->f0x88_64;
    v4 = this->f0x20_f32;
    v5 = this->f0x24_f32;
    v6 = v4 * a3->f0x0_f32;
    v7 = v5 * a3->f0x4_f32;
    v8 = this->f0x28_f32;
    v9 = v8 * a3->f0x8_f32;
    if (v1 < 4) {
        if (v2) {
            v10 = 0xffffffff;
            goto L_b19;
        }
        v11 = 0;
        v12 = -3.4028235e38f;
        v13 = 0;
        v10 = 0xffffffff;
    } else {
        v14 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v11 = v14 << 2;
        v15 = v3;
        v12 = -3.4028235e38f;
        v13 = 0;
        v16 = 0;
        v10 = 0xffffffff;
        do {
            v17 = v7 * *(float_u *)(v15 + 4) + v6 * *(float_u *)v15 + v9 * *(float_u *)(v15 + 8);
            v18 = !(v17 > v12);
            if (!v18) {
                v12 = v17;
            }
            v19 = v16 + (uint64_t)v3;
            v20 = v7 * *(float_u *)(v19 + 20) + v6 * *(float_u *)(v19 + 16) + v9 * *(float_u *)(v19 + 24);
            v21 = !(v20 > v12);
            if (!v21) {
                v12 = v20;
            }
            v22 = v7 * *(float_u *)(v19 + 36) + v6 * *(float_u *)(v19 + 32) + v9 * *(float_u *)(v19 + 40);
            v23 = !(v22 > v12);
            if (!v23) {
                v12 = v22;
            }
            v24 = v7 * *(float_u *)(v19 + 52) + v6 * *(float_u *)(v19 + 48) + v9 * *(float_u *)(v19 + 56);
            v25 = !(v24 > v12);
            if (!v25) {
                v12 = v24;
            }
            v10 = v25 ? (v23 ? (v21 ? (v18 ? (uint32_t)v10 : (uint32_t)v13) : (uint32_t)(v13 + 1)) : (uint32_t)(v13 + 2)) : (uint32_t)(v13 + 3);
            v13 = (uint32_t)v13 + 4;
            v15 = v15 + 64;
            v16 = v16 + 64;
            v14 = v14 - 1;
        } while (v14 != 0);
        if (v11 >= v1) goto L_b19;
    }
    v26 = v3 + (v11 << 4);
    v27 = v1 - v11;
    do {
        v28 = v7 * *(float_u *)(v26 + 4) + v6 * *(float_u *)v26 + v9 * *(float_u *)(v26 + 8);
        v29 = !(v28 > v12);
        if (!v29) {
            v12 = v28;
        }
        v10 = v29 ? (uint32_t)v10 : (uint32_t)v13;
        v26 = v26 + 16;
        v13 = (uint32_t)v13 + 1;
        v27 = v27 - 1;
    } while (v27 != 0);
L_b19:
    a2->f0xc_32 = 0;
    v30 = v3 + ((int64_t)v10 << 4);
    v31 = v5 * *(float_u *)(v30 + 4);
    v32 = v8 * *(float_u *)(v30 + 8);
    a2->f0x0_f32 = v4 * *(float_u *)v30;
    a2->f0x4_f32 = v31;
    a2->f0x8_f32 = v32;
    return a2;
}
