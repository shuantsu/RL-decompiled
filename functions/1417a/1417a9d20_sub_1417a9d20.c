/* sub_1417a9d20 @ 0x1417a9d20
 * 800 bytes, 9 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a9dd6 sub_14176caa0
 *   0x1417a9e68 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417a9d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a9d20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9d20_1) == 12, "");

// 0x1417a9d20 sub_1417a9d20 (800 bytes)
// likely: the result (heuristic)
float sub_1417a9d20(void *a1, struct s_1417a9d20_1 *a2)
{
    float v1, v2, v3, v4, v5, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    void *v6, *v11, *v15;
    uint32_t v7, v8;
    uint128_t v9, v10;
    uint64_t v14;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    local_108 = as_u32(v1);
    local_104 = as_u32(v2);
    local_100 = as_u32(v3);
    v4 = f32_sqrt(v1 * v1 + v2 * v2 + v3 * v3);
    if (f32_lessgreater(v4, 0.0f)) {
        v5 = 1.0f / v4;
        local_108 = as_u32(v1 * v5);
        local_104 = as_u32(v2 * v5);
        local_100 = as_u32(v3 * v5);
    }
    sub_14176caa0(&local_108, local_e8, &local_f8);
    v6 = a1 + 16;
    v7 = local_108;
    v8 = local_f0;
    v9 = local_f4;
    v10 = local_f8;
    v11 = a1 + 64;
    v12 = as_f32(local_104);
    v13 = as_f32(local_100);
    v14 = 2;
    do {
        v15 = *(ptr_u *)v6;
        if (v15 == NULL) {
            *(uint32_u *)(v11 - 8) = v7;
            *(float_u *)(v11 - 4) = v12;
            *(float_u *)v11 = v13;
            *(uint32_u *)(v11 - 32) = v10;
            *(uint32_u *)(v11 - 28) = v9;
            *(uint32_u *)(v11 - 24) = v8;
        } else {
            VCALL(v15, 9)(v15, &local_d8, v9, v10) /* likely */;
            v16 = as_f32(local_108);
            v12 = as_f32(local_104);
            v13 = as_f32(local_100);
            v17 = as_f32(local_cc);
            v18 = as_f32(local_d8);
            v19 = as_f32(local_c0);
            v20 = as_f32(local_d4);
            v21 = as_f32(local_c8);
            v22 = as_f32(local_bc);
            v23 = as_f32(local_c4);
            v24 = as_f32(local_d0);
            v25 = as_f32(local_b8);
            *(float_u *)(v11 - 8) = v17 * v12 + v18 * v16 + v19 * v13;
            v7 = local_108;
            *(float_u *)(v11 - 4) = v20 * v16 + v21 * v12 + v22 * v13;
            v26 = as_f32(local_f8);
            v27 = as_f32(local_f0);
            *(float_u *)v11 = v23 * v12 + v24 * v16 + v25 * v13;
            v28 = as_f32(local_f4);
            *(float_u *)(v11 - 32) = v17 * v28 + v18 * v26 + v19 * v27;
            *(float_u *)(v11 - 28) = v20 * v26 + v21 * v28 + v22 * v27;
            *(float_u *)(v11 - 24) = v23 * v28 + v24 * v26 + v25 * v27;
            v8 = as_u32(v27);
            v9 = (uint128_t)as_u32(v28);
            v10 = (uint128_t)as_u32(v26);
        }
        v6 = v6 + 8;
        v11 = v11 + 12;
        v14 = v14 - 1;
    } while (v14 != 0);
    return as_f32(v7);
}
