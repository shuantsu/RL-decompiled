/* sub_1407d3460 @ 0x1407d3460
 * 2994 bytes, 67 blocks, 648 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdd40
 * calls:
 *   0x1407d347a __chkstk
 *   0x1407d35e1 atexit
 *   0x1407d3638 sub_140324c10
 *   0x1407d36a0 sub_1407d1620
 *   0x1407d3abe sub_140791400
 *   0x1407d3ac7 sub_1407a8720
 *   0x1407d3b2e sub_1402d7bd0
 *   0x1407d3b56 sub_140324c10
 *   0x1407d3b7c sub_1407a8720
 *   0x1407d3b9f sub_140324820
 *   0x1407d3c48 sub_1407d4190
 *   0x1407d3c71 sub_1402d7bd0
 *   0x1407d3c94 sub_140324c10
 *   0x1407d3cf5 sub_1407c5280
 *   0x1407d3d08 sub_1407d3460
 *   0x1407d3dff sub_1407b8ab0
 *   0x1407d3ebb sub_140386530
 *   0x1407d3f7c sub_1407c5280
 *   0x1407d3f92 sub_1407d3460
 *   0x1407d3fa7 sub_140324820
 *   0x1407d3fba __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424fe7f0 g_1424fe7f0 read|write|arg 8
 *   0x1424fe7f8 g_1424fe7f8 read|write 4,8
 *   0x1424fe7fc g_1424fe7fc read|write 4
 *   0x1424fe800 g_1424fe800 read|write 4
 * interface:
 *   signature: i64@rax sub_1407d3460(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d3460_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_1) == 24, "");

struct s_1407d3460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[32];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[8];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[108];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_0) == 924, "");

struct s_1407d3460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_32) == 136, "");

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_33) == 166, "");

struct s_1407d3460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_34) == 32, "");

struct s_1407d3460_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_35) == 166, "");

struct s_1407d3460_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d3460_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    uint64_t f0x4c_64;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_36) == 88, "");

struct s_1407d3460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_37) == 104, "");

struct s_1407d3460_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3460_38) == 32, "");

// 0x1407d3460 sub_1407d3460 (2994 bytes)
// likely: the result (heuristic)
void *sub_1407d3460(struct s_1407d3460_0 *a1, struct s_1407d3460_1 *a2, float a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32,
        v33, v34, v35, v36, v53, v54, v56, v59, v60, v61, v64, v65, v66, v74, v75, v76, v77, v91, v92,
        v93, v94, v95, v96, v100, v105, v106, v107, v108, v116, v122, v125, v126, v127, v128, v129;
    uint32_t v8, v52, v78, v80, v83, v112;
    uint128_t v9, v10, v27, v28, v29, v30, v37, v38, v39, v40, v41, v42, v55, v57, v58, v62, v63, v67,
        v68, v69, v70, v71, v72, v73, v81, v98, v99, v110, v111;
    int32_t v11, v46, v47, v48, v84, v86, v88, v109, v115, v120, v123;
    uint64_t v12, v17, v18, v44, v45, v50, v51, v82, v87, v101, v103, v104, v113, v114, v118, v119, v121,
        v124;
    void *v13, *v49, *v79, *v97, *v117;
    struct s_1407d3460_32 *v43;
    struct s_1407d4190_0 *v85;
    bool v89;
    struct s_1407d3460_33 *v90;
    struct s_1407d3460_36 *v102;
    struct s_1407d3460_38 *v130;
    uint8_t local_1b48[8];
    uint32_t local_1b40;
    uint32_t local_1b38;
    uint32_t local_1b34;
    uint32_t local_1b30;
    uint8_t local_1b28[8];
    uint32_t local_1b20;
    uint32_t local_1b18;
    uint32_t local_1b14;
    uint32_t local_1b10;
    uint8_t local_1b08[8];
    uint32_t local_1b00;
    uint32_t local_1af8;
    uint32_t local_1af4;
    uint8_t local_1af0[24];
    uint32_t local_1ad8;
    uint32_t local_1ad0;
    uint8_t local_1ac8[16];
    uint8_t local_1ab8[16];
    uint32_t local_1aa8;
    uint8_t local_1aa0[8];
    uint32_t local_1a98;
    uint64_t local_1a90;
    uint64_t local_1a88;
    uint32_t local_1a80;
    uint64_t local_1a78;
    uint32_t local_1a70;
    uint8_t local_1a68[8];
    uint128_t local_1a48;
    uint128_t local_1a38;
    uint64_t local_1a28;
    uint128_t local_1a18;
    uint128_t local_1a08;
    uint128_t local_19f8;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_108;
    uint32_t local_100;

    __chkstk();
    local_1ad0 = a4;
    local_1af4 = as_u32(a3);
    local_1a90 = (uint64_t)a2;
    local_1b38 = 0;
    local_1b34 = 0;
    local_1b30 = 0;
    v1 = a2->f0x0_f32;
    v2 = (a2->f0x14_f32 - a2->f0x8_f32) * 0.5f;
    v3 = (a2->f0x10_f32 - a2->f0x4_f32) * 0.5f;
    v4 = (a2->f0xc_f32 - v1) * 0.5f;
    local_1b18 = as_u32(v4);
    local_1b14 = as_u32(v3);
    local_1b10 = as_u32(v2);
    v5 = v1 + v4;
    *(float_u *)local_1b48 = v5;
    v6 = v3 + a2->f0x4_f32;
    *(float_u *)&local_1b48[4] = v6;
    v7 = v2 + a2->f0x8_f32;
    local_1b40 = as_u32(v7);
    *(uint64_u *)&local_1af0[12] = 0;
    *(uint64_u *)local_1af0 = 0;
    *(uint32_u *)&local_1af0[8] = 0;
    v8 = *(uint32_u *)&g_1424fe800;
    if (((uint8_t)v8 & 1) != 0) {
        v9 = (uint128_t)as_u32(v2);
        v10 = (uint128_t)as_u32(v3);
    } else {
        *(uint32_u *)&g_1424fe800 = v8 | 1;
        *(uint64_u *)&g_1424fe7f0 = 0;
        *(uint64_u *)&g_1424fe7f8 = 0;
        atexit(sub_141a10c60);
        v5 = *(float_u *)local_1b48;
        v6 = *(float_u *)&local_1b48[4];
        v7 = as_f32(local_1b40);
        v9 = local_1b10;
        v10 = local_1b14;
        v4 = as_f32(local_1b18);
    }
    v11 = *(uint32_u *)&g_1424fe7fc;
    *(uint32_u *)&g_1424fe7f8 = 0;
    if (v11 <= -1 && v11 != 0) {
        *(uint32_u *)&g_1424fe7fc = 0;
        v12 = *(uint64_u *)&g_1424fe7f0;
        if (v12 != 0) {
            *(uint64_u *)&g_1424fe7f0 = sub_140324c10(v12, 0, 8) /* likely */;
            v5 = *(float_u *)local_1b48;
            v6 = *(float_u *)&local_1b48[4];
            v7 = as_f32(local_1b40);
            v9 = local_1b10;
            v10 = local_1b14;
            v4 = as_f32(local_1b18);
        }
    }
    if (a1->f0x2f0_32 == 0) {
        v13 = (void *)a1->f0x2e0_64;
        if (v13 == NULL) {
            v14 = 0.0f;
            v15 = 0.0f;
            v16 = 0.0f;
        } else {
            if (a4 == 0) {
                *(uint64_u *)local_1b08 = *(uint64_u *)local_1b48;
                local_1b00 = local_1b40;
                v17 = (uint64_t)local_1b08;
            } else if (a1->f0x2bc_32 != 0) {
                *(float_u *)local_1b28 = v6 * a1->f0x370_f32 + v5 * a1->f0x360_f32 + v7 * a1->f0x380_f32 + a1->f0x390_f32;
                *(float_u *)&local_1b28[4] = v6 * a1->f0x374_f32 + v5 * a1->f0x364_f32 + v7 * a1->f0x384_f32 + a1->f0x394_f32;
                local_1b20 = as_u32(v6 * a1->f0x378_f32 + v5 * a1->f0x368_f32 + v7 * a1->f0x388_f32 + a1->f0x398_f32);
                v17 = (uint64_t)local_1b28;
            } else {
                *(float_u *)local_1b28 = v5;
                *(float_u *)&local_1b28[4] = v6;
                local_1b20 = as_u32(v7);
                v17 = (uint64_t)local_1b28;
            }
            v18 = *(uint64_u *)v17;
            v19 = *(float_u *)(v17 + 8);
            local_1b30 = as_u32(v19);
            v20 = as_f32((uint32_t)v9) + v19;
            local_1b34 = (uint32_t)(v18 >> 32);
            *(uint64_u *)local_1b08 = v18;
            v21 = as_f32((uint32_t)v10) + as_f32((uint32_t)(v18 >> 32));
            v22 = *(float_u *)local_1b08;
            local_1b38 = as_u32(v22);
            v23 = v4 + v22;
            v24 = v19 - as_f32((uint32_t)v9);
            v25 = as_f32((uint32_t)(v18 >> 32)) - as_f32((uint32_t)v10);
            v26 = v22 - v4;
            *(uint8_t *)&local_1ab8[8] = 1;
            v27 = insert128((uint128_t)(((uint64_t)as_u32(v26) << 32) | 0), as_u32(v25), 0, 32);
            v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v24), 0, 32);
            v29 = insert128(v_shuffle32x4(v28, v28, 3, 1, 6, 4), as_u32(v23), 0, 32);
            v30 = v_shuffle32x4(v29, v29, 1, 2, 7, 4);
            *(uint128_u *)local_1ac8 = v30;
            *(uint128_u *)local_1af0 = v30;
            *(uint64_u *)&local_1af0[16] = v_shuffle32x4(insert128(v10, as_u32(v21), 0, 32), insert128(v9, as_u32(v20), 0, 32), 0, 4, 1, 5);
            local_1ad8 = *(uint32_u *)&local_1ab8[8];
            v31 = v26 - 10.0f;
            v32 = v25 - 10.0f;
            v33 = v24 - 10.0f;
            v34 = (v20 + 10.0f - v33) * 0.5f;
            v35 = (v21 + 10.0f - v32) * 0.5f;
            v36 = (v23 + 10.0f - v31) * 0.5f;
            *(uint32_u *)&local_1ab8[12] = 0;
            *(uint32_u *)&local_1ac8[12] = 0;
            v37 = insert128(*(uint128_u *)local_1ac8, as_u32(v36 + v31), 0, 32);
            v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v32 + v35), 0, 32);
            v39 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), as_u32(v33 + v34), 0, 32);
            local_1a48 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v40 = insert128(*(uint128_u *)local_1ab8, as_u32(v36), 0, 32);
            v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32(v35), 0, 32);
            v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v34), 0, 32);
            local_1a38 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            local_1a28 = (uint64_t)v13;
            local_1a18 = *(uint128_u *)(v13 + 224);
            local_1a08 = *(uint128_u *)(v13 + 240);
            local_19f8 = *(uint128_u *)(v13 + 256);
            local_128 = 0;
            local_118 = 0;
            local_108 = (uint64_t)v13;
            local_100 = 0;
            sub_140791400(&local_1a48);
            sub_1407a8720(&local_1a48);
            while (local_1a28 != 0) {
                v43 = (struct s_1407d3460_32 *)local_108;
                v44 = v43->f0x80_64;
                v45 = *(uint64_u *)((((-1 - (int64_t)-(int32_t)(v44 != 0)) & (uint64_t)v43) | v44) + ((int64_t)(int32_t)local_100 << 3));
                v46 = *(uint32_u *)&g_1424fe7f8;
                v47 = v46 + 1;
                *(uint32_u *)&g_1424fe7f8 = v47;
                v48 = *(uint32_u *)&g_1424fe7fc;
                if (v47 <= v48) {
                    v49 = *(ptr_u *)&g_1424fe7f0;
                } else {
                    v50 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 8);
                    *(uint32_u *)&g_1424fe7fc = v50;
                    v49 = *(ptr_u *)&g_1424fe7f0;
                    if (v49 != NULL || (int32_t)v50 >= 1) {
                        v49 = (void *)sub_140324c10(v49, (uint32_t)(v50 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424fe7f0 = v49;
                    }
                }
                *(uint64_u *)(v49 + ((int64_t)v46 << 3)) = v45;
                local_100 = local_100 + 1;
                sub_1407a8720(&local_1a48);
            }
            local_118 = 0;
            v51 = local_128;
            if (v51 != 0) {
                sub_140324820(v51) /* likely */;
            }
            v14 = *(float_u *)&local_1af0[12];
            v16 = *(float_u *)&local_1af0[20];
            v15 = *(float_u *)&local_1af0[16];
        }
    } else {
        sub_1407d1620(a1, local_1b48, &local_1b18, &g_1424fe7f0, a4, 0, 0, 0, 0);
        if (a4 == 0) {
            v52 = *(uint32_u *)local_1b48;
            local_1b38 = v52;
            v53 = *(float_u *)&local_1b48[4];
            local_1b34 = as_u32(v53);
            v54 = as_f32(local_1b40);
            local_1b30 = as_u32(v54);
            v55 = v52;
            v56 = as_f32(v52);
            v57 = (uint128_t)as_u32(v53);
            v58 = (uint128_t)as_u32(v54);
        } else {
            if (a1->f0x2bc_32 != 0) {
                v59 = *(float_u *)&local_1b48[4];
                v60 = *(float_u *)local_1b48;
                v61 = as_f32(local_1b40);
                v55 = (uint128_t)as_u32(v59 * a1->f0x370_f32 + v60 * a1->f0x360_f32 + v61 * a1->f0x380_f32 + a1->f0x390_f32);
                v57 = (uint128_t)as_u32(v59 * a1->f0x374_f32 + v60 * a1->f0x364_f32 + v61 * a1->f0x384_f32 + a1->f0x394_f32);
                v58 = (uint128_t)as_u32(v59 * a1->f0x378_f32 + v60 * a1->f0x368_f32 + v61 * a1->f0x388_f32 + a1->f0x398_f32);
            } else {
                v55 = *(uint32_u *)local_1b48;
                v57 = *(uint32_u *)&local_1b48[4];
                v58 = local_1b40;
            }
            v62 = v_shuffle32x4(v55, v57, 0, 4, 1, 5);
            local_1b30 = v58;
            local_1b34 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
            *(uint64_u *)local_1b08 = v62;
            local_1b38 = *(uint32_u *)local_1b08;
            v53 = as_f32((uint32_t)v57);
            v54 = as_f32((uint32_t)v58);
            v56 = as_f32((uint32_t)v55);
        }
        v63 = insert128(v55, as_u32(as_f32((uint32_t)v55) - as_f32(local_1b18)), 0, 32);
        v64 = v53 - as_f32(local_1b14);
        v65 = v54 - as_f32(local_1b10);
        v66 = v56 + as_f32(local_1b18);
        v67 = insert128(v57, as_u32(as_f32((uint32_t)v57) + as_f32(local_1b14)), 0, 32);
        v68 = insert128(v58, as_u32(as_f32((uint32_t)v58) + as_f32(local_1b10)), 0, 32);
        *(uint8_t *)&local_1ab8[8] = 1;
        v69 = insert128(v_shuffle32x4(v63, v63, 1, 0, 6, 7), as_u32(v64), 0, 32);
        v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), as_u32(v65), 0, 32);
        v71 = insert128(v_shuffle32x4(v70, v70, 3, 1, 6, 4), as_u32(v66), 0, 32);
        v72 = v_shuffle32x4(v71, v71, 1, 2, 7, 4);
        *(uint128_u *)local_1af0 = v72;
        v73 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        local_1ad8 = *(uint32_u *)&local_1ab8[8];
        *(uint64_u *)&local_1af0[16] = v73;
        v14 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 3, 3, 7, 7));
        v16 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 5, 5));
        v15 = *(float_u *)&local_1af0[16];
    }
    v74 = *(float_u *)local_1af0 - 1.0f;
    local_1af8 = as_u32(v74);
    v75 = *(float_u *)&local_1af0[4] - 1.0f;
    v76 = *(float_u *)&local_1af0[8] - 1.0f;
    *(uint64_u *)local_1af0 = 0;
    *(uint32_u *)&local_1af0[8] = 0;
    *(uint32_u *)&local_1af0[12] = 0;
    v77 = as_f32(local_1af4);
    if (*(int32_u *)&g_1424fe7f8 < 1) {
        v78 = 0;
        v79 = NULL;
        v80 = a4;
        v81 = (uint128_t)as_u32(v74);
    } else {
        v82 = 0;
        v78 = 0;
        v83 = 0;
        v79 = NULL;
        v84 = 0;
        do {
            v85 = *(ptr_u *)(v82 + *(uint64_u *)&g_1424fe7f0);
            sub_1407d4190(v85, local_1aa0, 1);
            if (!(as_f32(local_1a98) >= v77 - 0.0001f)) goto continue_b40;
            v86 = v78 + 1;
            *(uint32_u *)&local_1af0[8] = v86;
            if (v86 > (int32_t)v83) {
                v87 = sub_1402d7bd0((uint32_t)v86, v83, 8);
                v83 = v87;
                *(uint32_u *)&local_1af0[12] = v87;
                if (v79 != NULL || (int32_t)v87 >= 1) {
                    v79 = (void *)sub_140324c10(v79, (uint32_t)(v87 << 3), 8) /* likely */;
                    *(ptr_u *)local_1af0 = v79;
                }
            }
            *(ptr_u *)(v79 + ((int64_t)(int32_t)v78 << 3)) = v85;
            v78 = v86;
        continue_b40:
            v88 = v84 + 1;
            v82 = v82 + 8;
            v84 = v88;
        } while (v84 < *(int32_u *)&g_1424fe7f8);
        v80 = local_1ad0;
        a2 = (struct s_1407d3460_1 *)local_1a90;
        v81 = local_1af8;
    }
    v89 = (int32_t)v78 < 1;
    if (v89) {
        v90 = NULL;
    } else if (v78 != 1) {
        if (v89) {
            v90 = NULL;
        } else {
            v91 = (v76 + (v16 + 1.0f)) * 0.5f;
            v92 = (v75 + (v15 + 1.0f)) * 0.5f;
            local_1aa8 = as_u32(v92);
            v93 = (as_f32((uint32_t)v81) + (v14 + 1.0f)) * 0.5f;
            local_1af8 = as_u32(v93);
            v94 = as_f32(local_1b38);
            v95 = as_f32(local_1b34);
            v96 = as_f32(local_1b30);
            v97 = v79;
            v98 = insert128(v81, as_u32(v93), 0, 32);
            v99 = (uint128_t)as_u32(v92);
            v100 = -1.1f;
            v101 = v78;
            v90 = NULL;
            do {
                v102 = *(ptr_u *)v97;
                v103 = v102->f0x4c_64;
                v104 = v102->f0x34_64;
                *(uint64_u *)local_1a68 = v103;
                v105 = (as_f32((uint32_t)v98) - as_f32((uint32_t)v104)) * as_f32((uint32_t)v103) + (as_f32((uint32_t)v99) - as_f32((uint32_t)(v104 >> 32))) * *(float_u *)&local_1a68[4] + (v91 - v102->f0x3c_f32) * v102->f0x54_f32;
                v106 = as_f32((uint32_t)v98) - v105 * as_f32((uint32_t)v103);
                *(float_u *)local_1b08 = v106;
                v107 = as_f32((uint32_t)v99) - v105 * *(float_u *)&local_1a68[4];
                *(float_u *)&local_1b08[4] = v107;
                v108 = v91 - v105 * v102->f0x54_f32;
                local_1b00 = as_u32(v108);
                if ((uint32_t)sub_1407b8ab0(v102, local_1b08, 0, 0.0f) == 0) {
                    v109 = v102->f0x18_32;
                    if (v109 < 1) {
                        v110 = 0;
                        v111 = 0;
                        v112 = 0;
                    } else {
                        v113 = 0;
                        v114 = 0;
                        v115 = v109;
                        v116 = -1.0f;
                        v110 = 0;
                        v111 = 0;
                        v112 = 0;
                        do {
                            v117 = (void *)v102->f0x10_64;
                            v118 = v102->f0x0_64 + 96;
                            v119 = (uint64_t)*(uint16_u *)(v117 + v113) * 56 + *(uint64_u *)v118;
                            local_1a78 = *(uint64_u *)v119;
                            local_1a70 = *(uint32_u *)(v119 + 8);
                            v120 = v114 + 1;
                            v121 = (uint64_t)*(uint16_u *)(v117 + ((int64_t)(v120 % v115) << 1)) * 56 + *(uint64_u *)v118;
                            local_1a88 = *(uint64_u *)v121;
                            local_1a80 = *(uint32_u *)(v121 + 8);
                            *(uint64_u *)local_1b28 = 0;
                            local_1b20 = 0;
                            v122 = as_f32((uint32_t)sub_140386530(local_1b08, &local_1a78, &local_1a88, local_1b28));
                            if (v116 > v122 || 0.0f > v116) {
                                v116 = v122;
                                v110 = *(uint32_u *)local_1b28;
                                v111 = *(uint32_u *)&local_1b28[4];
                                v112 = local_1b20;
                            }
                            v123 = v102->f0x18_32;
                            v113 = v113 + 2;
                            v114 = (uint32_t)v120;
                            v115 = v123;
                        } while (v120 < v115);
                    }
                    v124 = v_shuffle32x4(v110, v111, 0, 4, 1, 5);
                    v125 = as_f32(v112);
                    v106 = as_f32((uint32_t)v110);
                } else {
                    v124 = v_shuffle32x4(insert128(v98, as_u32(v106), 0, 32), insert128(v99, as_u32(v107), 0, 32), 0, 4, 1, 5);
                    *(uint64_u *)local_1b08 = v124;
                    v125 = v108;
                }
                *(uint64_u *)local_1aa0 = v124;
                v126 = v96 - v125;
                v127 = v95 - *(float_u *)&local_1aa0[4];
                v128 = v94 - v106;
                v129 = v127 * v127 + v128 * v128 + v126 * v126;
                if (v100 > v129 || 0.0f > v100) {
                    v100 = v129;
                    v90 = *(ptr_u *)v97;
                }
                v97 = v97 + 8;
                v98 = local_1af8;
                v99 = local_1aa8;
                v101 = v101 - 1;
            } while (v101 != 0);
        }
        if (v90->f0xa4_16 != 0) {
            v130 = (struct s_1407d3460_38 *)sub_1407c5280(v90->f0x0_64 + 432, v90->f0x8_16);
            v90 = (struct s_1407d3460_33 *)sub_1407d3460(v130->f0x18_64, local_1a90, local_1af4, local_1ad0) /* likely */;
        }
    } else {
        v90 = *(ptr_u *)v79;
        if (v90->f0xa4_16 != 0) {
            v90 = (struct s_1407d3460_33 *)sub_1407d3460(*(uint64_u *)(sub_1407c5280(v90->f0x0_64 + 432, v90->f0x8_16) + 24), a2, v77, v80) /* likely */;
        }
    }
    if (v79 != NULL) {
        sub_140324820(v79) /* likely */;
    }
    return (void *)v90;
}
