/* sub_14145d600 @ 0x14145d600
 * 679 bytes, 8 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d824 sub_14145d340
 *   0x14145d831 sub_14145d340
 *   0x14145d83e sub_14145d340
 *   0x14145d84b sub_14145d340
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14145d600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145a620_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14145d600_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d600_2) == 32, "");

struct s_14145d340_0; /* likely: accessed elsewhere (types.h) */

struct s_14145d600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d600_0) == 388, "");

struct s_14145d600_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d600_32) == 32, "");

// 0x14145d600 sub_14145d600 (679 bytes)
// likely: the result (heuristic)
uint64_t sub_14145d600(struct s_14145d600_0 *a1, struct s_14145d340_0 *a2, struct s_14145d600_2 *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v22, v23, v24, v25, v26, v27;
    bool v13, v14, v15, v16, v17, v19;
    uint64_t v18;
    struct s_14145d600_32 *v20;
    uint32_t v21;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a3->f0xc_f32;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x10_f32;
    v4 = a3->f0x0_f32;
    v5 = as_f32(a5);
    v6 = a3->f0x14_f32;
    v7 = a3->f0x1c_f32;
    v8 = (v1 - a3->f0x4_f32) * (a4 - v2) - (v2 - v4) * (v5 - v1);
    v9 = a3->f0x18_f32;
    v10 = (v6 - v1) * (a4 - v3) - (v3 - v2) * (v5 - v6);
    v11 = (v7 - v6) * (a4 - v9) - (v9 - v3) * (v5 - v7);
    v12 = (a3->f0x4_f32 - v7) * (a4 - v4) - (v4 - v9) * (v5 - a3->f0x4_f32);
    v13 = 0.0f >= v10;
    v14 = 0.0f >= v11;
    v15 = v10 >= 0.0f;
    v16 = v11 >= 0.0f;
    v17 = 0.0f >= v8;
    v18 = ((uint64_t)ret_addr & 0xffffffffffffff00) | (uint8_t)v17;
    if (!(v17 ^ v13) && !(v13 ^ v14)) {
        v19 = 0.0f >= v12;
        if (!(v14 ^ v19)) goto L_14145d77d;
        v18 = ((uint64_t)ret_addr & 0xffffffffffffff00) | (uint8_t)v19;
    }
    if ((v8 >= 0.0f) ^ v15 || v15 ^ v16 || v16 ^ (v12 >= 0.0f)) {
        return v18;
    }
L_14145d77d:
    v20 = (struct s_14145d600_32 *)a6;
    v21 = a1->f0x180_32;
    local_a4 = v21;
    local_94 = v21;
    v22 = a4 * v20->f0x0_f32;
    local_84 = v21;
    v23 = v5 * v20->f0x4_f32;
    local_74 = v21;
    v24 = a4 * v20->f0x10_f32;
    local_a0 = 0;
    local_90 = 0;
    local_80 = 0;
    v25 = v5 * v20->f0x14_f32;
    local_70 = 0;
    v26 = v23 + v22 + v20->f0xc_f32;
    v27 = v24 + v25 + v20->f0x1c_f32;
    local_a8 = a7;
    local_98 = a8;
    local_88 = a9;
    local_78 = a10;
    sub_14145d340(a2, &local_a8);
    sub_14145d340(a2, &local_98);
    sub_14145d340(a2, &local_88);
    sub_14145d340(a2, &local_78);
    v18 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    *(float_u *)v18 = a4;
    *(float_u *)(v18 + 4) = v5;
    *(float_u *)(v18 + 8) = v26;
    *(float_u *)(v18 + 12) = v27;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    return v18;
}
