/* sub_1419243c0 @ 0x1419243c0
 * 526 bytes, 7 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419243c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419243c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419243c0_3) == 12, "");

struct s_1419243c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419243c0_1) == 12, "");

struct s_1419243c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419243c0_0) == 12, "");

struct s_1419243c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419243c0_2) == 12, "");

struct s_1419243c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419243c0_32) == 12, "");

// 0x1419243c0 sub_1419243c0 (526 bytes)
// likely: that there is no result (heuristic)
void sub_1419243c0(struct s_1419243c0_0 *a1, struct s_1419243c0_1 *a2, struct s_1419243c0_2 *a3, struct s_1419243c0_3 *a4, uint64_t a5)
{
    struct s_1419243c0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_1419243c0_32 *)a5;
    v2 = a4->f0x8_f32;
    v3 = a4->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a2->f0x8_f32;
    v7 = a1->f0x0_f32;
    v8 = a1->f0x4_f32;
    v9 = a1->f0x8_f32;
    v10 = a3->f0x0_f32 - v7;
    v11 = a3->f0x4_f32 - v8;
    v12 = a3->f0x8_f32 - v9;
    v13 = v2 * v5 - v3 * v6;
    v14 = a4->f0x0_f32;
    v15 = as_f32(as_u32(v13) & 0x7fffffff);
    v16 = v14 * v6 - v4 * v2;
    v17 = v4 * v3 - v14 * v5;
    v18 = as_f32(as_u32(v17) & 0x7fffffff);
    if (v18 > v15) {
        if (v18 > as_f32((uint32_t)((uint128_t)as_u32(v16) & 0x7fffffff))) {
            v19 = (v3 * v10 - v14 * v11) / v17;
            goto L_b6;
        }
    }
    if (!(v15 > as_f32((uint32_t)((uint128_t)as_u32(v16) & 0x7fffffff)))) {
        v19 = (v14 * v12 - v2 * v10) / v16;
    } else {
        v19 = (v2 * v11 - v3 * v12) / v13;
    }
L_b6:
    v1->f0x4_f32 = v8 + v5 * v19;
    v1->f0x8_f32 = v9 + v6 * v19;
    v1->f0x0_f32 = v7 + v4 * v19;
    return;
}
