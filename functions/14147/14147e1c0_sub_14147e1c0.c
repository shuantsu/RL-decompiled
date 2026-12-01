/* sub_14147e1c0 @ 0x14147e1c0
 * 1514 bytes, 43 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147e280 memcmp (import)
 *   0x14147e331 sqrtf (import)
 *   0x14147e35f sqrtf (import)
 *   0x14147e392 sqrtf (import)
 *   0x14147e3b7 sqrtf (import)
 *   0x14147e3e1 atan2f (import)
 *   0x14147e3f1 atan2f (import)
 *   0x14147e4ae sqrtf (import)
 *   0x14147e4d7 sqrtf (import)
 *   0x14147e509 sqrtf (import)
 *   0x14147e529 sqrtf (import)
 *   0x14147e555 atan2f (import)
 *   0x14147e565 atan2f (import)
 *   0x14147e5c7 sub_141459650
 *   0x14147e715 sub_1413646c0
 *   0x14147e722 sub_141360190
 *   0x14147e730 sub_141360190
 *   0x14147e747 sub_141370c80
 *   0x14147e758 sub_141370d80
 *   0x14147e763 sub_141370b50
 *   0x14147e771 sub_141370c80
 *   0x14147e793 __security_check_cookie
 * structure: 27 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 *   0x1423a1242 g_1423a1242 read|addr|indexed 1
 *   0x1423a1243 g_1423a1243 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_14147e1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147e1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_0) == 168, "");

struct s_14147e1c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_2) == 32, "");

struct s_14147e1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_32) == 16, "");

struct s_14147e1c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_33) == 32, "");

struct s_14147e1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_34) == 16, "");

struct s_14147e1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141459650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_35) == 72, "");

struct s_141459650_0; /* likely: accessed elsewhere (types.h) */

struct s_14147e1c0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_36) == 32, "");

struct s_14147e1c0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e1c0_37) == 32, "");

// 0x14147e1c0 sub_14147e1c0 (1514 bytes)
// likely: the result (heuristic)
int8_t sub_14147e1c0(struct s_14147e1c0_0 *a1, uint64_t a2, struct s_14147e1c0_2 *a3, uint8_t a4)
{
    uint8_t v1, v18, v29, v36, v46, v57, v58;
    struct s_14147e1c0_32 *v2, *v4, *v59, *v62;
    struct s_14147e1c0_33 *v3;
    float v5, v6, v8, v9, v10, v11, v14, v15, v17, v19, v20, v23, v24, v26, v28, v31, v34, v37, v38, v42,
        v43, v44, v45, v47, v48, v49, v51, v52, v53, v54, v56;
    uint128_t v7, v12, v13, v16, v21, v22, v25, v27, v35, v39, v40, v41, v50, v55;
    struct s_14147e1c0_34 *v30;
    uint64_t v32, v33, v72;
    struct s_14147e1c0_36 *v60;
    void *v61;
    struct s_14147e1c0_37 *v63;
    uint32_t v64, v65, v66, v67, v68, v69, v70, v71;
    uint8_t local_128;
    uint8_t local_127;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[16];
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
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    local_118 = (uint64_t)a1;
    v1 = 0;
    v2 = *(ptr_u *)a1->f0xa0_64;
    if ((v2->f0xf_8 & 4) != 0) {
        v3 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1242 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
    } else {
        v3 = (struct s_14147e1c0_33 *)&g_1422b5a40;
    }
    *(uint128_u *)local_108 = 0;
    *(uint128_u *)local_f8 = 0;
    if (a4 == 0) {
        v4 = *(ptr_u *)a1->f0xa0_64;
        local_120 = (uint64_t)v4;
        if ((v4->f0xf_8 & 4) != 0) {
            if ((uint32_t)memcmp(v3, local_108, 32) /* likely */ != 0) {
                v5 = a3->f0xc_f32;
                v6 = v3->f0xc_f32;
                if (!(v5 + 0.0001f >= v6)) {
                    v7 = (uint128_t)as_u32(v6);
                    local_128 = 1;
                } else if (!(v6 >= v5 - 0.0001f)) {
                    v7 = (uint128_t)as_u32(v6);
                    local_128 = 1;
                } else {
                    v8 = a3->f0x1c_f32;
                    v9 = v3->f0x1c_f32;
                    if (!(v8 + 0.0001f >= v9)) {
                        v7 = (uint128_t)as_u32(v9);
                        local_128 = 1;
                    } else {
                        local_128 = 0;
                        if (v9 >= v8 - 0.0001f) {
                            v7 = (uint128_t)as_u32(v9);
                        } else {
                            v7 = (uint128_t)as_u32(v9);
                            local_128 = 1;
                        }
                    }
                }
                v10 = v3->f0x10_f32;
                v11 = v3->f0x0_f32;
                v12 = (uint128_t)as_u32(v11 * v11 + v10 * v10);
                v13 = sqrtf(v12, v12, v7) /* likely */;
                v14 = a3->f0x10_f32;
                v15 = a3->f0x0_f32;
                v16 = (uint128_t)as_u32(v15 * v15 + v14 * v14);
                v17 = as_f32((uint32_t)sqrtf(v16) /* likely */);
                if (!(v17 + 0.0001f >= as_f32((uint32_t)v13))) {
                    v18 = 1;
                } else if (!(as_f32((uint32_t)v13) >= v17 - 0.0001f)) {
                    v18 = 1;
                } else {
                    v19 = v3->f0x4_f32;
                    v20 = v3->f0x14_f32;
                    v21 = (uint128_t)as_u32(v19 * v19 + v20 * v20);
                    v22 = sqrtf(v21) /* likely */;
                    v23 = a3->f0x4_f32;
                    v24 = a3->f0x14_f32;
                    v25 = (uint128_t)as_u32(v23 * v23 + v24 * v24);
                    v26 = as_f32((uint32_t)sqrtf(v25) /* likely */);
                    if (!(v26 + 0.0001f >= as_f32((uint32_t)v22))) {
                        v18 = 1;
                    } else if (!(as_f32((uint32_t)v22) >= v26 - 0.0001f)) {
                        v18 = 1;
                    } else {
                        v18 = 0;
                    }
                }
                v27 = atan2f(v10, v11) /* likely */;
                v28 = as_f32((uint32_t)atan2f(v14, v15) /* likely */);
                if (!(v28 + 0.0001f >= as_f32((uint32_t)v27))) {
                    v29 = 0;
                } else if (as_f32((uint32_t)v27) >= v28 - 0.0001f) {
                    v29 = 1;
                } else {
                    v29 = 0;
                }
                v30 = (struct s_14147e1c0_34 *)local_120;
                v31 = *(float_u *)(a2 + 12);
                local_127 = v29 == 0;
                v32 = (uint64_t)((uint32_t)v30->f0xf_8 & 0xf) * 5;
                v33 = (((uint64_t)*(uint8_t *)(g_1423a1244 + v32) + 1) << 4) + (uint64_t)v30;
                v34 = *(float_u *)(v33 + 12);
                if (!(v31 + 0.0001f >= v34)) {
                    v35 = (uint128_t)as_u32(v34);
                    v36 = 1;
                } else if (!(v34 >= v31 - 0.0001f)) {
                    v35 = (uint128_t)as_u32(v34);
                    v36 = 1;
                } else {
                    v37 = *(float_u *)(a2 + 28);
                    v38 = *(float_u *)(v33 + 28);
                    if (!(v37 + 0.0001f >= v38)) {
                        v35 = (uint128_t)as_u32(v38);
                        v36 = 1;
                    } else if (v38 >= v37 - 0.0001f) {
                        v36 = 0;
                        v35 = (uint128_t)as_u32(v38);
                    } else {
                        v35 = (uint128_t)as_u32(v38);
                        v36 = 1;
                    }
                }
                v39 = *(uint32_u *)(v33 + 16);
                v40 = *(uint32_u *)v33;
                local_128 = local_128 | v36;
                v41 = sqrtf(v32, v30, v35) /* likely */;
                v42 = *(float_u *)(a2 + 16);
                v43 = *(float_u *)a2;
                v44 = v42 * v42;
                v45 = as_f32((uint32_t)sqrtf(v43 * v43 + v44, v44) /* likely */);
                if (!(v45 + 0.0001f >= as_f32((uint32_t)v41))) {
                    v46 = 1;
                } else if (!(as_f32((uint32_t)v41) >= v45 - 0.0001f)) {
                    v46 = 1;
                } else {
                    v47 = *(float_u *)(v33 + 20);
                    v48 = *(float_u *)(v33 + 4);
                    v49 = v47 * v47;
                    v50 = sqrtf(v48 * v48 + v49, v49) /* likely */;
                    v51 = *(float_u *)(a2 + 20);
                    v52 = *(float_u *)(a2 + 4);
                    v53 = v51 * v51;
                    v54 = as_f32((uint32_t)sqrtf(v52 * v52 + v53, v53) /* likely */);
                    if (!(v54 + 0.0001f >= as_f32((uint32_t)v50))) {
                        v46 = 1;
                    } else if (as_f32((uint32_t)v50) >= v54 - 0.0001f) {
                        v46 = 0;
                    } else {
                        v46 = 1;
                    }
                }
                v55 = atan2f(v39, v40) /* likely */;
                v56 = as_f32((uint32_t)atan2f(v42, v43) /* likely */);
                if (!(v56 + 0.0001f >= as_f32((uint32_t)v55))) {
                    v57 = 0;
                } else if (as_f32((uint32_t)v55) >= v56 - 0.0001f) {
                    v57 = 1;
                } else {
                    v57 = 0;
                }
                v58 = (uint8_t)sub_141459650(*(uint64_u *)(local_118 + 64), local_128, (v57 == 0) | local_127, v18 | v46) /* likely */;
                if (v58 != 0) {
                    v59 = *(ptr_u *)a1->f0xa0_64;
                    if ((v59->f0xf_8 & 8) == 0) {
                        v60 = NULL;
                    } else {
                        v60 = (void *)v59 + (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v59->f0xf_8 & 0xf) * 5) + 1) << 4);
                    }
                    v61 = (void *)a1->f0xa0_64;
                    local_c8 = v60->f0x0_32;
                    local_c4 = v60->f0x4_32;
                    local_c0 = v60->f0x8_32;
                    local_bc = v60->f0xc_32;
                    local_b8 = v60->f0x10_32;
                    local_b4 = v60->f0x14_32;
                    local_b0 = v60->f0x18_32;
                    local_ac = v60->f0x1c_32;
                    v62 = *(ptr_u *)v61;
                    if ((v62->f0xf_8 & 4) == 0) {
                        v63 = (struct s_14147e1c0_37 *)&g_1422b5a40;
                    } else {
                        v63 = (void *)v62 + (((uint64_t)*(uint8_t *)(g_1423a1242 + (uint64_t)((uint32_t)v62->f0xf_8 & 0xf) * 5) + 1) << 4);
                    }
                    v64 = v63->f0x0_32;
                    local_e8 = v64;
                    v65 = v63->f0x4_32;
                    local_e4 = v65;
                    v66 = v63->f0x8_32;
                    local_e0 = v66;
                    v67 = v63->f0xc_32;
                    local_dc = v67;
                    v68 = v63->f0x10_32;
                    local_d8 = v68;
                    v69 = v63->f0x14_32;
                    local_d4 = v69;
                    v70 = v63->f0x18_32;
                    local_d0 = v70;
                    v71 = v63->f0x1c_32;
                    local_cc = v71;
                    *(uint32_u *)&local_f8[12] = v71;
                    *(uint32_u *)local_108 = v64;
                    *(uint32_u *)&local_108[4] = v65;
                    *(uint32_u *)&local_108[8] = v66;
                    *(uint32_u *)&local_108[12] = v67;
                    *(uint32_u *)local_f8 = v68;
                    *(uint32_u *)&local_f8[4] = v69;
                    *(uint32_u *)&local_f8[8] = v70;
                    sub_1413646c0(&local_e8, local_108);
                    sub_141360190(&local_e8, a3);
                    sub_141360190(&local_c8, &local_e8);
                    v72 = (uint64_t)&local_c8;
                    v1 = v58;
                    goto L_b40;
                }
                v1 = v58;
            }
        }
    }
    sub_141370c80((void *)a1 + 160, a3, 1);
    sub_141370d80((void *)a1 + 160, a2, 32) /* likely */;
    v72 = a2;
L_b40:
    sub_141370b50((void *)a1 + 160, v72);
    sub_141370c80((void *)a1 + 160, a2, 0);
    return v1 == 0;
}
