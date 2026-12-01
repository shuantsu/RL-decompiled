/* class_141c53d78::vf83 @ 0x140659b30
 * name: class_141c53d78::vf83 (vtable); C name class_141c53d78__vf83
 * 1077 bytes, 13 blocks, 226 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c53d78 (slot 83, overrides sub_1402f0a60) [likely]
 * vtable slots:
 *   slot 83 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: i64@rax class_141c53d78__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct class_141c53d78; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32 */

struct s_140659b30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659b30_1) == 12, "");

// 0x140659b30 class_141c53d78__vf83 (1077 bytes)
// likely: the result (heuristic)
struct s_140659b30_1 *class_141c53d78__vf83(struct class_141c53d78 *this, struct s_140659b30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    bool v2;
    uint32_t v3, v5, v6, v8, v12, v16, v20, v24, v28, v32, v36, v40, v42, v46, v50;
    float v4, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30,
        v31, v33, v34, v35, v37, v38, v39, v41, v43, v44, v45, v47, v48, v49;

    v1 = (void *)a6;
    v2 = v1 != NULL;
    if (v2) {
        v3 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)v1 = v3;
        v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
        v5 = *(uint32_u *)&g_1423b0cec;
    } else {
        v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v6;
        *(uint32_u *)&a6 = (v6 & 0x7fffff) | 0x3f800000;
        v4 = as_f32((uint32_t)a6);
        v5 = v6;
    }
    v7 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v4)));
    if ((f32_to_i32_nearest(v7 + v7 + 0.5f) & 0xfffffffe) != 0) {
        if (v2) {
            v8 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v8;
            v9 = this->f0x98_f32;
            v10 = as_f32((v8 & 0x7fffff) | 0x3f800000);
            v11 = this->f0xa4_f32 - v9;
            v12 = v8 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v12;
            v13 = as_f32((v12 & 0x7fffff) | 0x3f800000);
            v14 = this->f0x9c_f32;
            v15 = this->f0xa8_f32 - v14;
            v16 = v12 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v16;
            v17 = as_f32((v16 & 0x7fffff) | 0x3f800000);
            v18 = (v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v10)))) * v11 + v9;
            v19 = (v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v13)))) * v15 + v14;
        } else {
            v20 = v5 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v20;
            v21 = this->f0x98_f32;
            v22 = this->f0xa4_f32;
            *(uint32_u *)&a6 = (v20 & 0x7fffff) | 0x3f800000;
            v23 = as_f32((uint32_t)a6);
            v24 = v20 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v24;
            *(uint32_u *)&a6 = (v24 & 0x7fffff) | 0x3f800000;
            v25 = as_f32((uint32_t)a6);
            v26 = this->f0x9c_f32;
            v27 = this->f0xa8_f32 - v26;
            v28 = v24 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v28;
            *(uint32_u *)&a6 = (v28 & 0x7fffff) | 0x3f800000;
            v17 = as_f32((uint32_t)a6);
            v18 = (v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v23)))) * (v22 - v21) + v21;
            v19 = (v25 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v25)))) * v27 + v26;
        }
        v29 = this->f0xac_f32;
        v30 = as_f32(this->f0xa0_32);
        v31 = v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v17)));
    } else {
        if (v2) {
            v32 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v32;
            v33 = this->f0x80_f32;
            v34 = as_f32((v32 & 0x7fffff) | 0x3f800000);
            v35 = this->f0x8c_f32 - v33;
            v36 = v32 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v36;
            v37 = as_f32((v36 & 0x7fffff) | 0x3f800000);
            v38 = this->f0x84_f32;
            v39 = this->f0x90_f32 - v38;
            v40 = v36 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v40;
            v41 = as_f32((v40 & 0x7fffff) | 0x3f800000);
            v18 = (v34 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v34)))) * v35 + v33;
            v19 = (v37 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v37)))) * v39 + v38;
        } else {
            v42 = v5 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v42;
            v43 = this->f0x80_f32;
            v44 = this->f0x8c_f32;
            *(uint32_u *)&a6 = (v42 & 0x7fffff) | 0x3f800000;
            v45 = as_f32((uint32_t)a6);
            v46 = v42 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v46;
            *(uint32_u *)&a6 = (v46 & 0x7fffff) | 0x3f800000;
            v47 = as_f32((uint32_t)a6);
            v48 = this->f0x84_f32;
            v49 = this->f0x90_f32 - v48;
            v50 = v46 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v50;
            *(uint32_u *)&a6 = (v50 & 0x7fffff) | 0x3f800000;
            v41 = as_f32((uint32_t)a6);
            v18 = (v45 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v45)))) * (v44 - v43) + v43;
            v19 = (v47 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v47)))) * v49 + v48;
        }
        v29 = this->f0x94_f32;
        v30 = as_f32(this->f0x88_32);
        v31 = v41 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v41)));
    }
    a2->f0x0_f32 = v18;
    a2->f0x4_f32 = v19;
    a2->f0x8_f32 = (v29 - v30) * v31 + v30;
    return a2;
}
