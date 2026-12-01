/* sub_140980920 @ 0x140980920
 * 822 bytes, 27 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140980a47 (indirect)
 *   0x140980aca sqrtf (import)
 *   0x140980b0c sqrtf (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140980920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140980920_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980920_3) == 12, "");

struct s_140980920_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980920_2) == 12, "");

struct s_140980920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_1612 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980920_1) == 88, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x680_64 */

struct s_140980920_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980920_32) == 12, "");

// 0x140980920 sub_140980920 (822 bytes)
// likely: the result (heuristic)
int32_t sub_140980920(struct class_141cdf598 *a1, struct s_140980920_1 *a2, struct s_140980920_2 *a3, struct s_140980920_3 *a4, uint64_t a5)
{
    struct s_140980920_32 *v1;
    float v2, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v39;
    uint32_t v3, v32;
    void *v6, *v9;
    uint64_t v38;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;

    v1 = (struct s_140980920_32 *)a5;
    v2 = v1->f0x0_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = 0;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = 0;
    } else {
        v4 = v1->f0x4_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = 0;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = 0;
        } else {
            v5 = v1->f0x8_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = 0;
            } else if (!f32_lessgreater(v5, 0.0f)) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        }
    }
    a2->f0x2c_32 = 0xffffffff;
    a2->f0x50_64 = 0;
    a2->f0x28_32 = 0x3f800000;
    a2->f0x40_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    v6 = (void *)a1->f0x680_64;
    a5 = 0;
    if (v3 == 0) {
        return 1;
    }
    v7 = a4->f0x4_f32;
    v8 = a4->f0x8_f32;
    v9 = *(ptr_u *)v6;
    v10 = a4->f0x0_f32 * 0.02f;
    v11 = a3->f0x0_f32 * 0.02f;
    local_78 = as_u32(v10);
    v12 = v7 * 0.02f;
    v13 = v8 * 0.02f;
    v14 = a3->f0x4_f32 * 0.02f;
    local_6c = as_u32(v11 - v10);
    v15 = a3->f0x8_f32 * 0.02f;
    local_74 = as_u32(v12);
    local_70 = as_u32(v13);
    local_68 = as_u32(v14 - v12);
    local_64 = as_u32(v15 - v13);
    if ((uint8_t)VTCALL(v9, 33)(v6, &local_78, &local_88, &a5) /* likely */ == 0) {
        return 1;
    }
    v16 = as_f32(local_88);
    v17 = as_f32(local_84);
    v18 = v16 - as_f32(local_78);
    v19 = v17 - as_f32(local_74);
    v20 = as_f32(local_80);
    v21 = v20 - as_f32(local_70);
    v22 = v18 * v18;
    v23 = v19 * v19 + v22 + v21 * v21;
    if (0.0f > v23) {
        v24 = as_f32((uint32_t)sqrtf(v23, v22) /* likely */);
    } else {
        v24 = f32_sqrt(v23);
    }
    v25 = as_f32(local_68);
    v26 = as_f32(local_6c);
    v27 = as_f32(local_64);
    v28 = v26 * v26;
    v29 = v27 * v27;
    v30 = v25 * v25 + v28 + v29;
    if (0.0f > v30) {
        v31 = as_f32((uint32_t)sqrtf(v30, v28, v29) /* likely */);
    } else {
        v31 = f32_sqrt(v30);
    }
    if (!(v31 >= v24)) {
        v32 = 1;
    } else {
        a2->f0x10_f32 = v16 * 50.0f;
        a2->f0x14_f32 = v17 * 50.0f;
        a2->f0x18_f32 = v20 * 50.0f;
        v33 = a4->f0x0_f32 - a3->f0x0_f32;
        v34 = a4->f0x4_f32 - a3->f0x4_f32;
        v35 = a4->f0x8_f32 - a3->f0x8_f32;
        v36 = v34 * v34 + v33 * v33 + v35 * v35;
        if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
            if (!(1e-8f > v36)) {
                v37 = 1.0f / f32_sqrt(v36);
                v38 = v_shuffle32x4(insert128(0x3f800000, as_u32(v37 * v33), 0, 32), insert128(0x3f800000, as_u32(v37 * v34), 0, 32), 0, 4, 1, 5);
                v39 = v37 * v35;
            } else {
                v38 = 0;
                v39 = 0.0f;
            }
        } else {
            v38 = ((uint64_t)as_u32(v34) << 32) | as_u32(v33);
            v39 = v35;
        }
        a2->f0x40_64 = (uint64_t)a1;
        a2->f0x1c_64 = v38;
        a2->f0x24_32 = as_u32(v39);
        a2->f0x28_f32 = v24 / v31;
        a2->f0x8_64 = a1->f0x90_64;
        v32 = 0;
    }
    return v32;
}
