/* sub_14198d970 @ 0x14198d970
 * 516 bytes, 4 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198db31 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198d970(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198d970_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d970_3) == 28, "");

struct s_14198d970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d970_0) == 12, "");

struct s_14198d970_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d970_2) == 12, "");

// 0x14198d970 sub_14198d970 (516 bytes)
// likely: the result (heuristic)
int8_t sub_14198d970(struct s_14198d970_0 *a1, uint64_t a2, struct s_14198d970_2 *a3, struct s_14198d970_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v22, v23, v24,
        v25, v26, v27, v28;
    uint8_t v15;
    void *v18, *v21;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    v1 = a4->f0x18_f32;
    v2 = a4->f0x14_f32;
    v3 = a4->f0xc_f32;
    v4 = a4->f0x10_f32;
    v5 = a1->f0x8_f32;
    v6 = a3->f0x0_f32;
    v7 = v6 - a4->f0x0_f32;
    v8 = a3->f0x4_f32;
    v9 = v8 - a4->f0x4_f32;
    v10 = a3->f0x8_f32;
    v11 = v10 - a4->f0x8_f32;
    v12 = (v4 * v11 - v2 * v9) * v1;
    v13 = (v4 * v9 + v3 * v7 + v2 * v11) * v3;
    v14 = ((v1 + v1) * v1 - 1.0f) * v7 - (v12 + v12) + (v13 + v13) - v5;
    if (v14 > 0.0f) {
        v15 = 0;
    } else {
        v16 = a4->f0x14_f32;
        v17 = a4->f0x10_f32;
        v18 = (void *)a5;
        v19 = v17 * v17;
        v20 = v16 * v16;
        v21 = *(ptr_u *)v18;
        v22 = 1.0f - (v19 + v19 + (v20 + v20));
        v23 = a4->f0xc_f32;
        v24 = v1 * v16;
        v25 = v23 * v17;
        v26 = v23 * v16 - v1 * v17;
        local_b8 = as_u32(v22);
        v27 = v26 + v26;
        v28 = v25 + v25 + (v24 + v24);
        local_b0 = as_u32(v27);
        local_b4 = as_u32(v28);
        local_a8 = as_u32(v6 - v22 * v5);
        local_a0 = as_u32(v10 - v27 * v5);
        local_a4 = as_u32(v8 - v28 * v5);
        VTCALL(v21, 0)(v18, &local_a8, &local_b8, v14, 0, 0) /* likely */;
        v15 = 1;
    }
    return v15;
}
