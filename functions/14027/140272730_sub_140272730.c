/* sub_140272730 @ 0x140272730
 * 1287 bytes, 10 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140272ab9 sub_1402790d0
 *   0x140272b06 sqrtf (import)
 *   0x140272b43 acosf (import)
 *   0x140272bb5 sqrtf (import)
 *   0x140272be9 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140272730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140272730_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140272730_0) == 44, "");

struct s_140272730_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140272730_2) == 16, "");

struct s_140272730_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140272730_1) == 44, "");

// 0x140272730 sub_140272730 (1287 bytes)
// likely: the result (heuristic)
uint128_t sub_140272730(struct s_140272730_0 *a1, struct s_140272730_1 *a2, struct s_140272730_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v48, v49, v50, v52, v53, v55, v56, v57;
    uint128_t v46, v47, v51, v54, v58;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[16];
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

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x18_f32;
    v5 = a1->f0x28_f32;
    v6 = a1->f0x24_f32;
    v7 = a1->f0x20_f32;
    v8 = a1->f0x10_f32;
    v9 = v3 * v5 - v4 * v6;
    v10 = v7 * v4 - v8 * v5;
    v11 = v8 * v6 - v7 * v3;
    local_118 = as_u32(1.0f / (v10 * v2 + v9 * v1 + v11 * a1->f0x8_f32));
    v12 = as_f32(local_118);
    v13 = v12 * v11;
    v14 = a1->f0x8_f32;
    local_10c = as_u32((v1 * v3 - v2 * v8) * v12);
    local_110 = as_u32((v2 * v7 - v1 * v6) * v12);
    local_104 = as_u32((v14 * v8 - v1 * v4) * v12);
    local_114 = as_u32((v1 * v5 - v14 * v7) * v12);
    v15 = (v14 * v6 - v2 * v5) * v12;
    v16 = (v2 * v4 - v14 * v3) * v12;
    local_108 = as_u32(v15);
    v17 = v12 * v10;
    v18 = v12 * v9;
    v19 = a2->f0x0_f32;
    v20 = a2->f0x4_f32;
    v21 = a2->f0x8_f32;
    v22 = a2->f0x10_f32;
    v23 = a2->f0x14_f32;
    v24 = a2->f0x18_f32;
    v25 = a2->f0x20_f32;
    v26 = a2->f0x24_f32;
    v27 = a2->f0x28_f32;
    local_118 = as_u32(v18);
    local_dc = 0;
    local_cc = 0;
    v28 = as_f32(local_110) * v21;
    v29 = v15 * v19 + as_f32(local_114) * v20;
    local_e8 = as_u32(v18 * v19 + v17 * v20 + v13 * v21);
    v30 = as_f32(local_104);
    v31 = as_f32(local_10c) * v21;
    v32 = as_f32(local_118);
    v33 = as_f32(local_110);
    local_e4 = as_u32(v29 + v28);
    v34 = as_f32(local_108) * v22;
    local_e0 = as_u32(v16 * v19 + v30 * v20 + v31);
    v35 = v34 + as_f32(local_114) * v23;
    local_d8 = as_u32(v32 * v22 + v17 * v23 + v13 * v24);
    local_c8 = as_u32(v32 * v25 + v17 * v26 + v13 * v27);
    local_d4 = as_u32(v35 + v33 * v24);
    v36 = as_f32(local_10c);
    v37 = as_f32(local_114) * v26;
    local_d0 = as_u32(v16 * v22 + v30 * v23 + v36 * v24);
    v38 = as_f32(local_108) * v25 + v37 + v33 * v27;
    local_bc = 0;
    local_c4 = as_u32(v38);
    local_c0 = as_u32(v16 * v25 + v30 * v26 + v36 * v27);
    sub_1402790d0(&local_e8, local_f8);
    v39 = *(float_u *)local_f8;
    v40 = *(float_u *)&local_f8[4];
    v41 = *(float_u *)&local_f8[8];
    v42 = v41 * v41;
    v43 = *(float_u *)&local_f8[12];
    v44 = v40 * v40 + v39 * v39 + v42 + v43 * v43;
    if (0.0f > v44) {
        v45 = as_f32((uint32_t)sqrtf(v44, v42) /* likely */);
    } else {
        v45 = f32_sqrt(v44);
    }
    v46 = insert128(0x3f800000, as_u32(1.0f / v45), 0, 32);
    v47 = v_fmul32x4(*(uint128_u *)local_f8, v_shuffle32x4(v46, v46, 0, 0, 4, 4));
    v48 = f32_max_x86(-1.0f, as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7)));
    v49 = as_f32((uint32_t)acosf(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32), insert128(0xbf800000, as_u32(v48), 0, 32)) /* likely */);
    *(float_u *)a4 = v49 + v49;
    v50 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5));
    a3->f0xc_32 = 0;
    v51 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
    v52 = as_f32((uint32_t)v51) * as_f32((uint32_t)v51);
    v53 = as_f32((uint32_t)v47) * as_f32((uint32_t)v47) + v50 * v50 + v52;
    v54 = insert128(v47, as_u32(v53), 0, 32);
    if (!(1.4210855e-14f > v53)) {
        if (0.0f > v53) {
            v55 = as_f32((uint32_t)sqrtf(v54, insert128(v51, as_u32(v52), 0, 32)) /* likely */);
        } else {
            v55 = f32_sqrt(v53);
        }
        v56 = 1.0f / v55;
        v57 = v56 * as_f32((uint32_t)v47);
        a3->f0x0_f32 = v57;
        a3->f0x4_f32 = v50 * v56;
        a3->f0x8_f32 = v56 * as_f32((uint32_t)v51);
        v58 = insert128(0x3f800000, as_u32(v57), 0, 32);
    } else {
        a3->f0x0_64 = 0x3f800000;
        a3->f0x8_32 = 0;
        v58 = 0x28800000;
    }
    return v58;
}
