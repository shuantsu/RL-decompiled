/* sub_1419397f0 @ 0x1419397f0
 * 448 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419397f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418fee80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419397f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397f0_3) == 36, "");

struct s_1419397f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397f0_0) == 12, "");

struct s_1419397f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397f0_1) == 12, "");

struct s_1419397f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397f0_2) == 12, "");

struct s_1419397f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397f0_32) == 12, "");

// 0x1419397f0 sub_1419397f0 (448 bytes)
// likely: the result (heuristic)
float sub_1419397f0(struct s_1419397f0_0 *a1, struct s_1419397f0_1 *a2, struct s_1419397f0_2 *a3, struct s_1419397f0_3 *a4, uint64_t a5)
{
    struct s_1419397f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v10;

    v1 = (struct s_1419397f0_32 *)a5;
    v2 = a1->f0x4_f32 - a2->f0x4_f32;
    v3 = a1->f0x0_f32 - a2->f0x0_f32;
    v4 = a1->f0x8_f32 - a2->f0x8_f32;
    v5 = a4->f0x0_f32 * v3 + a4->f0xc_f32 * v2 + a4->f0x18_f32 * v4;
    v6 = a3->f0x0_f32;
    v7 = a4->f0x4_f32 * v3 + a4->f0x10_f32 * v2 + a4->f0x1c_f32 * v4;
    v8 = as_f32(as_u32(v6) ^ 0x80000000);
    v9 = a4->f0x8_f32 * v3 + a4->f0x14_f32 * v2 + a4->f0x20_f32 * v4;
    if (v5 >= v8) {
        if (!(v5 > v6)) {
            v10 = 0;
        } else {
            v11 = v5 - v6;
            v10 = as_u32(v11 * v11);
            v5 = v6;
        }
    } else {
        v12 = v6 + v5;
        v10 = as_u32(v12 * v12);
        v5 = v8;
    }
    v13 = a3->f0x4_f32;
    v14 = as_f32(as_u32(v13) ^ 0x80000000);
    if (v7 >= v14) {
        if (!(v7 > v13)) {
            v14 = v7;
        } else {
            v15 = v7 - v13;
            v10 = as_u32(as_f32(v10) + v15 * v15);
            v14 = v13;
        }
    } else {
        v16 = v13 + v7;
        v10 = as_u32(as_f32(v10) + v16 * v16);
    }
    v17 = a3->f0x8_f32;
    v18 = as_f32(as_u32(v17) ^ 0x80000000);
    if (v9 >= v18) {
        if (!(v9 > v17)) {
            v18 = v9;
        } else {
            v19 = v9 - v17;
            v18 = v17;
            v10 = as_u32(as_f32(v10) + v19 * v19);
        }
    } else {
        v20 = v17 + v9;
        v10 = as_u32(as_f32(v10) + v20 * v20);
    }
    if (v1 != NULL) {
        v1->f0x0_f32 = v5;
        v1->f0x4_f32 = v14;
        v1->f0x8_f32 = v18;
    }
    return as_f32(v10);
}
