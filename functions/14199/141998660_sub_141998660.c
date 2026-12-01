/* sub_141998660 @ 0x141998660
 * 1262 bytes, 18 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199875b sub_1419b4250
 *   0x1419987fe sub_141998080
 *   0x141998a43 sub_141998b50
 *   0x141998a6f sub_141998180
 *   0x141998aa3 sub_141998ed0
 *   0x141998acc sub_141999280
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141998660(i8 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r13, r15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141998660_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998660_2) == 36, "");

struct s_141998660_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998660_3) == 24, "");

struct s_141998b50_0; /* likely: accessed elsewhere (types.h) */

// 0x141998660 sub_141998660 (1262 bytes)
// likely: the result (heuristic)
int32_t sub_141998660(uint8_t a1, struct s_141998b50_0 *a2, struct s_141998660_2 *a3, struct s_141998660_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v3, v4, v5, v6, v7, v9, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v2, v13, v16;
    uint128_t v8;
    uint32_t v10, v11, v12, v41, v42;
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
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0xc_f32 - a3->f0x0_f32;
    local_100 = as_u32(a3->f0x18_f32 - a3->f0x0_f32);
    v2 = a1;
    v3 = a3->f0x1c_f32 - a3->f0x4_f32;
    local_f0 = as_u32(v1);
    v4 = a3->f0x14_f32 - a3->f0x8_f32;
    local_fc = as_u32(v3);
    v5 = a3->f0x20_f32 - a3->f0x8_f32;
    local_e8 = as_u32(v4);
    v6 = a4->f0x10_f32 - a4->f0x4_f32;
    local_f8 = as_u32(v5);
    v7 = a3->f0x10_f32 - a3->f0x4_f32;
    local_dc = as_u32(v6);
    local_ec = as_u32(v7);
    local_e0 = as_u32(a4->f0xc_f32 - a4->f0x0_f32);
    local_d8 = as_u32(a4->f0x14_f32 - a4->f0x8_f32);
    v8 = sub_1419b4250(a4, &local_e0, a3, &local_f0, &local_100, &local_108, &shadow_3, &shadow_2);
    v9 = as_f32(a5);
    if (!(as_f32((uint32_t)v8) >= v9 * v9)) {
        if (!(as_f32((uint32_t)v8) > 0.001f)) {
            if ((uint8_t)sub_141998180(a1, a4, v9, a3, 0, &local_e0) == 0) {
                return 0;
            }
            v10 = a7;
            v11 = (uint32_t)sub_141998ed0(a2, a6, a4, a3, a3, &local_e0, v10);
            v12 = v10;
            v13 = (uint64_t)&local_e0;
        } else {
            v14 = as_f32(shadow_2);
            v15 = as_f32(shadow_3);
            sub_141998080(v2, v15, v14, /*out rax*/ &v16);
            if ((uint8_t)v16 == 0) {
                v17 = as_f32(local_108);
                v18 = a4->f0x0_f32;
                v19 = a4->f0x8_f32;
                v20 = a4->f0x4_f32;
                v21 = 1.0f - v15 - v14;
                v22 = v18 + (a4->f0xc_f32 - v18) * v17 - (v21 * a3->f0x0_f32 + v15 * a3->f0xc_f32 + v14 * a3->f0x18_f32);
                v23 = v20 + (a4->f0x10_f32 - v20) * v17 - (v21 * a3->f0x4_f32 + v15 * a3->f0x10_f32 + v14 * a3->f0x1c_f32);
                v24 = v19 + (a4->f0x14_f32 - v19) * v17 - (v21 * a3->f0x8_f32 + v15 * a3->f0x14_f32 + v14 * a3->f0x20_f32);
                v25 = f32_sqrt(v23 * v23 + v22 * v22 + v24 * v24);
                if (!f32_lessgreater(v25, 0.0f)) {
                    return 0;
                }
                v26 = 1.0f / v25;
                local_100 = as_u32(v22 * v26);
                local_fc = as_u32(v23 * v26);
                local_f8 = as_u32(v24 * v26);
            } else {
                v27 = a3->f0x14_f32 - a3->f0x8_f32;
                v28 = a3->f0xc_f32 - a3->f0x0_f32;
                v29 = a3->f0x10_f32 - a3->f0x4_f32;
                v30 = a3->f0x20_f32 - a3->f0x8_f32;
                v31 = a3->f0x1c_f32 - a3->f0x4_f32;
                v32 = a3->f0x18_f32 - a3->f0x0_f32;
                v33 = v29 * v30 - v27 * v31;
                v34 = v28 * v31 - v29 * v32;
                v35 = v27 * v32 - v28 * v30;
                v36 = v35 * v35 + v33 * v33 + v34 * v34;
                if (!(v36 > 0.0f)) {
                    v37 = 0.0f;
                    v38 = 0.0f;
                    v39 = 0.0f;
                } else {
                    v40 = 1.0f / f32_sqrt(v36);
                    v37 = v33 * v40;
                    v38 = v35 * v40;
                    v39 = v34 * v40;
                }
                local_100 = as_u32(v37);
                local_fc = as_u32(v38);
                local_f8 = as_u32(v39);
            }
            v41 = a7;
            v11 = (uint32_t)sub_141998b50(a2, a6, a4, v9, a3, &local_100, v41);
            v12 = v41;
            v13 = (uint64_t)&local_100;
        }
        v42 = v11 + (uint32_t)sub_141999280(a2, a6, a4, v9, a3, v13, v12);
        return v42;
    }
    return 0;
}
