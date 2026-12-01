/* sub_1418f7770 @ 0x1418f7770
 * 539 bytes, 12 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f7802 sub_1418f7500
 *   0x1418f7939 sub_14176caa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418f7770(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f7770_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_2) == 36, "");

struct s_1418f7770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417bd820_0 * */
    uint64_t f0x8_64; /* struct s_1417bd820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_1) == 16, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f7770_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_32) == 32, "");

struct s_1418f7770_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_33) == 12, "");

struct s_1418f7770_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_34) == 12, "");

struct s_1418f7770_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7770_35) == 12, "");

// 0x1418f7770 sub_1418f7770 (539 bytes)
// likely: the result (heuristic)
float sub_1418f7770(uint64_t a1, struct s_1418f7770_1 *a2, struct s_1418f7770_2 *a3, struct s_1418f7770_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1418f7770_35 *v1;
    struct s_1418f7770_34 *v2;
    struct s_1418f7770_33 *v3;
    struct s_1418f7770_32 *v4;
    struct s_1417bd820_0 *v5;
    uint64_t v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v18;

    v1 = (struct s_1418f7770_35 *)a8;
    v2 = (struct s_1418f7770_34 *)a7;
    v3 = (struct s_1418f7770_33 *)a5;
    v4 = (struct s_1418f7770_32 *)a6;
    v4->f0x1c_32 = (a4->f0x20_32 | a3->f0x20_32) & 0x30;
    if (a4->f0x20_32 != 0) {
        if (a3->f0x20_32 == 0 || !(as_f32(as_u32(a3->f0x0_f32 - a3->f0xc_f32) & 0x7fffffff) > as_f32(as_u32(a4->f0x0_f32 - a4->f0xc_f32) & 0x7fffffff))) {
            v5 = (struct s_1417bd820_0 *)a2->f0x8_64;
            v6 = (uint64_t)a4;
            a4 = a3;
            a3 = (struct s_1418f7770_2 *)v6;
        } else {
            v5 = (struct s_1417bd820_0 *)a2->f0x0_64;
        }
    } else {
        v5 = (struct s_1417bd820_0 *)a2->f0x0_64;
    }
    sub_1418f7500(v5, a3, a4, v4);
    v7 = v4->f0x10_f32;
    v8 = v3->f0x0_f32;
    v9 = v3->f0x8_f32;
    v10 = v8 * v4->f0x14_f32;
    v11 = v3->f0x4_f32;
    v12 = v9 * v4->f0x14_f32 - v11 * v4->f0x18_f32;
    v13 = v8 * v4->f0x18_f32 - v7 * v9;
    v2->f0x0_f32 = v12;
    v14 = v7 * v11 - v10;
    v2->f0x4_f32 = v13;
    v2->f0x8_f32 = v14;
    v15 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14);
    if (!(v15 > 0.01f)) {
        sub_14176caa0(v3, v2, v1);
        v16 = (v4->f0xc_f32 + v4->f0x8_f32) * 0.5f;
        v4->f0xc_f32 = v16;
        v4->f0x8_f32 = v16;
        v17 = (v4->f0x4_f32 + v4->f0x0_f32) * 0.5f;
        v4->f0x4_f32 = v17;
        v4->f0x0_f32 = v17;
        v18 = as_u32(v17);
    } else {
        v19 = 1.0f / v15;
        v20 = v13 * v19;
        v21 = v19 * v12;
        v2->f0x4_f32 = v20;
        v22 = v19 * v14;
        v2->f0x0_f32 = v21;
        v2->f0x8_f32 = v22;
        v23 = v22 * v3->f0x0_f32;
        v24 = v21 * v3->f0x8_f32;
        v25 = v20 * v3->f0x0_f32 - v21 * v3->f0x4_f32;
        v1->f0x0_f32 = v22 * v3->f0x4_f32 - v20 * v3->f0x8_f32;
        v26 = v24 - v23;
        v1->f0x8_f32 = v25;
        v1->f0x4_f32 = v26;
        v4->f0x1c_32 = v4->f0x1c_32 | 1;
        v18 = as_u32(v26);
    }
    return as_f32(v18);
}
