/* sub_141994b60 @ 0x141994b60
 * 1299 bytes, 12 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141994df7 sub_1419b31d0
 *   0x141994fa9 sub_141995920
 *   0x141994fca sub_141995080
 *   0x141994ff5 sub_141995b70
 *   0x14199501a sub_141995e00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141994b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141994b60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994b60_2) == 28, "");

struct s_141994b60_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994b60_3) == 28, "");

struct s_141994b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994b60_0) == 16, "");

struct s_141994b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint32_t f0xd_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994b60_1) == 17, "");

// 0x141994b60 sub_141994b60 (1299 bytes)
// likely: the result (heuristic)
int8_t sub_141994b60(struct s_141994b60_0 *a1, struct s_141994b60_1 *a2, struct s_141994b60_2 *a3, struct s_141994b60_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v59;
    uint32_t v34, v35, v36, v37, v38;
    uint64_t v39, v41, v60;
    uint128_t v40;
    void *v58;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0xc_f32;
    v4 = v2 * v2;
    v5 = v1 * v1;
    v6 = v3 * v2;
    v7 = a4->f0xc_f32;
    v8 = a4->f0x10_f32;
    v9 = a4->f0x14_f32;
    v10 = a3->f0x18_f32;
    v11 = a1->f0x8_f32;
    v12 = v10 * v1;
    v13 = a3->f0x8_f32;
    v14 = v3 * v1 - v10 * v2;
    v15 = a3->f0x0_f32;
    v16 = a1->f0xc_f32;
    v17 = (1.0f - (v4 + v4 + (v5 + v5))) * v16;
    v18 = (v6 + v6 + (v12 + v12)) * v16;
    v19 = (v14 + v14) * v16;
    local_108 = as_u32(v17 + v15);
    v20 = a3->f0x4_f32;
    v21 = v8 + v8;
    local_100 = as_u32(v19 + v13);
    local_f4 = as_u32(v13 + as_f32(as_u32(v19) ^ 0x80000000));
    local_104 = as_u32(v18 + v20);
    local_f8 = as_u32(v20 + as_f32(as_u32(v18) ^ 0x80000000));
    v22 = v9 + v9;
    local_fc = as_u32(v15 + as_f32(as_u32(v17) ^ 0x80000000));
    v23 = a4->f0x18_f32;
    v24 = v7 + v7;
    v25 = v8 * v21;
    v26 = v9 * v22;
    v27 = v7 * v24;
    v28 = v8 * v24;
    v29 = v9 * v24;
    v30 = v23 * v24;
    v31 = v9 * v21;
    v32 = v23 * v22;
    v33 = v23 * v21;
    local_e4 = as_u32(v32 + v28);
    local_dc = as_u32(v28 - v32);
    local_e0 = as_u32(v29 - v33);
    local_e8 = as_u32(1.0f - (v26 + v25));
    local_d4 = as_u32(v31 + v30);
    v34 = a4->f0x4_32;
    local_c8 = as_u32(1.0f - (v25 + v27));
    local_c4 = a4->f0x0_32;
    v35 = a4->f0x8_32;
    local_c0 = v34;
    v36 = a2->f0x5_32;
    local_bc = v35;
    v37 = a2->f0x9_32;
    local_b8 = v36;
    v38 = a2->f0xd_32;
    local_b4 = v37;
    local_b0 = v38;
    local_d8 = as_u32(1.0f - (v26 + v27));
    local_d0 = as_u32(v33 + v29);
    local_cc = as_u32(v31 - v30);
    sub_1419b31d0(&local_108, &local_fc, &local_c4, &local_b8, &local_e8, &shadow_0, &local_128, /*out rax*/ &v39, /*out xmm0*/ &v40);
    if (!(as_f32((uint32_t)v40) >= v11 * v11)) {
        if (!f32_lessgreater(as_f32((uint32_t)v40), 0.0f)) {
            v39 = sub_141995080(&local_108, v11, &local_e8, 0, &local_118);
            if ((uint8_t)v39 == 0) {
                return 0;
            }
            v41 = sub_141995b70(a5, &local_108, __noarg, &local_e8, &local_118);
        } else {
            v42 = as_f32(shadow_0);
            v43 = as_f32(local_108);
            v44 = as_f32(local_104);
            v45 = as_f32(local_100);
            v46 = v44 + (as_f32(local_f8) - v44) * v42;
            v47 = as_f32(local_120);
            v48 = v43 + (as_f32(local_fc) - v43) * v42;
            v49 = as_f32(local_124);
            v50 = as_f32(local_128);
            v51 = as_f32(local_c8) * v47 + (as_f32(local_e0) * v50 + as_f32(local_d4) * v49) + as_f32(local_bc);
            v52 = as_f32(local_cc) * v47 + (as_f32(local_e4) * v50 + as_f32(local_d8) * v49) + as_f32(local_c0);
            v53 = as_f32(local_d0) * v47 + (as_f32(local_e8) * v50 + as_f32(local_dc) * v49) + as_f32(local_c4);
            v54 = v45 + (as_f32(local_f4) - v45) * v42 - v51;
            local_120 = as_u32(v51);
            v55 = v46 - v52;
            local_124 = as_u32(v52);
            v56 = v48 - v53;
            local_128 = as_u32(v53);
            v57 = f32_sqrt(v55 * v55 + v56 * v56 + v54 * v54);
            if (!f32_lessgreater(v57, 0.0f)) {
                return 0;
            }
            v58 = (void *)a5;
            v59 = 1.0f / v57;
            local_118 = as_u32(v56 * v59);
            local_114 = as_u32(v55 * v59);
            local_110 = as_u32(v54 * v59);
            v41 = sub_141995920(v58, &local_108, v11, &local_e8, &local_118);
        }
        v60 = sub_141995e00(a5, &local_108, v11, &local_e8, &local_118);
        return (uint32_t)v41 + (uint32_t)v60 != 0;
    }
    return 0;
}
