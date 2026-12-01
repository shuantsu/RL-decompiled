/* sub_141998ed0 @ 0x141998ed0
 * 943 bytes, 6 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141999098 sub_1419b3e50
 *   0x141999202 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141998ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141998b50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419b3e50_3; /* likely: accessed elsewhere (types.h) */

struct s_141998ed0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141998ed0_0) == 48, "");

struct s_141998ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998ed0_32) == 12, "");

// 0x141998ed0 sub_141998ed0 (943 bytes)
// likely: the result (heuristic)
int32_t sub_141998ed0(struct s_141998ed0_0 *a1, uint64_t a2, struct s_1419b3e50_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v3, *v9, *v26, *v28;
    struct s_141998ed0_32 *v2;
    uint32_t v4, v7, v20, v22, v27, v43;
    float v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v21;
    uint32_t local_128;
    uint8_t local_124[4];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)a5;
    v2 = (struct s_141998ed0_32 *)a6;
    local_128 = 0;
    v3 = v1 + 8;
    v4 = 0;
    do {
        v5 = *(float_u *)(v3 - 8);
        v6 = *(float_u *)(v3 - 4);
        v7 = v4 + 1;
        v8 = *(float_u *)v3;
        v9 = v1 + (uint64_t)(v7 % 3) * 12;
        v10 = *(float_u *)v9;
        v11 = *(float_u *)(v9 + 4);
        v12 = *(float_u *)(v9 + 8);
        v13 = v10 - v5;
        v14 = v11 - v6;
        v15 = v12 - v8;
        local_10c = v2->f0x4_32 ^ 0x80000000;
        v16 = 0.01f / f32_sqrt(v14 * v14 + v13 * v13 + v15 * v15);
        v17 = v13 * v16;
        v18 = v14 * v16;
        v19 = v15 * v16;
        local_110 = v2->f0x0_32 ^ 0x80000000;
        v20 = v2->f0x8_32;
        local_f0 = as_u32(v5 - v17);
        local_108 = v20 ^ 0x80000000;
        local_100 = as_u32(v10 + v17);
        local_ec = as_u32(v6 - v18);
        local_e8 = as_u32(v8 - v19);
        local_fc = as_u32(v11 + v18);
        local_f8 = as_u32(v12 + v19);
        sub_1419b3e50(&local_f0, &local_100, &local_110, a3, (void *)a3 + 12, local_124, &local_120, /*out rax*/ &v21);
        if ((uint8_t)v21 == 0) {
            v22 = local_128;
        } else {
            v23 = as_f32(local_11c);
            v24 = as_f32(local_120);
            v25 = as_f32(local_118);
            v26 = (void *)shadow_1;
            v27 = a7;
            v28 = *(ptr_u *)v26;
            v29 = a1->f0x0_f32;
            v30 = a1->f0x4_f32;
            v31 = a1->f0x8_f32;
            v32 = v2->f0x0_f32;
            v33 = v2->f0x4_f32;
            v34 = v30 * v24 + v23 * a1->f0x10_f32 + v25 * a1->f0x1c_f32 + a1->f0x28_f32;
            v35 = v31 * v24 + v23 * a1->f0x14_f32 + v25 * a1->f0x20_f32 + a1->f0x2c_f32;
            v36 = v33 * a1->f0x10_f32;
            v37 = v31 * v32 + v33 * a1->f0x14_f32;
            v38 = v29 * v32 + v33 * a1->f0xc_f32;
            local_120 = as_u32(v29 * v24 + v23 * a1->f0xc_f32 + v25 * a1->f0x18_f32 + a1->f0x24_f32);
            v39 = v2->f0x8_f32;
            local_11c = as_u32(v34);
            v40 = v39 * a1->f0x1c_f32;
            local_118 = as_u32(v35);
            v41 = v38 + v39 * a1->f0x18_f32;
            v42 = v37 + v39 * a1->f0x20_f32;
            local_dc = as_u32(v30 * v32 + v36 + v40);
            local_e0 = as_u32(v41);
            local_d8 = as_u32(v42);
            VTCALL(v28, 0)(v26, &local_120, &local_e0, v28, 0, v27) /* likely */;
            v43 = local_128 + 1;
            local_128 = v43;
            v22 = v43;
        }
        v3 = v3 + 12;
        v4 = v7;
    } while (v4 < 3);
    return v22;
}
