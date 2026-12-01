/* sub_1402a5210 @ 0x1402a5210
 * 2271 bytes, 4 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a52f9 (indirect)
 *   0x1402a5306 (indirect)
 *   0x1402a53e8 sub_1402a7a20
 *   0x1402a541d sub_14027a650
 *   0x1402a5698 sub_14027a650
 *   0x1402a588f (indirect)
 *   0x1402a5a8f (indirect)
 *   0x1402a5a9c __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a62058 g_141a62058 stored
 * class: class_141a62048 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402a5210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62068; /* likely: a class, its layout is in types.h */

struct s_1402a5210_2 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5210_2) == 60, "");

struct class_141a62048; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

struct s_1402a5210_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[4];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[27];
    uint16_t f0x160_16;
    uint8_t _pad_0x162[2];
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[11];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5210_32) == 385, "");

struct s_1402a5210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5210_33) == 12, "");

struct s_1402a5210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5210_34) == 12, "");

struct s_1402a5210_35 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5210_35) == 60, "");

struct s_1402a5210_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402a5210_36) == 44, "");

// 0x1402a5210 sub_1402a5210 (2271 bytes)
// likely: that there is no result (heuristic)
void sub_1402a5210(struct class_141a62048 *this, void *a2, struct s_1402a5210_2 *a3, struct class_141a62068 *a4)
{
    struct s_1402a5210_34 *v1, *v69, *v73;
    struct s_1402a5210_35 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63;
    struct s_1402a5210_36 *v26;
    struct s_1402a5210_32 *v64;
    uint64_t v65, v66;
    struct s_1402a5210_33 *v67, *v71;
    uint128_t v68, v70;
    uint32_t v72, v74;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108;
    uint32_t local_100;
    uint32_t local_f4;
    uint32_t local_f0;

    if (this->f0x20_64 == 0) {
        v1 = (struct s_1402a5210_34 *)this->f0x18_64;
        *(uint128_u *)local_198 = *(uint128_u *)a2;
        *(uint128_u *)local_188 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)local_178 = *(uint128_u *)(a2 + 32);
        *(uint128_u *)local_168 = *(uint128_u *)(a2 + 48);
        v2 = (struct s_1402a5210_35 *)sub_14027a650(a3, &local_158);
        v3 = v2->f0x4_f32;
        v4 = v2->f0x0_f32;
        local_298 = as_u32(v4);
        v5 = v2->f0x14_f32;
        v6 = v2->f0x10_f32;
        local_290 = as_u32(v6);
        v7 = v2->f0x18_f32;
        v8 = v2->f0x24_f32;
        v9 = v2->f0x20_f32;
        local_28c = as_u32(v9);
        v10 = v2->f0x28_f32;
        v11 = *(float_u *)local_168;
        v12 = *(float_u *)&local_168[4];
        v13 = *(float_u *)&local_168[8];
        local_280 = as_u32(v4 * v11 + v3 * v12 + v2->f0x8_f32 * v13 + v2->f0x30_f32);
        local_278 = as_u32(v6 * v11 + v5 * v12 + v7 * v13 + v2->f0x34_f32);
        local_26c = as_u32(v9 * v11 + v8 * v12 + v10 * v13 + v2->f0x38_f32);
        v14 = *(float_u *)&local_188[8];
        v15 = *(float_u *)&local_198[8];
        v16 = *(float_u *)&local_178[8];
        local_270 = as_u32(v8 * v14 + v9 * v15 + v10 * v16);
        v17 = *(float_u *)&local_198[4];
        v18 = *(float_u *)&local_188[4];
        v19 = *(float_u *)&local_178[4];
        local_274 = as_u32(v9 * v17 + v8 * v18 + v10 * v19);
        v20 = *(float_u *)local_198;
        v21 = *(float_u *)local_188;
        v22 = *(float_u *)local_178;
        local_28c = as_u32(as_f32(local_28c) * v20 + v8 * v21 + v10 * v22);
        v23 = as_f32(local_290);
        local_27c = as_u32(v23 * v15 + v5 * v14 + v7 * v16);
        local_294 = as_u32(v23 * v17 + v5 * v18 + v7 * v19);
        local_290 = as_u32(v23 * v20 + v5 * v21 + v7 * v22);
        v24 = as_f32(local_298);
        v25 = v2->f0x8_f32;
        local_284 = as_u32(v24 * v15 + v3 * v14 + v25 * v16);
        local_288 = as_u32(v24 * v17 + v3 * v18 + v25 * v19);
        local_298 = as_u32(v24 * v20 + v3 * v21 + v25 * v22);
        v26 = (struct s_1402a5210_36 *)sub_14027a650(local_198, &local_158);
        v27 = a3->f0x4_f32;
        v28 = a3->f0x24_f32;
        v29 = a3->f0x0_f32;
        v30 = a3->f0x20_f32;
        v31 = v26->f0x18_f32;
        v32 = v26->f0x10_f32;
        v33 = v26->f0x14_f32;
        v34 = v26->f0x8_f32;
        v35 = v26->f0x0_f32;
        v36 = v26->f0x4_f32;
        local_268 = as_u32((a3->f0x14_f32 * v36 + v27 * v35 + v28 * v34) * -0.0f + (a3->f0x10_f32 * v36 + v29 * v35 + v30 * v34) * -0.0f - (a3->f0x18_f32 * v36 + a3->f0x8_f32 * v35 + a3->f0x28_f32 * v34) * 1.0f);
        v37 = a3->f0x10_f32;
        v38 = a3->f0x14_f32;
        v39 = a3->f0x8_f32;
        v40 = a3->f0x28_f32;
        local_264 = as_u32((v32 * v29 + v33 * v37 + v31 * v30) * -0.0f + (v32 * v27 + v33 * v38 + v31 * v28) * -0.0f - (v32 * v39 + v33 * a3->f0x18_f32 + v31 * v40) * 1.0f);
        v41 = v26->f0x24_f32;
        v42 = v26->f0x20_f32;
        v43 = v26->f0x28_f32;
        v44 = (a3->f0x18_f32 * v41 + v39 * v42 + v40 * v43) * 1.0f;
        local_260 = as_u32((v37 * v41 + v29 * v42 + v30 * v43) * -0.0f + (v38 * v41 + v27 * v42 + v28 * v43) * -0.0f - v44);
        local_25c = 0;
        VCALL(v1, 16)(v1, &local_238, &local_268, v44) /* likely */;
        v45 = as_f32(local_238);
        v46 = as_f32(local_234);
        v47 = as_f32(local_230);
        v48 = as_f32(local_298) * v45 + as_f32(local_288) * v46 + as_f32(local_284) * v47 + as_f32(local_280);
        v49 = as_f32(local_294) * v46 + as_f32(local_290) * v45 + v47 * as_f32(local_27c) + as_f32(local_278);
        v50 = v45 * as_f32(local_28c) + v46 * as_f32(local_274) + as_f32(local_270) * v47 + as_f32(local_26c);
        v51 = v49 * 0.0f + v48 * 0.0f + v50 - 0.0f;
        v52 = v51 * 0.0f;
        v53 = v49 - v52;
        local_294 = as_u32(v53);
        v54 = a3->f0x4_f32;
        v55 = v48 - v52;
        v56 = a3->f0x0_f32;
        v57 = v50 - v51;
        v58 = a3->f0x14_f32;
        v59 = a3->f0x10_f32;
        v60 = a3->f0x18_f32;
        v61 = a3->f0x24_f32;
        v62 = a3->f0x20_f32;
        v63 = a3->f0x28_f32;
        local_258 = as_u32(v55 * v56 + v53 * v54 + v57 * a3->f0x8_f32 + a3->f0x30_f32);
        local_254 = as_u32(v59 * v55 + v58 * as_f32(local_294) + v60 * v57 + a3->f0x34_f32);
        local_250 = as_u32(v62 * v55 + v61 * as_f32(local_294) + v63 * v57 + a3->f0x38_f32);
        local_24c = 0;
        local_248 = as_u32(v56 * 0.0f + v54 * 0.0f + a3->f0x8_f32);
        local_244 = as_u32(v59 * 0.0f + v58 * 0.0f + v60);
        local_240 = as_u32(v62 * 0.0f + v61 * 0.0f + v63);
        local_23c = 0;
        a4->vt->vf3__purecall(a4, &local_248, &local_258, v51) /* likely */;
    } else {
        v64 = (struct s_1402a5210_32 *)this->f0x8_64;
        v64->f0x144_8 = 0;
        v64->f0x0_32 = 0;
        v64->f0x180_8 = 1;
        v64->f0x130_32 = 0x5d5e0b6b;
        v64->f0x134_32 = 0x5d5e0b6b;
        v64->f0x138_64 = 0x5d5e0b6b;
        v64->f0x174_8 = 0;
        v64->f0x164_64 = 0;
        v64->f0x16c_64 = 0;
        v64->f0x160_16 = v64->f0x160_16 & 0xfff0;
        v65 = this->f0x10_64;
        v66 = this->f0x8_64;
        v67 = (struct s_1402a5210_33 *)this->f0x20_64;
        v68 = VCALL(v67, 12)(v67) /* likely */;
        v69 = (struct s_1402a5210_34 *)this->f0x18_64;
        v70 = VCALL(v69, 12)(v69) /* likely */;
        v71 = (struct s_1402a5210_33 *)this->f0x20_64;
        v72 = v71->f0x8_32;
        v73 = (struct s_1402a5210_34 *)this->f0x18_64;
        v74 = v73->f0x8_32;
        local_158 = (uint64_t)&g_141a62058;
        local_148 = 0x3f80000000000000;
        local_138 = v65;
        local_130 = v66;
        local_128 = (uint64_t)v73;
        local_120 = (uint64_t)v71;
        local_118 = v74;
        local_114 = v72;
        local_110 = v70;
        local_10c = v68;
        local_108 = 0;
        local_100 = 0xffffffff;
        local_f4 = 1;
        local_f0 = 1;
        local_1a8 = 0x5d5e0b6b;
        local_228 = *(uint128_u *)a2;
        local_218 = *(uint128_u *)(a2 + 16);
        local_208 = *(uint128_u *)(a2 + 32);
        local_1f8 = *(uint128_u *)(a2 + 48);
        local_1e8 = *(uint128_u *)a3;
        local_1d8 = *(uint128_u *)&a3->f0x10_32;
        local_1c8 = *(uint128_u *)&a3->f0x20_32;
        local_1b8 = *(uint128_u *)&a3->f0x30_32;
        sub_1402a7a20(&local_158, &local_228, a4, 0);
    }
    return;
}
