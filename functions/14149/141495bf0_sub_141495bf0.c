/* sub_141495bf0 @ 0x141495bf0
 * 344 bytes, 4 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141495c25 sub_141495900
 *   0x141495c48 sub_141479870
 *   0x141495c9d sub_141492790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141495bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141495bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495bf0_2) == 16, "");

struct s_141495bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141495bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495bf0_0) == 24, "");

struct s_141495bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495bf0_32) == 148, "");

struct s_141495bf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495bf0_33) == 8, "");

// 0x141495bf0 sub_141495bf0 (344 bytes)
// likely: the result (heuristic)
int8_t sub_141495bf0(struct s_141495bf0_0 *a1, uint64_t a2, struct s_141495bf0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1;
    struct s_141495bf0_32 *v2, *v11, *v14;
    int64_t v3;
    float v4, v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18;
    struct s_141495bf0_33 *v10;

    v1 = sub_141495900(a1, a2, a3, a4, a5, a6, a7);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_141495bf0_32 *)a1->f0x10_64;
        v3 = v2->f0x90_32;
        v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141479870((void *)v2 + 80);
        v5 = as_f32(as_u32((float)v3) ^ 0x80000000);
        v6 = v5 + a3->f0x8_f32;
        a3->f0x0_f32 = v5 + a3->f0x0_f32;
        v7 = as_f32(as_u32(v4) ^ 0x80000000);
        v8 = v7 + a3->f0x4_f32;
        v9 = v7 + a3->f0xc_f32;
        a3->f0x8_f32 = v6;
        a3->f0x4_f32 = v8;
        a3->f0xc_f32 = v9;
        v10 = (struct s_141495bf0_33 *)sub_141492790(a1->f0x10_64);
        v11 = (struct s_141495bf0_32 *)a1->f0x10_64;
        v12 = v11->f0x80_f32 - v10->f0x0_f32 + a3->f0x0_f32;
        v13 = v11->f0x84_f32 - v10->f0x4_f32 + a3->f0x4_f32;
        a3->f0x0_f32 = v12;
        a3->f0x4_f32 = v13;
        v14 = (struct s_141495bf0_32 *)a1->f0x10_64;
        v15 = v14->f0x80_f32 - v10->f0x0_f32 + a3->f0x8_f32;
        v16 = v14->f0x84_f32 - v10->f0x4_f32 + a3->f0xc_f32;
        a3->f0x8_f32 = v15;
        a3->f0xc_f32 = v16;
        v17 = v10->f0x4_f32;
        v18 = v10->f0x0_f32;
        a3->f0x4_f32 = v13 + v17;
        a3->f0x0_f32 = v12 + v18;
        a3->f0x8_f32 = v15 + v18;
        a3->f0xc_f32 = v16 + v17;
    }
    return v1;
}
