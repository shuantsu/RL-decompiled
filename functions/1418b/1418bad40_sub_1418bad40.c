/* sub_1418bad40 @ 0x1418bad40
 * 1120 bytes, 13 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418badbf sub_1417bd820
 *   0x1418badd1 sub_14185de70
 *   0x1418bade6 sub_1418bc4c0
 *   0x1418badee sub_1417bd820
 *   0x1418bb03d sub_1417eec50
 *   0x1418bb045 sub_1417bd820
 *   0x1418bb0b4 sub_1417f29c0
 *   0x1418bb127 sub_141875cf0
 *   0x1418bb14c __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418bad40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418bad40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418bad40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14185de70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bad40_1) == 480, "");

struct s_1418bad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bad40_0) == 492, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_14185de70_0; /* likely: accessed elsewhere (types.h) */

struct s_14185de70_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bad40_32) == 48, "");

struct s_1418bad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bad40_33) == 48, "");

// 0x1418bad40 sub_1418bad40 (1120 bytes)
// likely: the result (heuristic)
int8_t sub_1418bad40(struct s_1418bad40_0 *a1, struct s_1418bad40_1 *a2, void *a3, struct s_141875d50_0 *a4)
{
    struct s_14185de70_0 *v1;
    struct s_14185de70_3 *v2;
    struct s_1418bad40_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v23, v25, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v43;
    uint64_t v17, v24, v27, v41, v42;
    uint32_t v18, v22, v38, v39, v40, v44;
    uint8_t v36;
    struct s_1418bad40_33 *v37;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint128_t local_1a0;
    uint128_t local_190;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_148[8];
    uint8_t local_140[40];
    uint8_t local_118[48];

    v1 = (struct s_14185de70_0 *)a2->f0x1d8_64;
    v2 = (struct s_14185de70_3 *)sub_1417bd820(a2);
    sub_14185de70(v1, &local_178, *(uint32_u *)a3, v2);
    sub_1418bc4c0(&local_178, a2, *(uint32_u *)a3);
    v3 = (struct s_1418bad40_32 *)sub_1417bd820(a1);
    v4 = a1->f0x1e4_f32;
    v5 = a1->f0x1e0_f32;
    v6 = a1->f0x1e8_f32;
    v7 = as_f32(local_168) - as_f32(local_174);
    v8 = as_f32(local_16c) - as_f32(local_178);
    v9 = as_f32(local_15c) - as_f32(local_174);
    v10 = as_f32(local_160) - as_f32(local_178);
    v11 = v3->f0x28_f32;
    v12 = as_f32(local_164) - as_f32(local_170);
    v13 = as_f32(local_158) - as_f32(local_170);
    v14 = v7 * v13 - v12 * v9;
    v15 = v12 * v10 - v8 * v13;
    local_1d0 = as_u32(v14);
    v16 = v8 * v9 - v7 * v10;
    local_1d8 = as_u32(v15);
    local_1d4 = as_u32(v16);
    v17 = (uint64_t)&local_170;
    v18 = 0;
    for (;;) {
        v19 = *(float_u *)(v17 - 8);
        v20 = *(float_u *)(v17 - 4);
        v21 = *(float_u *)v17;
        v22 = v18 + 1;
        v23 = v14 + v19 - v19;
        v24 = v18 != 2 ? v22 : 0;
        v25 = v15 + v20 - v20;
        v26 = v16 + v21 - v21;
        v27 = (uint64_t)local_118 + v24 * 12;
        v28 = *(float_u *)(v27 - 96) - v19;
        v29 = *(float_u *)(v27 - 92) - v20;
        v30 = *(float_u *)(v27 - 88) - v21;
        v31 = v28 * v26 - v30 * v23;
        v32 = v30 * v25 - v29 * v26;
        v33 = v29 * v23 - v28 * v25;
        v34 = f32_sqrt(v31 * v31 + v32 * v32 + v33 * v33);
        if (f32_lessgreater(v34, 0.0f)) {
            v35 = 1.0f / v34;
            v31 = v31 * v35;
            v33 = v33 * v35;
            v32 = v32 * v35;
        }
        if (!(v3->f0x24_f32 * v32 + v11 * v31 + v3->f0x2c_f32 * v33 + as_f32(as_u32(v32 * v19 + v31 * v20 + v33 * v21) ^ 0x80000000) >= f32_sqrt(v5 * v5 + v4 * v4 + v6 * v6))) {
            v36 = 0;
            break;
        }
        if (v22 >= 3) {
            sub_1417eec50(&local_1c8, &local_178, &local_16c, &local_160);
            v37 = (struct s_1418bad40_33 *)sub_1417bd820(a1);
            local_1b8 = v37->f0x24_32;
            local_1b4 = v37->f0x28_32;
            local_1b0 = v37->f0x2c_32;
            local_1a0 = *(uint128_u *)v37;
            v38 = a1->f0x1e0_32;
            local_190 = *(uint128_u *)((void *)v37 + 16);
            v39 = v37->f0x20_32;
            v40 = a1->f0x1e4_32;
            local_1ac = v38;
            local_1a4 = a1->f0x1e8_32;
            local_1a8 = v40;
            local_180 = v39;
            sub_1417f29c0(&local_1b8, local_148);
            v41 = (uint64_t)local_140;
            v42 = 0;
            do {
                v43 = as_f32(local_1c8) * *(float_u *)(v41 - 8) + as_f32(local_1c4) * *(float_u *)(v41 - 4) + as_f32(local_1c0) * *(float_u *)v41 + as_f32(local_1bc);
                if (!(v43 >= 0.0f)) {
                    sub_141875cf0(a4, a1, a2, v43, local_148 + v42 * 12, &local_1c8, 0xffff, 0xffff);
                }
                v44 = (uint32_t)v42 + 1;
                v41 = v41 + 12;
                v42 = v44;
            } while (v44 < 8);
            v36 = 1;
            break;
        }
        v17 = v17 + 12;
        v14 = as_f32(local_1d0);
        v15 = as_f32(local_1d8);
        v16 = as_f32(local_1d4);
        v18 = v22;
    }
    return v36;
}
