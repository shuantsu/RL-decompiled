/* sub_14198d450 @ 0x14198d450
 * 859 bytes, 5 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198d4d2 memset (import)
 *   0x14198d4e2 sub_14198d330
 *   0x14198d72b sub_14198c9f0
 *   0x14198d795 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14198d450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14198cb80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14198d450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_2) == 16, "");

struct s_14198d450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_3) == 16, "");

struct s_14198d450_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_1) == 48, "");

struct s_14198d450_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_0) == 48, "");

struct s_14198d450_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_32) == 98, "");

struct s_14198d450_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d450_33) == 16, "");

// 0x14198d450 sub_14198d450 (859 bytes)
// likely: the result (heuristic)
uint64_t sub_14198d450(struct s_14198d450_0 *a1, struct s_14198d450_1 *a2, struct s_14198d450_2 *a3, struct s_14198d450_3 *a4, uint32_t a5)
{
    uint64_t v1, v3, v6;
    float v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v4, *v7, *v8, *v9, *v10, *v25, *v28;
    struct s_14198d450_32 *v5;
    struct s_14198d450_33 *v41;
    uint32_t v42, v43;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[112];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    a3->f0xc_32 = 0;
    if (a4->f0xc_32 != 0) {
        v2 = as_f32(a5);
        v3 = 0;
        do {
            v4 = (void *)a4->f0x0_64;
            memset(local_c8, 0, 100) /* likely */;
            v5 = (struct s_14198d450_32 *)sub_14198d330(a3, local_c8, 0);
            v6 = v3 * 36;
            v7 = v4 + 12 + v6;
            v5->f0x60_16 = 1;
            v8 = v4 + v6;
            v5->f0x0_32 = *(uint32_u *)v8;
            v9 = v8 + 4;
            v5->f0x4_32 = *(uint32_u *)v9;
            v10 = v8 + 8;
            v5->f0x8_32 = *(uint32_u *)v10;
            v11 = *(float_u *)v8 - a1->f0x24_f32;
            v12 = *(float_u *)v9 - a1->f0x28_f32;
            v13 = *(float_u *)v10 - a1->f0x2c_f32;
            v14 = v13 * a1->f0x14_f32;
            v15 = v12 * a1->f0x1c_f32 + v11 * a1->f0x18_f32;
            v16 = v13 * a1->f0x20_f32;
            v17 = v11 * a1->f0xc_f32 + v12 * a1->f0x10_f32;
            v5->f0xc_f32 = v12 * a1->f0x4_f32 + v11 * a1->f0x0_f32 + v13 * a1->f0x8_f32;
            v5->f0x14_f32 = v15 + v16;
            v5->f0x10_f32 = v17 + v14;
            v18 = *(float_u *)v10 - a2->f0x2c_f32;
            v19 = *(float_u *)v9 - a2->f0x28_f32;
            v20 = *(float_u *)v8 - a2->f0x24_f32;
            v21 = v18 * a2->f0x20_f32;
            v22 = v19 * a2->f0x1c_f32 + v20 * a2->f0x18_f32;
            v23 = v18 * a2->f0x14_f32;
            v24 = v20 * a2->f0xc_f32 + v19 * a2->f0x10_f32;
            v5->f0x18_f32 = v19 * a2->f0x4_f32 + v20 * a2->f0x0_f32 + v18 * a2->f0x8_f32;
            v5->f0x20_f32 = v22 + v21;
            v5->f0x1c_f32 = v24 + v23;
            v25 = v7 + 4;
            v26 = *(float_u *)v25;
            v27 = *(float_u *)v7;
            v28 = v7 + 8;
            v29 = *(float_u *)v28;
            v30 = v29 * a1->f0x14_f32;
            v31 = v27 * a1->f0x18_f32 + v26 * a1->f0x1c_f32;
            v32 = v29 * a1->f0x20_f32;
            v33 = v27 * a1->f0xc_f32 + v26 * a1->f0x10_f32;
            v5->f0x24_f32 = v26 * a1->f0x4_f32 + v27 * a1->f0x0_f32 + v29 * a1->f0x8_f32;
            v5->f0x2c_f32 = v31 + v32;
            v5->f0x28_f32 = v33 + v30;
            v34 = *(float_u *)v25;
            v35 = *(float_u *)v7;
            v36 = *(float_u *)v28;
            v37 = v35 * a2->f0xc_f32 + v34 * a2->f0x10_f32;
            v38 = v36 * a2->f0x20_f32;
            v39 = v36 * a2->f0x14_f32;
            v40 = v35 * a2->f0x18_f32 + v34 * a2->f0x1c_f32;
            v5->f0x30_f32 = v35 * a2->f0x0_f32 + v34 * a2->f0x4_f32 + v36 * a2->f0x8_f32;
            v5->f0x34_f32 = v37 + v39;
            v5->f0x38_f32 = v40 + v38;
            v5->f0x3c_f32 = v2 + *(float_u *)(v8 + 24);
            v5->f0x40_64 = 0;
            v41 = (struct s_14198d450_33 *)sub_14198c9f0(local_d8, v7);
            v42 = (uint32_t)v3 + 1;
            v5->f0x48_32 = v41->f0x0_32;
            v5->f0x4c_32 = v41->f0x4_32;
            v5->f0x50_32 = v41->f0x8_32;
            v5->f0x54_32 = v41->f0xc_32;
            v5->f0x58_32 = *(uint32_u *)(v8 + 28);
            v43 = *(uint32_u *)(v8 + 32);
            v5->f0x5c_32 = v43;
            v3 = v42;
        } while (v42 < a4->f0xc_32);
        v1 = v43;
    }
    return v1;
}
