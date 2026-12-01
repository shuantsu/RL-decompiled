/* sub_140a684a0 @ 0x140a684a0
 * 2105 bytes, 50 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a685b2 sub_1405778a0
 *   0x140a685fa (indirect)
 *   0x140a6870d sub_1405778a0
 *   0x140a68752 (indirect)
 *   0x140a68766 (indirect)
 *   0x140a6878c sub_1405778a0
 *   0x140a687d8 (indirect)
 *   0x140a687f4 sub_140581050
 *   0x140a68856 sqrt (import)
 *   0x140a68890 sub_1405778a0
 *   0x140a688dd (indirect)
 *   0x140a689a7 sub_1405778a0
 *   0x140a689f5 (indirect)
 *   0x140a68a06 sub_1402d2e70
 *   0x140a68a46 sub_1405778a0
 *   0x140a68a9a (indirect)
 *   0x140a68aea sub_1405778a0
 *   0x140a68b2e (indirect)
 *   0x140a68b3e sub_1405778a0
 *   0x140a68b8a (indirect)
 *   0x140a68baf (indirect)
 *   0x140a68bdb sub_1405778a0
 *   0x140a68c1c (indirect)
 *   0x140a68c2f sub_140a8f7d0
 *   0x140a68c37 sub_14041a810
 *   0x140a68c48 sub_1405778a0
 *   0x140a68c98 (indirect)
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a684a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140a684a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[560];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[4];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    uint8_t _pad_0x2d8[4];
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    uint8_t _pad_0x2e8[4];
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[4];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[192];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[356];
    union { uint32_t f0x530_32; float f0x530_f32; };
    union { uint32_t f0x534_32; float f0x534_f32; };
    union { uint32_t f0x538_32; float f0x538_f32; };
    union { uint32_t f0x53c_32; float f0x53c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a684a0_3) == 1344, "");

struct s_140a684a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[59];
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[8];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a684a0_2) == 424, "");

struct s_140a684a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a684a0_1) == 104, "");

struct s_140a684a0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a684a0_0) == 72, "");

// 0x140a684a0 sub_140a684a0 (2105 bytes)
// likely: that there is no result (heuristic)
void sub_140a684a0(struct s_140a684a0_0 *a1, struct s_140a684a0_1 *a2, struct s_140a684a0_2 *a3, struct s_140a684a0_3 *a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v11, v17, v18, v19, v20, v29, v30, v31, v32, v33, v34, v35,
        v39, v44, v46, v47, v50, v65, v73, v74;
    int64_t v3, v48;
    uint8_t v10, v15, v25, v38, v52, v57, v64, v72;
    uint16_t v12, v21, v26, v41, v54, v61, v66, v69, v75;
    uint32_t v13, v22, v27, v42, v45, v49, v51, v55, v58, v59, v60, v62, v67, v70, v76;
    void *v14, *v23, *v28, *v40, *v43, *v53, *v56, *v63, *v68, *v71, *v77, *v80;
    uint128_t v16, v24, v36, v37;
    uint64_t v78, v79;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x78_f32;
    v2 = a4->f0x7c_f32;
    v3 = *(uint32_u *)&g_142505ff4;
    shadow_3 = v3;
    v4 = (float)v3;
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff8;
    v6 = v1 / v4;
    v7 = v2 / v4;
    v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ffc;
    v9 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t)f32_to_i32_nearest(v6 + v6 - 0.5f) >> 1) / v5;
    v10 = a2->f0x20_8 & 1;
    local_108 = as_u32(v9);
    v11 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t)f32_to_i32_nearest(v7 + v7 - 0.5f) >> 1) / v8 * v5;
    local_100 = as_u32(1.0f / v9);
    local_104 = as_u32(v11 / v8);
    local_fc = as_u32(v8 / v11);
    if (v10 == 0) {
        sub_1405778a0(a2);
    }
    v12 = a1->f0x28_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a2->f0x60_64, a1->f0x24_16, a1->f0x26_16, v13, &local_108, 0xffffffff) /* likely */;
    }
    v15 = a2->f0x20_8 & 1;
    v16 = *(uint128_u *)((void *)a3 + 192);
    v17 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5));
    v18 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6));
    v19 = v17 * a4->f0x2dc_f32 + as_f32((uint32_t)v16) * a4->f0x2cc_f32 + v18 * a4->f0x2ec_f32 + a4->f0x2fc_f32;
    v20 = (v17 * a4->f0x2d4_f32 + as_f32((uint32_t)v16) * a4->f0x2c4_f32 + v18 * a4->f0x2e4_f32 + a4->f0x2f4_f32) / v19 * a4->f0x534_f32;
    shadow_1 = as_u32(((v17 * a4->f0x2d0_f32 + as_f32((uint32_t)v16) * a4->f0x2c0_f32 + v18 * a4->f0x2e0_f32 + a4->f0x2f0_f32) / v19 * a4->f0x530_f32 + a4->f0x53c_f32) * as_f32(local_100));
    shadow_1_4 = as_u32((v20 + a4->f0x538_f32) * as_f32(local_fc));
    if (v15 == 0) {
        sub_1405778a0(a2);
    }
    v21 = a1->f0x4_16;
    v22 = v21 > 7 ? 8 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 134)(v23, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v22, &shadow_1, 0xffffffff) /* likely */;
    }
    v24 = VCALL(a3, 5)(a3) /* likely */;
    v25 = a2->f0x20_8 & 1;
    local_ec = v24;
    local_f8 = v16;
    local_f4 = as_u32(v17);
    local_f0 = as_u32(v18);
    if (v25 == 0) {
        sub_1405778a0(a2);
    }
    v26 = a1->f0xa_16;
    shadow_2 = (uint64_t)&a2->f0x20_8;
    v27 = v26 > 15 ? 16 : (uint32_t)v26;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 134)(v28, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v27, &local_f8, 0xffffffff) /* likely */;
        shadow_2 = (uint64_t)&a2->f0x20_8;
    }
    sub_140581050(a2, a3, (void *)a1 + 18, (void *)a1 + 12);
    v29 = a4->f0x3c0_f32;
    v30 = a4->f0x3c4_f32;
    v31 = a4->f0x3c8_f32;
    v32 = v29 - as_f32((uint32_t)v16);
    v33 = v30 - v17;
    v34 = v31 - v18;
    v35 = v33 * v33 + v32 * v32 + v34 * v34;
    v36 = v_fconvert32to64x2((uint64_t)as_u32(v35));
    if (0.0 > as_f64((uint64_t)v36)) {
        v37 = sqrt(v36, v36, v35) /* likely */;
    } else {
        v37 = v_fsqrt64x2(v36);
    }
    v38 = a2->f0x20_8 & 1;
    local_f8 = as_u32(v29);
    v39 = (float)as_f64((uint64_t)v37) + 200.0f;
    local_f4 = as_u32(v30);
    local_f0 = as_u32(v31);
    local_ec = as_u32(v39);
    if (v38 != 0) {
        v40 = (void *)a2 + 32;
    } else {
        sub_1405778a0(a2);
        v40 = (void *)shadow_2;
    }
    v41 = a1->f0x1c_16;
    v42 = v41 > 15 ? 16 : (uint32_t)v41;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 134)(v43, a2->f0x60_64, a1->f0x18_16, a1->f0x1a_16, v42, &local_f8, 0xffffffff) /* likely */;
    }
    v44 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff8;
    v45 = shadow_3;
    v46 = (float)(int64_t)(uint64_t)(a4->f0x80_32 / v45);
    v47 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ffc;
    v48 = a4->f0x84_32 / v45;
    v49 = a4->f0x88_32 / v45;
    local_e8 = as_u32(v46 / v44);
    v50 = (float)v48;
    v51 = a4->f0x8c_32 / v45;
    v52 = *(uint8_t *)v40 & 1;
    local_e4 = as_u32(v50 / v47);
    local_e0 = as_u32(((float)(int64_t)(uint64_t)v49 + v46 - 1.0f) / v44);
    local_dc = as_u32(((float)(int64_t)(uint64_t)v51 + v50 - 1.0f) / v47);
    if (v52 != 0) {
        v53 = v40;
    } else {
        sub_1405778a0(a2);
        v53 = (void *)a2 + 32;
    }
    v54 = a1->f0x22_16;
    v55 = v54 > 15 ? 16 : (uint32_t)v54;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 134)(v56, a2->f0x60_64, a1->f0x1e_16, a1->f0x20_16, v55, &local_e8, 0xffffffff) /* likely */;
    }
    sub_1402d2e70(&local_c8, (void *)a3 + 412);
    v57 = *(uint8_t *)v40 & 1;
    v58 = local_c4;
    local_f8 = local_c8;
    v59 = local_c0;
    local_f4 = v58;
    v60 = a3->f0x194_32;
    local_f0 = v59;
    local_ec = v60;
    if (v57 == 0) {
        sub_1405778a0(a2);
        v53 = (void *)a2 + 32;
    }
    v61 = a1->f0x34_16;
    v62 = v61 > 15 ? 16 : (uint32_t)v61;
    if (v62 != 0) {
        v63 = *(ptr_u *)&g_1424f43b0;
        VCALL(v63, 134)(v63, a2->f0x60_64, a1->f0x30_16, a1->f0x32_16, v62, &local_f8, 0xffffffff) /* likely */;
    }
    v64 = *(uint8_t *)v53 & 1;
    v65 = a3->f0x1a0_f32 / 100.0f;
    local_d8 = as_u32(1.0f / a3->f0x18c_f32);
    local_d4 = a3->f0x190_32;
    local_cc = a3->f0x1a4_32;
    local_d0 = as_u32(v65);
    if (v64 == 0) {
        sub_1405778a0(a2);
    }
    v66 = a1->f0x2e_16;
    v67 = v66 > 15 ? 16 : (uint32_t)v66;
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_1424f43b0;
        VCALL(v68, 134)(v68, a2->f0x60_64, a1->f0x2a_16, a1->f0x2c_16, v67, &local_d8, 0xffffffff) /* likely */;
    }
    if ((*(uint8_t *)v53 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v69 = a1->f0x3a_16;
    v70 = v69 > 3 ? 4 : (uint32_t)v69;
    if (v70 != 0) {
        v71 = *(ptr_u *)&g_1424f43b0;
        VCALL(v71, 134)(v71, a2->f0x60_64, a1->f0x36_16, a1->f0x38_16, v70, (void *)a3 + 408, 0xffffffff) /* likely */;
    }
    v72 = a3->f0x150_8;
    shadow_0 = 0;
    if (v72 != 2 && v72 != 3) {
        v73 = v39 / (as_f32((uint32_t)VCALL(a3, 5)(a3) /* likely */) * 5.0f);
        if (!(0.0f > v73)) {
            v74 = f32_min_x86(v73, 1.0f);
        } else {
            v74 = 0.0f;
        }
        shadow_0 = as_u32(v74);
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v75 = a1->f0x40_16;
    v76 = v75 > 3 ? 4 : (uint32_t)v75;
    if (v76 != 0) {
        v77 = *(ptr_u *)&g_1424f43b0;
        VCALL(v77, 134)(v77, a2->f0x60_64, a1->f0x3c_16, a1->f0x3e_16, v76, &shadow_0, 0xffffffff) /* likely */;
    }
    v78 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, a5);
    v79 = sub_14041a810();
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    if (a1->f0x44_16 != 0) {
        v80 = *(ptr_u *)&g_1424f43b0;
        VCALL(v80, 107)(v80, a2->f0x60_64, a1->f0x42_16, a1->f0x46_16, v79, v78, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
