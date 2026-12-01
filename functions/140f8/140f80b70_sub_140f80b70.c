/* sub_140f80b70 @ 0x140f80b70
 * 631 bytes, 8 blocks, 127 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f80b70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f80b70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f80b70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80b70_0) == 12, "");

struct s_140f80b70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80b70_2) == 12, "");

struct s_140f80b70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80b70_3) == 12, "");

// 0x140f80b70 sub_140f80b70 (631 bytes)
// likely: the result (heuristic)
uint64_t sub_140f80b70(struct s_140f80b70_0 *a1, int32_t a2, struct s_140f80b70_2 *a3, struct s_140f80b70_3 *a4)
{
    int64_t v1, v3;
    uint32_t v2;
    void *v4, *v6, *v9, *v11, *v12, *v16, *v18, *v22, *v24, *v25, *v29, *v31, *v32, *v35, *v38, *v40;
    uint64_t v5, v7, v36;
    float v8, v10, v13, v14, v15, v17, v19, v20, v21, v23, v26, v27, v28, v30, v33, v34, v37, v39, v41,
        v42;

    a3->f0x0_32 = a1->f0x0_32;
    a3->f0x4_32 = a1->f0x4_32;
    a3->f0x8_32 = a1->f0x8_32;
    a4->f0x0_32 = a1->f0x0_32;
    v1 = a2;
    a4->f0x4_32 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    a4->f0x8_32 = v2;
    if (a2 < 2) {
        return v2;
    }
    if (a2 < 5) {
        v3 = 1;
        v4 = (void *)(uint64_t)v2;
    } else {
        v5 = ((uint64_t)(v1 - 5) >> 2) + 1;
        v6 = (void *)a1 + 32;
        v7 = v5;
        do {
            v8 = a3->f0x4_f32;
            v9 = v6 - 20;
            v4 = v6 + 48;
            a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, *(float_u *)v9);
            v10 = a3->f0x8_f32;
            v11 = v6 - 16;
            a3->f0x4_f32 = f32_min_x86(v8, *(float_u *)v11);
            v12 = v6 - 12;
            a3->f0x8_f32 = f32_min_x86(v10, *(float_u *)v12);
            v13 = a4->f0x4_f32;
            a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, *(float_u *)v9);
            v14 = a4->f0x8_f32;
            a4->f0x4_f32 = f32_max_x86(v13, *(float_u *)v11);
            a4->f0x8_f32 = f32_max_x86(v14, *(float_u *)v12);
            v15 = a3->f0x4_f32;
            v16 = v6 - 8;
            a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, *(float_u *)v16);
            v17 = a3->f0x8_f32;
            v18 = v6 - 4;
            a3->f0x4_f32 = f32_min_x86(v15, *(float_u *)v18);
            a3->f0x8_f32 = f32_min_x86(v17, *(float_u *)v6);
            v19 = a4->f0x4_f32;
            a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, *(float_u *)v16);
            v20 = a4->f0x8_f32;
            a4->f0x4_f32 = f32_max_x86(v19, *(float_u *)v18);
            a4->f0x8_f32 = f32_max_x86(v20, *(float_u *)v6);
            v21 = a3->f0x4_f32;
            v22 = v6 + 4;
            a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, *(float_u *)v22);
            v23 = a3->f0x8_f32;
            v24 = v6 + 8;
            a3->f0x4_f32 = f32_min_x86(v21, *(float_u *)v24);
            v25 = v6 + 12;
            a3->f0x8_f32 = f32_min_x86(v23, *(float_u *)v25);
            v26 = a4->f0x4_f32;
            a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, *(float_u *)v22);
            v27 = a4->f0x8_f32;
            a4->f0x4_f32 = f32_max_x86(v26, *(float_u *)v24);
            a4->f0x8_f32 = f32_max_x86(v27, *(float_u *)v25);
            v28 = a3->f0x4_f32;
            v29 = v6 + 16;
            a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, *(float_u *)v29);
            v30 = a3->f0x8_f32;
            v31 = v6 + 20;
            a3->f0x4_f32 = f32_min_x86(v28, *(float_u *)v31);
            v32 = v6 + 24;
            a3->f0x8_f32 = f32_min_x86(v30, *(float_u *)v32);
            v33 = a4->f0x4_f32;
            a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, *(float_u *)v29);
            v34 = a4->f0x8_f32;
            a4->f0x4_f32 = f32_max_x86(v33, *(float_u *)v31);
            a4->f0x8_f32 = f32_max_x86(v34, *(float_u *)v32);
            v6 = v4;
            v7 = v7 - 1;
        } while (v7 != 0);
        v3 = (v5 << 2) + 1;
    }
    if (v3 < v1) {
        v35 = (void *)a1 + v3 * 12 + 8;
        v36 = v1 - v3;
        do {
            v37 = a3->f0x4_f32;
            v38 = v35 - 8;
            a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, *(float_u *)v38);
            v39 = a3->f0x8_f32;
            v40 = v35 - 4;
            a3->f0x4_f32 = f32_min_x86(v37, *(float_u *)v40);
            a3->f0x8_f32 = f32_min_x86(v39, *(float_u *)v35);
            v41 = a4->f0x4_f32;
            a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, *(float_u *)v38);
            v42 = a4->f0x8_f32;
            a4->f0x4_f32 = f32_max_x86(v41, *(float_u *)v40);
            a4->f0x8_f32 = f32_max_x86(v42, *(float_u *)v35);
            v35 = v35 + 12;
            v36 = v36 - 1;
        } while (v36 != 0);
        v4 = (void *)(uint64_t)(v3 * 3);
    }
    return (uint64_t)v4;
}
