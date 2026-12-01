/* sub_141995e00 @ 0x141995e00
 * 670 bytes, 6 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141995fe3 sub_1419b3d30
 *   0x14199605c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141995e00(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141995e00_3 { /* likely: the fields this function accesses */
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
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995e00_3) == 60, "");

struct s_141995e00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995e00_32) == 12, "");

// 0x141995e00 sub_141995e00 (670 bytes)
// likely: the result (heuristic)
int32_t sub_141995e00(void *a1, void *a2, float a3, struct s_141995e00_3 *a4, uint64_t a5)
{
    struct s_141995e00_32 *v1;
    uint32_t v2, v5, v8, v9, v15;
    float v3, v4, v6, v7, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    void *v14, *v17, *v18, *v27;
    uint64_t v16;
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
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_141995e00_32 *)a5;
    v2 = a4->f0x30_32;
    local_84 = a4->f0x34_32;
    v3 = v1->f0x0_f32;
    v4 = v1->f0x8_f32;
    v5 = a4->f0x30_32;
    v6 = v3 * a4->f0x0_f32;
    local_88 = v2;
    v7 = v1->f0x4_f32;
    local_80 = a4->f0x38_32;
    v8 = a4->f0x34_32;
    local_78 = v5 ^ 0x80000000;
    v9 = a4->f0x38_32;
    local_74 = v8 ^ 0x80000000;
    local_70 = v9 ^ 0x80000000;
    v10 = v4 * a4->f0x20_f32;
    v11 = v4 * a4->f0x14_f32;
    v12 = v7 * a4->f0x10_f32 + v3 * a4->f0xc_f32;
    v13 = v7 * a4->f0x1c_f32 + v3 * a4->f0x18_f32;
    local_a8 = as_u32(v6 + v7 * a4->f0x4_f32 + v4 * a4->f0x8_f32) ^ 0x80000000;
    local_a4 = as_u32(v12 + v11) ^ 0x80000000;
    local_a0 = as_u32(v13 + v10) ^ 0x80000000;
    v14 = a2 + 8;
    v15 = 0;
    v16 = 2;
    do {
        v17 = v14 - 8;
        v18 = v14 - 4;
        v19 = *(float_u *)v18 - a4->f0x28_f32;
        v20 = *(float_u *)v17 - a4->f0x24_f32;
        v21 = *(float_u *)v14 - a4->f0x2c_f32;
        v22 = v21 * a4->f0x20_f32;
        v23 = v21 * a4->f0x14_f32;
        v24 = v19 * a4->f0x1c_f32 + v20 * a4->f0x18_f32;
        v25 = v20 * a4->f0xc_f32 + v19 * a4->f0x10_f32;
        local_98 = as_u32(v19 * a4->f0x4_f32 + v20 * a4->f0x0_f32 + v21 * a4->f0x8_f32);
        local_90 = as_u32(v24 + v22);
        local_94 = as_u32(v25 + v23);
        if ((uint32_t)sub_1419b3d30(&local_78, &local_88, &local_98, &local_a8, &a5, shadow_1) == -1) goto continue_b4;
        v26 = as_f32((uint32_t)a5);
        if (!(v26 >= a3)) {
            v27 = *(ptr_u *)a1;
            v28 = v26 * v1->f0x8_f32;
            v29 = *(float_u *)v18 - v26 * v1->f0x4_f32;
            local_68 = as_u32(*(float_u *)v17 - v26 * v1->f0x0_f32);
            v30 = *(float_u *)v14 - v28;
            local_64 = as_u32(v29);
            local_60 = as_u32(v30);
            VTCALL(v27, 0)(a1, &local_68, v1, v27, 0, 0) /* likely */;
            v15 = v15 + 1;
        }
    continue_b4:
        v14 = v14 + 12;
        v16 = v16 - 1;
    } while (v16 != 0);
    return v15;
}
