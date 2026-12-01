/* sub_140f8ad10 @ 0x140f8ad10
 * 401 bytes, 4 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8ae4f sqrtf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140f8ad10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8ad10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ad10_0) == 12, "");

struct s_140f8ad10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ad10_1) == 12, "");

struct s_140f8ad10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ad10_2) == 12, "");

struct s_140f8ad10_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ad10_3) == 12, "");

// 0x140f8ad10 sub_140f8ad10 (401 bytes)
// likely: the result (heuristic)
int8_t sub_140f8ad10(struct s_140f8ad10_0 *a1, struct s_140f8ad10_1 *a2, struct s_140f8ad10_2 *a3, struct s_140f8ad10_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint8_t v10;

    v1 = (void *)a5;
    v2 = a1->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a1->f0x0_f32;
    v5 = a3->f0x0_f32;
    v6 = a2->f0x8_f32;
    v7 = a3->f0x8_f32;
    v8 = v7 - v2;
    v9 = (v3 - v4) * v8 - (v5 - v4) * (v6 - v2);
    if (!(as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v9)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > 1e-6f)) {
        a4->f0x0_f32 = v4;
        a4->f0x8_32 = a1->f0x8_32;
        *(uint32_u *)v1 = 0;
        v10 = 0;
    } else {
        v11 = v9 + v9;
        v12 = v4 * v4 + v2 * v2;
        v13 = v6 * v6 + v3 * v3;
        v14 = v5 * v5 + v7 * v7;
        v15 = ((v6 - v7) * v12 + v8 * v13 + (v2 - v6) * v14) / v11;
        a4->f0x0_f32 = v15;
        v16 = a1->f0x0_f32;
        v17 = a3->f0x0_f32;
        v18 = a2->f0x0_f32;
        v19 = (v18 - v16) * v14;
        v20 = ((v16 - v17) * v13 + (v17 - v18) * v12 + v19) / v11;
        a4->f0x8_f32 = v20;
        v21 = a1->f0x0_f32 - v15;
        v22 = a1->f0x8_f32 - v20;
        v23 = v21 * v21;
        *(uint32_u *)v1 = (uint32_t)sqrtf(v22 * v22 + v23, v23, v19, v20) /* likely */;
        v10 = 1;
    }
    return v10;
}
