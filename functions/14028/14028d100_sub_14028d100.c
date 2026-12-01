/* sub_14028d100 @ 0x14028d100
 * 594 bytes, 20 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14028d100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028d100_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d100_0) == 16, "");

struct s_14028d100_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d100_1) == 12, "");

struct s_14028d100_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d100_32) == 12, "");

// 0x14028d100 sub_14028d100 (594 bytes)
// likely: the result (heuristic)
struct s_14028d100_0 *sub_14028d100(struct s_14028d100_0 *a1, struct s_14028d100_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    struct s_14028d100_32 *v1;
    float v2, v3, v4, v5, v6, v7, v10, v14, v16, v18, v20, v24, v28, v29;
    int32_t v8, v11, v22, v26;
    uint64_t v9, v13;
    void *v12, *v23, *v27;
    bool v15, v17, v19, v21, v25;

    v1 = (struct s_14028d100_32 *)a5;
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_f32;
    v4 = v2 * a2->f0x0_f32;
    v5 = v3 * a2->f0x4_f32;
    v6 = v1->f0x8_f32;
    v7 = v6 * a2->f0x8_f32;
    if (a4 < 4) {
        if (a4 < 1) {
            v8 = 0xffffffff;
            goto L_b19;
        }
        v9 = 0;
        v10 = -3.4028235e38f;
        v11 = 0;
        v8 = 0xffffffff;
    } else {
        v12 = a3 + 24;
        v10 = -3.4028235e38f;
        v13 = 0;
        v8 = 0xffffffff;
        v9 = 0;
        do {
            v14 = v5 * *(float_u *)(v12 - 20) + v4 * *(float_u *)(v12 - 24) + v7 * *(float_u *)(v12 - 16);
            v15 = !(v14 > v10);
            if (!v15) {
                v10 = v14;
            }
            v16 = v5 * *(float_u *)(v12 - 4) + v4 * *(float_u *)(v12 - 8) + v7 * *(float_u *)v12;
            v17 = !(v16 > v10);
            if (!v17) {
                v10 = v16;
            }
            v18 = v5 * *(float_u *)(v12 + 12) + v4 * *(float_u *)(v12 + 8) + v7 * *(float_u *)(v12 + 16);
            v19 = !(v18 > v10);
            if (!v19) {
                v10 = v18;
            }
            v20 = v5 * *(float_u *)(v12 + 28) + v4 * *(float_u *)(v12 + 24) + v7 * *(float_u *)(v12 + 32);
            v21 = !(v20 > v10);
            if (!v21) {
                v10 = v20;
            }
            v8 = v21 ? (v19 ? (v17 ? (v15 ? (uint32_t)v8 : (uint32_t)v13) : (uint32_t)(v13 + 1)) : (uint32_t)(v13 + 2)) : (uint32_t)(v13 + 3);
            v9 = v9 + 4;
            v22 = (uint32_t)v13 + 4;
            v12 = v12 + 64;
            v13 = (uint32_t)v22;
        } while (v22 < a4 - 3);
        if (v22 >= a4) goto L_b19;
        v11 = v22;
    }
    v23 = a3 + 8 + (v9 << 4);
    do {
        v24 = v4 * *(float_u *)(v23 - 8) + v5 * *(float_u *)(v23 - 4) + v7 * *(float_u *)v23;
        v25 = !(v24 > v10);
        if (!v25) {
            v10 = v24;
        }
        v26 = v11 + 1;
        v8 = v25 ? v8 : v11;
        v23 = v23 + 16;
        v11 = v26;
    } while (v11 < a4);
L_b19:
    a1->f0xc_32 = 0;
    v27 = a3 + ((int64_t)v8 << 4);
    v28 = v3 * *(float_u *)(v27 + 4);
    v29 = v6 * *(float_u *)(v27 + 8);
    a1->f0x0_f32 = v2 * *(float_u *)v27;
    a1->f0x4_f32 = v28;
    a1->f0x8_f32 = v29;
    return a1;
}
