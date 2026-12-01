/* sub_1417f1340 @ 0x1417f1340
 * 729 bytes, 54 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f1340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f1340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f1340_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1340_0) == 12, "");

struct s_1417f1340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1340_3) == 12, "");

struct s_1417f1340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1340_2) == 12, "");

struct s_1417f1340_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1340_1) == 12, "");

struct s_1417f1340_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1340_32) == 12, "");

// 0x1417f1340 sub_1417f1340 (729 bytes)
// likely: the result (heuristic)
float sub_1417f1340(struct s_1417f1340_0 *a1, struct s_1417f1340_1 *a2, struct s_1417f1340_2 *a3, struct s_1417f1340_3 *a4, uint64_t a5)
{
    struct s_1417f1340_32 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29;
    uint32_t v4, v10, v13, v24;

    v1 = (struct s_1417f1340_32 *)a5;
    v2 = a1->f0x0_f32;
    v3 = a4->f0x0_f32;
    if (!(v2 > v3)) {
        v4 = !(v2 >= a3->f0x0_f32) ? (uint32_t)2 : 0;
    } else {
        v4 = 1;
    }
    v5 = a1->f0x4_f32;
    v6 = a4->f0x4_f32;
    if (!(v5 > v6)) {
        if (!(v5 >= a3->f0x4_f32)) {
            v4 = v4 | 8;
        }
    } else {
        v4 = v4 | 4;
    }
    v7 = a1->f0x8_f32;
    v8 = a4->f0x8_f32;
    if (!(v7 > v8)) {
        if (!(v7 >= a3->f0x8_f32)) {
            v4 = v4 | 0x10;
        }
    } else {
        v4 = v4 | 0x20;
    }
    if (v4 == 0) {
        v1->f0x0_f32 = v2;
        v1->f0x4_32 = a1->f0x4_32;
        v1->f0x8_32 = a1->f0x8_32;
        return v2;
    }
    v9 = a2->f0x0_f32;
    if (v9 > v3) {
        v10 = 1;
    } else {
        v10 = !(v9 >= a3->f0x0_f32) ? (uint32_t)2 : 0;
    }
    v11 = a2->f0x4_f32;
    if (!(v11 > v6)) {
        if (!(v11 >= a3->f0x4_f32)) {
            v10 = v10 | 8;
        }
    } else {
        v10 = v10 | 4;
    }
    v12 = a2->f0x8_f32;
    if (!(v12 > v8)) {
        if (!(v12 >= a3->f0x8_f32)) {
            v10 = v10 | 0x10;
        }
    } else {
        v10 = v10 | 0x20;
    }
    if (v10 == 0) {
        v1->f0x0_f32 = v9;
        v1->f0x4_32 = a2->f0x4_32;
        v1->f0x8_32 = a2->f0x8_32;
        return v9;
    }
    if ((v4 & v10) != 0) {
        return v9;
    }
    if (((uint8_t)v4 & 3) == 0) {
        v13 = as_u32(v9);
    } else {
        if (((uint8_t)v4 & 1) == 0) {
            v1->f0x0_32 = a3->f0x0_32;
        } else {
            v1->f0x0_f32 = v3;
        }
        v14 = a2->f0x0_f32 - a1->f0x0_f32;
        v15 = v1->f0x0_f32 - a1->f0x0_f32;
        v16 = 1.0f / v14;
        v17 = (a2->f0x4_f32 - a1->f0x4_f32) * v15 * v16 + a1->f0x4_f32;
        v1->f0x4_f32 = v17;
        v18 = (a2->f0x8_f32 - a1->f0x8_f32) * v15 * v16 + a1->f0x8_f32;
        v1->f0x8_f32 = v18;
        v6 = a4->f0x4_f32;
        if (!(v17 > v6) && v17 >= a3->f0x4_f32 && !(v18 > a4->f0x8_f32) && v18 >= a3->f0x8_f32) {
            return v14;
        }
        v13 = as_u32(v14);
    }
    if (((uint8_t)v4 & 0xc) != 0) {
        if (((uint8_t)v4 & 4) == 0) {
            v1->f0x4_32 = a3->f0x4_32;
        } else {
            v1->f0x4_f32 = v6;
        }
        v19 = a2->f0x4_f32 - a1->f0x4_f32;
        v20 = v1->f0x4_f32 - a1->f0x4_f32;
        v21 = 1.0f / v19;
        v22 = (a2->f0x0_f32 - a1->f0x0_f32) * v20 * v21 + a1->f0x0_f32;
        v1->f0x0_f32 = v22;
        v23 = (a2->f0x8_f32 - a1->f0x8_f32) * v20 * v21 + a1->f0x8_f32;
        v1->f0x8_f32 = v23;
        if (!(v22 > a4->f0x0_f32) && v22 >= a3->f0x0_f32 && !(v23 > a4->f0x8_f32) && v23 >= a3->f0x8_f32) {
            return v19;
        }
        v13 = as_u32(v19);
    }
    if (((uint8_t)v4 & 0x30) == 0) {
        return as_f32(v13);
    }
    if (((uint8_t)v4 & 0x20) == 0) {
        v24 = a3->f0x8_32;
    } else {
        v24 = a4->f0x8_32;
    }
    v1->f0x8_32 = v24;
    v25 = a2->f0x8_f32 - a1->f0x8_f32;
    v26 = v1->f0x8_f32 - a1->f0x8_f32;
    v27 = 1.0f / v25;
    v28 = (a2->f0x0_f32 - a1->f0x0_f32) * v26 * v27 + a1->f0x0_f32;
    v1->f0x0_f32 = v28;
    v29 = (a2->f0x4_f32 - a1->f0x4_f32) * v26 * v27 + a1->f0x4_f32;
    v1->f0x4_f32 = v29;
    if (!(v28 > a4->f0x0_f32) && v28 >= a3->f0x0_f32 && !(v29 > a4->f0x4_f32) && v29 >= a3->f0x4_f32) {
        return v25;
    }
    return v25;
}
