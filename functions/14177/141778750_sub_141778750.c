/* sub_141778750 @ 0x141778750
 * 604 bytes, 19 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141778750(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141778750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* pointer */
    uint64_t f0x360_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778750_0) == 872, "");

struct s_141778750_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778750_32) == 24, "");

// 0x141778750 sub_141778750 (604 bytes)
// likely: that there is no result (heuristic)
void sub_141778750(struct s_141778750_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v11, *v12, *v17, *v28, *v32;
    struct s_141778750_32 *v3;
    uint64_t v5;
    int64_t v6;
    int32_t v7, v8, v9, v16, v39;
    float v10, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v33, v34, v35,
        v36, v37, v38;
    uint128_t v27;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (struct s_141778750_32 *)a5;
    v4 = (void *)a7;
    v5 = ((uint64_t)a2 << 6) + *(uint64_u *)a1->f0x360_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v5 + (v6 << 2));
        if (v8 > -1) {
            v9 = *(uint32_u *)(*(uint64_u *)a4 + ((uint64_t)(uint32_t)v8 << 2));
            if ((uint32_t)v9 != a3) {
                v7 = v9 > -1 ? -10 : v7;
            } else {
                v7 = v7 + 1;
            }
        } else {
            v7 = v7 + 1;
        }
        v6 = v6 + 1;
    } while (v6 < 4);
    if (v7 < 1) {
        v10 = *(float_u *)v4;
    } else {
        v11 = *(ptr_u *)a1->f0x358_64;
        v12 = v11 + (uint64_t)*(uint32_u *)v5 * 12;
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        v15 = *(float_u *)(v12 + 8);
        v16 = *(uint32_u *)(v5 + 12);
        v17 = v11 + (uint64_t)*(uint32_u *)(v5 + 4) * 12;
        v18 = *(float_u *)v17;
        v19 = *(float_u *)(v17 + 4);
        v20 = *(float_u *)(v17 + 8);
        v21 = f32_max_x86(v18, f32_max_x86(v13, v3->f0xc_f32));
        v22 = f32_max_x86(v19, f32_max_x86(v14, v3->f0x10_f32));
        v23 = f32_max_x86(v20, f32_max_x86(v15, v3->f0x14_f32));
        v24 = f32_min_x86(v18, f32_min_x86(v13, v3->f0x0_f32));
        v25 = f32_min_x86(v19, f32_min_x86(v14, v3->f0x4_f32));
        v26 = f32_min_x86(v20, f32_min_x86(v15, v3->f0x8_f32));
        if (v16 < 0) {
            v27 = (uint128_t)as_u32(v21);
        } else {
            v28 = v11 + (uint64_t)*(uint32_u *)(v5 + 8) * 12;
            v29 = *(float_u *)v28;
            v30 = *(float_u *)(v28 + 4);
            v31 = *(float_u *)(v28 + 8);
            v32 = v11 + (uint64_t)(uint32_t)v16 * 12;
            v33 = *(float_u *)v32;
            v34 = *(float_u *)(v32 + 4);
            v35 = *(float_u *)(v32 + 8);
            v23 = f32_max_x86(v35, f32_max_x86(v31, v23));
            v26 = f32_min_x86(v35, f32_min_x86(v31, v26));
            v27 = (uint128_t)as_u32(f32_max_x86(v33, f32_max_x86(v29, v21)));
            v24 = f32_min_x86(v33, f32_min_x86(v29, v24));
            v22 = f32_max_x86(v34, f32_max_x86(v30, v22));
            v25 = f32_min_x86(v34, f32_min_x86(v30, v25));
        }
        v36 = v23 - v26;
        v37 = as_f32((uint32_t)v27) - v24;
        v38 = v22 - v25;
        v10 = as_f32(as_u32(v38 - v36) & 0x7fffffff) + as_f32((uint32_t)(insert128(v27, as_u32(v37 - v38), 0, 32) & 0x7fffffff)) + as_f32(as_u32(v36 - v37) & 0x7fffffff);
    }
    v39 = *(uint32_u *)v2;
    if (v7 > v39 || (v7 == v39 && !(v10 >= *(float_u *)v4))) {
        *(float_u *)v4 = v10;
        *(uint32_u *)v2 = v7;
        *(uint32_u *)v1 = a2;
    }
    return;
}
