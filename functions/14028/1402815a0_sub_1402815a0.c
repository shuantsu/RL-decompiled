/* sub_1402815a0 @ 0x1402815a0
 * 2009 bytes, 83 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028168c sqrtf (import)
 *   0x140281cc0 (indirect)
 * structure: 38 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423afe04 g_1423afe04 read|write 4
 * interface:
 *   signature: void sub_1402815a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402815a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_3) == 16, "");

struct s_1402815a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_2) == 12, "");

struct s_1402815a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x3c[132];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_0) == 200, "");

struct s_1402815a0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_32) == 16, "");

struct s_1402815a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_33) == 12, "");

struct s_1402815a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_34) == 12, "");

struct s_1402815a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_35) == 12, "");

struct s_1402815a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402815a0_36) == 12, "");

// 0x1402815a0 sub_1402815a0 (2009 bytes)
// likely: that there is no result (heuristic)
void sub_1402815a0(struct s_1402815a0_0 *a1, void *a2, struct s_1402815a0_2 *a3, struct s_1402815a0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v46, v47, v48, v56, v59, v60, v61, v63, v64, v96, v101;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52,
        v53, v55, v57, v58, v62, v74, v76, v77, v78, v79, v82, v83, v85, v86, v88, v89, v90, v91, v92,
        v94, v95;
    struct s_1402815a0_32 *v8;
    uint128_t v17, v33, v34, v35, v36;
    struct s_1402815a0_33 *v24;
    struct s_1402815a0_34 *v29;
    uint32_t v49, v54, v65, v72, v97;
    uint16_t v66, v67, v68, v69, v70, v71, v75, v81;
    struct s_1402815a0_35 *v73;
    struct s_1402815a0_36 *v80;
    bool v84, v87, v93;
    uint64_t v98, v100;
    void *v99;
    uint8_t local_158[32];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint8_t local_f8[4];
    uint32_t local_f4;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a7;
    v2 = a4->f0x0_f32;
    v3 = v2 - a3->f0x0_f32;
    v4 = a4->f0x4_f32;
    v5 = v4 - a3->f0x4_f32;
    v6 = a4->f0x8_f32;
    v7 = v6 - a3->f0x8_f32;
    v8 = (struct s_1402815a0_32 *)(((int64_t)v1 << 4) + a1->f0xc0_64);
    v9 = v7 * v7;
    v10 = v5 * v5 + v3 * v3 + v9;
    if (0.0f > v10) {
        v11 = as_f32((uint32_t)sqrtf(v10, v9) /* likely */);
    } else {
        v11 = f32_sqrt(v10);
    }
    v12 = 1.0f / v11;
    v13 = v12 * v3;
    v14 = v12 * v7;
    v15 = v12 * v5;
    local_108 = as_u32(v13 * v3 + v15 * v5 + v14 * v7);
    if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
        shadow_2 = as_u32(1.0f / v13);
    } else {
        shadow_2 = 0x5d5e0b6b;
    }
    if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        shadow_3 = as_u32(1.0f / v15);
    } else {
        shadow_3 = 0x5d5e0b6b;
    }
    if (f32_unordered(v14, 0.0f)) {
        v16 = 1.0f / v14;
    } else if (!f32_lessgreater(v14, 0.0f)) {
        v16 = 1e18f;
    } else {
        v16 = 1.0f / v14;
    }
    v17 = *(uint128_u *)a3;
    *(uint128_u *)local_118 = v17;
    *(uint128_u *)local_138 = v17;
    if (!(as_f32((uint32_t)v17) > v2)) {
        v18 = as_f32((uint32_t)v17);
    } else {
        v18 = v2;
    }
    v19 = *(float_u *)&local_118[4];
    if (v19 > v4) {
        v19 = v4;
    }
    v20 = *(float_u *)&local_118[8];
    if (v20 > v6) {
        v20 = v6;
    }
    v21 = a4->f0xc_f32;
    if (*(float_u *)&local_118[12] > v21) {
        *(float_u *)&local_118[12] = v21;
    }
    if (!(v2 > as_f32((uint32_t)v17))) {
        v2 = as_f32((uint32_t)v17);
    }
    v22 = *(float_u *)&local_138[4];
    if (v4 > v22) {
        v22 = v4;
    }
    v23 = *(float_u *)&local_138[8];
    if (v6 > v23) {
        v23 = v6;
    }
    if (v21 > *(float_u *)&local_138[12]) {
        *(float_u *)&local_138[12] = v21;
    }
    v24 = (struct s_1402815a0_33 *)a5;
    v25 = a1->f0x10_f32;
    v26 = v18 + v24->f0x0_f32;
    v27 = v19 + v24->f0x4_f32;
    v28 = v20 + v24->f0x8_f32;
    v29 = (struct s_1402815a0_34 *)a6;
    v30 = v23 + v29->f0x8_f32;
    v31 = v2 + v29->f0x0_f32;
    v32 = v22 + v29->f0x4_f32;
    *(float_u *)local_118 = v26;
    *(float_u *)&local_138[8] = v30;
    v33 = *(uint128_u *)local_118;
    v34 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v27), 0, 32);
    *(float_u *)local_138 = v31;
    v35 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v28), 0, 32);
    *(float_u *)&local_138[4] = v32;
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    *(uint128_u *)local_118 = v36;
    *(uint128_u *)local_118 = v36;
    if (!(v25 > v26)) {
        v37 = *(float_u *)local_118;
    } else {
        v26 = v25;
        v37 = v25;
    }
    v38 = a1->f0x14_f32;
    if (!(v38 > v27)) {
        v39 = *(float_u *)&local_118[4];
    } else {
        v27 = v38;
        v39 = v38;
    }
    v40 = a1->f0x18_f32;
    if (!(v40 > v28)) {
        v41 = *(float_u *)&local_118[8];
    } else {
        v28 = v40;
        v41 = v40;
    }
    v42 = a1->f0x20_f32;
    if (v26 > v42) {
        v37 = v42;
    }
    v43 = a1->f0x24_f32;
    if (v27 > v43) {
        v39 = v43;
    }
    v44 = a1->f0x28_f32;
    if (v28 > v44) {
        v41 = v44;
    }
    v45 = (v41 - v40) * a1->f0x38_f32;
    v46 = f32_to_i32_trunc((v37 - v25) * a1->f0x30_f32);
    v47 = f32_to_i32_trunc((v39 - v38) * a1->f0x34_f32);
    *(uint32_u *)local_f8 = ((uint64_t)(uint32_t)v46 & 0xffffffffffff0000) | ((uint16_t)v46 & 0xfffe);
    v48 = f32_to_i32_trunc(v45);
    v49 = ((uint64_t)(uint32_t)v47 & 0xffffffffffff0000) | ((uint16_t)v47 & 0xfffe);
    local_f4 = v49;
    *(uint128_u *)local_138 = *(uint128_u *)local_138;
    local_104 = ((uint64_t)(uint32_t)v48 & 0xffffffffffff0000) | ((uint16_t)v48 & 0xfffe);
    if (!(v25 > v31)) {
        v50 = *(float_u *)local_138;
    } else {
        v31 = v25;
        v50 = v25;
    }
    v51 = *(float_u *)&local_138[4];
    if (!(v38 > v51)) {
        v52 = v51;
    } else {
        v51 = v38;
        v52 = v38;
    }
    v53 = *(float_u *)&local_138[8];
    a7 = as_u32(v53);
    *(float_u *)shadow_0 = v53;
    if (!(v40 > v53)) {
        v54 = as_u32(v53);
        v55 = v53;
    } else {
        a7 = as_u32(v40);
        *(float_u *)shadow_0 = v40;
        v54 = as_u32(v40);
        v53 = v40;
        v55 = v40;
    }
    if (v31 > v42) {
        v54 = *(uint32_u *)shadow_0;
        v50 = v42;
        v55 = as_f32(a7);
    }
    if (v51 > v43) {
        v52 = v43;
        v55 = as_f32(v54);
    }
    if (v53 > v44) {
        v55 = v44;
    }
    v56 = a8;
    v57 = (v52 - v38) * a1->f0x34_f32 + 1.0f;
    v58 = (v55 - v40) * a1->f0x38_f32 + 1.0f;
    v59 = f32_to_i32_trunc((v50 - v25) * a1->f0x30_f32 + 1.0f);
    *(uint32_u *)local_fc = ((uint64_t)(uint32_t)v59 & 0xffffffffffff0000) | ((uint16_t)v59 | 1);
    v60 = f32_to_i32_trunc(v57);
    *(uint32_u *)shadow_0 = ((uint64_t)(uint32_t)v60 & 0xffffffffffff0000) | ((uint16_t)v60 | 1);
    v61 = f32_to_i32_trunc(v58);
    *(uint32_u *)local_100 = ((uint64_t)(uint32_t)v61 & 0xffffffffffff0000) | ((uint16_t)v61 | 1);
    v62 = as_f32(local_108);
    v63 = 0;
    v64 = v1;
    while (v64 < v56) {
        v65 = v8->f0xc_32;
        v66 = v8->f0x2_16;
        v67 = v8->f0x4_16;
        v68 = v8->f0x6_16;
        v69 = local_104;
        v70 = v8->f0xa_16;
        a7 = v63 + 1;
        v71 = v8->f0x0_16;
        if ((int32_t)-((*(uint16_u *)local_fc >= v71 ? (*(uint16_u *)shadow_0 >= v66 ? (v69 <= v70) & (uint32_t)((uint16_t)v49 <= v8->f0x8_16) : 0) & (*(uint16_u *)local_100 >= v67) : 0) & (*(uint16_u *)local_f8 <= v68)) > -1) {
            v72 = 0;
        } else {
            v73 = (struct s_1402815a0_35 *)a6;
            v74 = as_f32(shadow_2);
            v75 = v8->f0x8_16;
            v76 = as_f32(shadow_3);
            v77 = a3->f0x4_f32;
            *(uint32_u *)&local_138[12] = 0;
            local_11c = 0;
            v78 = as_f32((uint32_t)v_sitof32x4((uint128_t)v66)) / a1->f0x34_f32 + a1->f0x14_f32;
            *(float_u *)local_138 = as_f32((uint32_t)v_sitof32x4((uint128_t)v71)) / a1->f0x30_f32 + a1->f0x10_f32 - v73->f0x0_f32;
            *(float_u *)&local_138[4] = v78 - v73->f0x4_f32;
            v79 = as_f32((uint32_t)v_sitof32x4((uint128_t)v68)) / a1->f0x30_f32;
            v80 = (struct s_1402815a0_36 *)a5;
            *(float_u *)&local_138[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)v67)) / a1->f0x38_f32 + a1->f0x18_f32 - v73->f0x8_f32;
            v81 = v8->f0xa_16;
            v82 = as_f32((uint32_t)v_sitof32x4((uint128_t)v75)) / a1->f0x34_f32;
            local_128 = as_u32(v79 + a1->f0x10_f32 - v80->f0x0_f32);
            v83 = as_f32((uint32_t)v_sitof32x4((uint128_t)v81)) / a1->f0x38_f32 + a1->f0x18_f32;
            local_124 = as_u32(v82 + a1->f0x14_f32 - v80->f0x4_f32);
            v84 = 0.0f > v74;
            local_120 = as_u32(v83 - v80->f0x8_f32);
            v85 = (*(float_u *)(local_158 + (v84 ? (uint32_t)16 : 0) + 32) - a3->f0x0_f32) * v74;
            v86 = (*(float_u *)(local_158 + ((uint64_t)((v84 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 32) - a3->f0x0_f32) * v74;
            v87 = 0.0f > v76;
            v88 = (*(float_u *)(local_158 + ((uint64_t)((v87 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 36) - v77) * v76;
            if (v85 > v88) {
                v72 = 0;
            } else {
                v89 = (*(float_u *)(local_158 + (v87 ? (uint32_t)16 : 0) + 36) - v77) * v76;
                if (v89 > v86) {
                    v72 = 0;
                } else {
                    v90 = a3->f0x8_f32;
                    v91 = f32_max_x86(v89, v85);
                    v92 = f32_min_x86(v88, v86);
                    v93 = 0.0f > v16;
                    v94 = (*(float_u *)(local_158 + ((uint64_t)((v93 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 40) - v90) * v16;
                    if (v91 > v94) {
                        v72 = 0;
                    } else {
                        v95 = (*(float_u *)(local_158 + (v93 ? (uint32_t)16 : 0) + 40) - v90) * v16;
                        if (v95 > v92) {
                            v72 = 0;
                        } else if (!(v62 > f32_max_x86(v95, v91))) {
                            v72 = 0;
                        } else if (!(f32_min_x86(v94, v92) > 0.0f)) {
                            v72 = 0;
                        } else {
                            v72 = 1;
                        }
                    }
                }
            }
        }
        if ((uint8_t)(v65 >> 31) != 0) {
            if (v72 == 0) {
                v96 = -v65;
                v97 = v96;
                v98 = (int64_t)v96 << 4;
                goto continue_b73;
            }
        } else if (v72 != 0) {
            v99 = (void *)shadow_1;
            v100 = (uint32_t)((int32_t)v65 >> 21);
            VCALL(v99, 1)(v99, v100, v65 & 0x1fffff) /* likely */;
        }
        v97 = 1;
        v98 = 16;
    continue_b73:
        v63 = a7;
        v101 = v64 + v97;
        v8 = (void *)v8 + v98;
        v49 = local_f4;
        v64 = v101;
    }
    if (*(int32_u *)&g_1423afe04 < v63) {
        *(uint32_u *)&g_1423afe04 = v63;
    }
    return;
}
