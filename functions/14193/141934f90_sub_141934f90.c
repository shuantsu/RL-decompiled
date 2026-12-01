/* sub_141934f90 @ 0x141934f90
 * 766 bytes, 19 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193505b sub_141771df0
 *   0x1419350fb sub_14177ace0
 *   0x14193510b sub_141771df0
 *   0x1419351cb sub_141788780
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141934f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141934f90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_3) == 12, "");

struct s_141934f90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_32) == 12, "");

struct s_141934f90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_33) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141934f90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_34) == 12, "");

struct s_141934f90_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_35) == 12, "");

struct s_141788780_2; /* likely: accessed elsewhere (types.h) */

struct s_141934f90_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934f90_36) == 12, "");

// 0x141934f90 sub_141934f90 (766 bytes)
// likely: the result (heuristic)
float sub_141934f90(void *a1, void *a2, void *a3, struct s_141934f90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141934f90_32 *v1;
    struct s_141934f90_33 *v2;
    void *v3, *v6, *v9;
    float v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v26, v28, v30, v31, v33, v34, v35,
        v36, v37, v38;
    uint32_t v16;
    struct s_141934f90_34 *v20;
    struct s_141934f90_35 *v21;
    bool v22;
    uint64_t v23, v24, v25, v27;
    struct s_141788780_2 *v29;
    struct s_141934f90_36 *v32;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];

    v1 = (struct s_141934f90_32 *)a6;
    v2 = (struct s_141934f90_33 *)a7;
    v3 = a2 + 4;
    v4 = *(float_u *)v3;
    v5 = *(float_u *)a2;
    v6 = a2 + 8;
    v7 = *(float_u *)v6;
    v8 = v5 * v2->f0x0_f32;
    v9 = a2 + 12;
    v10 = v4 * v1->f0x4_f32 + v5 * v1->f0x0_f32 + v7 * v1->f0x8_f32 + *(float_u *)v9;
    if (!((v4 * v2->f0x4_f32 + v8 + v7 * v2->f0x8_f32 + *(float_u *)v9) * v10 > 0.0f)) {
        sub_141771df0(v2, &local_88, v1);
        v11 = as_f32(local_84);
        v12 = as_f32(local_88);
        v13 = as_f32(local_80);
        v14 = v12 * v12;
        v15 = v11 * v11 + v14 + v13 * v13;
        if (!f32_lessgreater(v15, 0.0f)) {
            v16 = as_u32(v14);
        } else {
            v17 = f32_sqrt(v15);
            v18 = 1.0f / v17;
            v12 = v12 * v18;
            v11 = v11 * v18;
            v13 = v13 * v18;
            local_88 = as_u32(v12);
            local_84 = as_u32(v11);
            local_80 = as_u32(v13);
            v16 = as_u32(v17);
        }
        v19 = v4 * v11 + v5 * v12 + v7 * v13;
        if (!f32_lessgreater(v19, 0.0f)) {
            return as_f32(v16);
        }
        v20 = (struct s_141934f90_34 *)sub_141771df0(v1, &local_88, sub_14177ace0(&local_88, local_78, v10 / v19));
        v21 = (struct s_141934f90_35 *)a9;
        v21->f0x0_64 = v20->f0x0_64;
        v21->f0x8_32 = v20->f0x8_32;
        v22 = (*(uint32_u *)v3 & 0x7fffffff) > (*(uint32_u *)a2 & 0x7fffffff);
        if ((*(uint32_u *)v6 & 0x7fffffff) > (*(uint32_u *)(a2 + ((uint64_t)v22 << 2)) & 0x7fffffff)) {
            v23 = 1;
            v24 = 0;
        } else if (v22) {
            if (v22) {
                v23 = 2;
            } else {
                v23 = 1;
            }
            v24 = 0;
        } else {
            v23 = 2;
            v24 = 1;
        }
        v25 = v23 << 2;
        v26 = *(float_u *)(a1 + v25);
        v27 = v24 << 2;
        v28 = *(float_u *)(a1 + v27);
        v29 = (struct s_141788780_2 *)a5;
        v30 = (*(float_u *)((void *)v21 + v27) - *(float_u *)(a3 + v27)) * v26;
        v31 = ((*(float_u *)((void *)v21 + v25) - *(float_u *)(a3 + v25)) * v28 - v30) / (v28 * *(float_u *)((void *)v29 + v25) - v26 * *(float_u *)((void *)v29 + v27));
        *(float_u *)a8 = v31;
        if (v31 >= 0.0f) {
            v32 = (struct s_141934f90_36 *)sub_141788780(local_78, v31, v29);
            v33 = v21->f0x4_f32;
            v34 = v21->f0x8_f32;
            v35 = v21->f0x0_f32 - v32->f0x0_f32;
            v21->f0x0_f32 = v35;
            v36 = v33 - v32->f0x4_f32;
            v21->f0x4_f32 = v36;
            v37 = v34 - v32->f0x8_f32;
            v21->f0x8_f32 = v37;
            v38 = a4->f0x8_f32 - v37;
            if (!((*(float_u *)(a3 + 4) - v36) * (a4->f0x4_f32 - v36) + (*(float_u *)a3 - v35) * (a4->f0x0_f32 - v35) + (*(float_u *)(a3 + 8) - v37) * v38 >= 0.0f)) {
                return v38;
            }
            return v38;
        }
        return v30;
    }
    return v8;
}
