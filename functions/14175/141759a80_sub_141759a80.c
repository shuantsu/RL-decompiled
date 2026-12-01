/* sub_141759a80 @ 0x141759a80
 * 1076 bytes, 51 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141759a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141759a80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141759a80_0) == 12, "");

struct s_141759a80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759a80_2) == 12, "");

struct s_141759a80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759a80_3) == 12, "");

struct s_141759a80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759a80_1) == 12, "");

struct s_141759a80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141759a80_32) == 12, "");

// 0x141759a80 sub_141759a80 (1076 bytes)
// likely: the result (heuristic)
int32_t sub_141759a80(struct s_141759a80_0 *a1, struct s_141759a80_1 *a2, struct s_141759a80_2 *a3, struct s_141759a80_3 *a4, uint64_t a5)
{
    struct s_141759a80_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;

    v1 = (struct s_141759a80_32 *)a5;
    v2 = a1->f0x0_f32;
    v3 = a3->f0x0_f32;
    if (v2 >= v3 && !(v2 > a4->f0x0_f32)) {
        v4 = a1->f0x4_f32;
        if (v4 >= a3->f0x4_f32 && !(v4 > a4->f0x4_f32)) {
            v5 = a1->f0x8_f32;
            if (v5 >= a3->f0x8_f32 && !(v5 > a4->f0x8_f32)) {
                v1->f0x0_64 = a1->f0x0_64;
                v1->f0x8_32 = a1->f0x8_32;
                return 1;
            }
        }
    }
    if (!(v2 > v3)) {
        v6 = a2->f0x0_f32;
        if (v6 >= v3) {
            v7 = (v3 - v2) / (v6 - v2);
            v8 = 1.0f - v7;
            v9 = v8 * a1->f0x8_f32 + v7 * a2->f0x8_f32;
            v10 = v8 * a1->f0x4_f32 + v7 * a2->f0x4_f32;
            if (!(v10 >= a3->f0x4_f32) || v10 > a4->f0x4_f32 || !(v9 >= a3->f0x8_f32) || v9 > a4->f0x8_f32) goto L_141759c23;
            v1->f0x0_f32 = v3;
            v1->f0x4_f32 = v10;
            v1->f0x8_f32 = v9;
            return 1;
        }
    }
    v11 = a4->f0x0_f32;
    if (v2 >= v11) {
        v12 = a2->f0x0_f32;
        if (!(v12 > v11)) {
            v13 = (v11 - v2) / (v12 - v2);
            v14 = 1.0f - v13;
            v15 = v14 * a1->f0x8_f32 + v13 * a2->f0x8_f32;
            v16 = v14 * a1->f0x4_f32 + v13 * a2->f0x4_f32;
            if (v16 >= a3->f0x4_f32 && !(v16 > a4->f0x4_f32) && v15 >= a3->f0x8_f32 && !(v15 > a4->f0x8_f32)) {
                v1->f0x4_f32 = v16;
                v1->f0x0_f32 = v11;
                v1->f0x8_f32 = v15;
                return 1;
            }
        }
    }
L_141759c23:
    v17 = a1->f0x4_f32;
    v18 = a3->f0x4_f32;
    if (!(v17 > v18)) {
        v19 = a2->f0x4_f32;
        if (v19 >= v18) {
            v20 = (v18 - v17) / (v19 - v17);
            v21 = 1.0f - v20;
            v22 = v21 * a1->f0x8_f32 + v20 * a2->f0x8_f32;
            v23 = v20 * a2->f0x0_f32 + v21 * v2;
            if (!(v23 >= v3) || v23 > a4->f0x0_f32 || !(v22 >= a3->f0x8_f32) || v22 > a4->f0x8_f32) goto L_141759d6d;
            v1->f0x0_f32 = v23;
            v1->f0x4_32 = a3->f0x4_32;
            v1->f0x8_f32 = v22;
            return 1;
        }
    }
    v24 = a4->f0x4_f32;
    if (v17 >= v24) {
        v25 = a2->f0x4_f32;
        if (!(v25 > v24)) {
            v26 = (v24 - v17) / (v25 - v17);
            v27 = 1.0f - v26;
            v28 = v27 * a1->f0x8_f32 + v26 * a2->f0x8_f32;
            v29 = v27 * v2 + v26 * a2->f0x0_f32;
            if (v29 >= v3 && !(v29 > a4->f0x0_f32) && v28 >= a3->f0x8_f32 && !(v28 > a4->f0x8_f32)) {
                v1->f0x0_f32 = v29;
                v1->f0x4_32 = a4->f0x4_32;
                v1->f0x8_f32 = v28;
                return 1;
            }
        }
    }
L_141759d6d:
    v30 = a1->f0x8_f32;
    v31 = a3->f0x8_f32;
    if (!(v30 > v31)) {
        v32 = a2->f0x8_f32;
        if (v32 >= v31) {
            v33 = (v31 - v30) / (v32 - v30);
            v34 = 1.0f - v33;
            v35 = v33 * a2->f0x4_f32 + v34 * v17;
            v36 = v34 * v2 + v33 * a2->f0x0_f32;
            if (!(v35 >= v18) || v35 > a4->f0x4_f32 || !(v36 >= v3) || v36 > a4->f0x0_f32) {
                return 0;
            }
            v1->f0x0_f32 = v36;
            v1->f0x4_f32 = v35;
            v1->f0x8_32 = a3->f0x8_32;
            return 1;
        }
    }
    v37 = a4->f0x8_f32;
    if (!(v30 >= v37)) {
        return 0;
    }
    v38 = a2->f0x8_f32;
    if (v38 > v37) {
        return 0;
    }
    v39 = (v37 - v30) / (v38 - v30);
    v40 = 1.0f - v39;
    v41 = v39 * a2->f0x4_f32 + v40 * v17;
    v42 = v40 * v2 + v39 * a2->f0x0_f32;
    if (!(v41 >= v18) || v41 > a4->f0x4_f32 || !(v42 >= v3) || v42 > a4->f0x0_f32) {
        return 0;
    }
    v1->f0x0_f32 = v42;
    v1->f0x4_f32 = v41;
    v1->f0x8_32 = a4->f0x8_32;
    return 1;
}
