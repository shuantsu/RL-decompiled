/* sub_1406b5110 @ 0x1406b5110
 * 4892 bytes, 170 blocks, 1121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b51ae QueryPerformanceCounter (import)
 *   0x1406b5299 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b52f2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b5301 (indirect)
 *   0x1406b535c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b53b8 (indirect)
 *   0x1406b53e0 (indirect)
 *   0x1406b53ec (indirect)
 *   0x1406b5443 sub_1406b8280
 *   0x1406b5516 sub_1406b8280
 *   0x1406b55ce sub_1406e4020
 *   0x1406b5608 sub_140324c10
 *   0x1406b565e sub_1402d2e70
 *   0x1406b56a2 sub_1406b8280
 *   0x1406b5790 sub_1409cd7d0
 *   0x1406b57b0 sub_1402d2e70
 *   0x1406b57e7 sub_140398300
 *   0x1406b5836 sub_1409cd7d0
 *   0x1406b584d sub_140324820
 *   0x1406b58e7 sub_1402d2e70
 *   0x1406b5922 sub_1406b8280
 *   0x1406b5a13 sub_1409cd7d0
 *   0x1406b5a24 sub_1402d2e70
 *   0x1406b5a42 sub_140398300
 *   0x1406b5a7d sub_1409cd7d0
 *   0x1406b5a99 sub_140324820
 *   0x1406b5abb sub_1402d2e70
 *   0x1406b5ad5 sub_140398300
 *   0x1406b5b1a sub_1409cd7d0
 *   0x1406b5b2f sub_140324820
 *   0x1406b5bbf sub_1402d2e70
 *   0x1406b5bf7 sub_1406b8280
 *   0x1406b5cde sub_1409cd7d0
 *   0x1406b5cef sub_1402d2e70
 *   0x1406b5d10 sub_140398300
 *   0x1406b5d55 sub_1409cd7d0
 *   0x1406b5d6c sub_140324820
 *   0x1406b5d8b sub_1402d2e70
 *   0x1406b5da5 sub_140398300
 *   0x1406b5de5 sub_1409cd7d0
 *   0x1406b5dfa sub_140324820
 *   0x1406b5e8c sub_1402d2e70
 *   0x1406b5ec3 sub_1406b8280
 *   0x1406b5fb3 sub_1409cd7d0
 *   0x1406b5fc4 sub_1402d2e70
 *   0x1406b5fe5 sub_140398300
 *   0x1406b6023 sub_1409cd7d0
 *   0x1406b603f sub_140324820
 *   0x1406b605e sub_1402d2e70
 *   0x1406b6078 sub_140398300
 *   0x1406b60b8 sub_1409cd7d0
 *   0x1406b60cd sub_140324820
 *   0x1406b616a sub_1402d2e70
 *   0x1406b61a6 sub_1406b8280
 *   0x1406b6297 sub_1409cd7d0
 *   0x1406b62a8 sub_1402d2e70
 *   0x1406b62c9 sub_140398300
 *   0x1406b630d sub_1409cd7d0
 *   0x1406b6323 sub_140324820
 *   0x1406b633e sub_1402d2e70
 *   0x1406b6358 sub_140398300
 *   0x1406b6397 sub_1409cd7d0
 *   0x1406b63ab sub_140324820
 *   0x1406b63c0 (indirect)
 *   0x1406b63d0 sub_140324820
 * structure: 86 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * strings:
 *   0x141c56d30 u" 0000.00 ms "
 *   0x141c56d78 u"Frame: "
 *   0x141c56da8 u"Game: "
 *   0x141c56de8 u"Draw: "
 *   0x141c56e10 u"GPU: "
 *   0x141c570f8 u" 000.00 ms "
 *   0x141c57170 u"%3.2f s"
 *   0x141c571a0 u"%3.2f ms"
 *   0x141c57200 u"%4.2f ms"
 *   0x141c57248 u"%3.2f ms"
 *   0x141c57288 u"%4.2f ms"
 *   0x141c572c0 u"%3.2f ms"
 *   0x141c57330 u"%4.2f ms"
 *   0x141c573a0 u"%3.2f ms"
 *   0x141c57418 u"%4.2f ms"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423c1700 g_1423c1700 read 8
 *   0x1423c179c g_1423c179c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6b3c g_1424f6b3c read 4
 *   0x1424f6b40 g_1424f6b40 read 4
 *   0x1424fb720 g_1424fb720 read 4
 *   0x1424fb730 g_1424fb730 read 4
 *   0x1424fb734 g_1424fb734 read 4
 *   0x1424fb76c g_1424fb76c read|write 4
 *   0x1424fb774 g_1424fb774 write 4
 *   0x1424fb778 g_1424fb778 write 4
 *   (9 more)
 * interface:
 *   signature: i32@rax sub_1406b5110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b5110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1406b5110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_32) == 200, "");

struct s_1406b5110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_33) == 412, "");

struct s_1406b5110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_34) == 200, "");

struct s_1406b5110_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_35) == 30, "");

struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b5110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    union { uint32_t f0x750_32; float f0x750_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_36) == 1876, "");

struct s_1406b5110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[588];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b5110_37) == 592, "");

// 0x1406b5110 sub_1406b5110 (4892 bytes)
// likely: the result (heuristic)
int32_t sub_1406b5110(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    double v1, v2, v3;
    uint128_t v4, v5, v8, v10, v12, v13, v17, v18, v19, v20, v22, v49, v67, v68, v84, v104, v124, v145;
    uint64_t v6, v9, v11, v16, v27, v29, v31, v41, v42, v44, v59, v61, v62, v64, v69, v71, v75, v77, v78,
        v80, v86, v89, v92, v96, v98, v100, v107, v108, v111, v115, v117, v118, v120, v127, v128, v132,
        v138, v139, v141, v148, v149, v150;
    float v7, v28, v30, v33, v35, v40, v43, v46, v53, v60, v63, v76, v79, v82, v91, v97, v99, v102, v110,
        v116, v119, v122, v131, v137, v140, v143;
    void *v14, *v23, *v26, *v38, *v74, *v95, *v114, *v135;
    int64_t v15;
    struct s_1406b5110_33 *v21;
    uint32_t v24, v36, v48, v54, v55, v56, v70, v72, v87, v88, v90, v93, v105, v109, v112, v125, v129,
        v130, v133, v146;
    int32_t v25, v37, v50, v57, v73, v94, v113, v134;
    uint8_t v32, v45, v65, v81, v101, v121, v142;
    uint16_t v34, v39, v47, v52, v66, v83, v103, v123, v136, v144;
    struct s_1406b5110_35 *v51, *v58;
    struct s_1409cd830_0 *v85;
    struct s_1409cd830_0 *v106;
    struct s_1409cd830_0 *v126;
    struct s_1409cd830_0 *v147;
    uint8_t local_138;
    uint16_t local_137;
    uint8_t local_135;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_11c[16];
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if (*(uint32_u *)&g_1423b8ed8 != 0 || *(uint32_u *)&g_1423c179c != 0) {
        QueryPerformanceCounter(local_130) /* likely */;
        v1 = *(double_u *)&g_1423b0cf8;
        v2 = (double)*(int64_u *)local_130 * v1 + *(double_u *)&g_1422b51b0;
        v3 = *(double_u *)&g_1424fd520;
        if (!f64_unordered(v3, 0.0) && !f64_lessgreater(v3, 0.0)) {
            v3 = v2;
        }
        *(double_u *)&g_1424fd520 = v2;
        v4 = (uint128_t)as_u64(v2 - v3);
        v5 = (uint128_t)as_u64(v1);
    } else {
        v4 = (uint128_t)as_u64(*(double_u *)&g_1423d18b8 - *(double_u *)&g_1423c1700);
        v5 = *(uint64_u *)&g_1423b0cf8;
    }
    v6 = v_fconvert64to32x2(v4);
    v7 = as_f32((uint32_t)v6) * 1000.0f;
    *(float_u *)&g_1424fb780 = v7;
    v8 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v6, as_u32(v7), 0, 32));
    *(uint32_u *)&g_1424fb7a4 = v_fconvert64to32x2(insert128(v8, as_u64(as_f64((uint64_t)v8) * 0.1 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb7a4)) * 0.9), 0, 64));
    v9 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(uint64_t)*(uint32_u *)&g_1424f6b40 * as_f64((uint64_t)v5) * 1000.0));
    *(uint32_u *)&g_1424fb778 = v9;
    v10 = v_fconvert32to64x2(v9);
    *(uint32_u *)&g_1424fb79c = v_fconvert64to32x2(insert128(v10, as_u64(as_f64((uint64_t)v10) * 0.1 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb79c)) * 0.9), 0, 64));
    AK__TempAlloc__DumpTempAllocsToFile();
    v11 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(uint64_t)*(uint32_u *)&g_1424f6b3c * *(double_u *)&g_1423b0cf8 * 1000.0));
    *(uint32_u *)&g_1424fb774 = v11;
    v12 = v_fconvert32to64x2(v11);
    v13 = insert128(v12, as_u64(as_f64((uint64_t)v12) * 0.1 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb798)) * 0.9), 0, 64);
    *(uint32_u *)&g_1424fb798 = v_fconvert64to32x2(v13);
    AK__TempAlloc__DumpTempAllocsToFile();
    v14 = *(ptr_u *)&g_1424f43b0;
    v15 = (uint32_t)VCALL(v14, 85)(v14, v11, v13, v5) /* likely */;
    *(uint64_u *)local_100 = v15;
    v16 = v_fconvert64to32x2((uint128_t)as_u64((double)v15 * *(double_u *)&g_1423b0cf8 * 1000.0));
    *(uint32_u *)&g_1424fb77c = v16;
    v17 = v_fconvert32to64x2(v16);
    v18 = insert128(v17, as_u64(as_f64((uint64_t)v17) * 0.1 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb7a0)) * 0.9), 0, 64);
    *(uint32_u *)&g_1424fb7a0 = v_fconvert64to32x2(v18);
    AK__TempAlloc__DumpTempAllocsToFile();
    v19 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb76c);
    v20 = insert128(v19, as_u64(as_f64((uint64_t)v19) * 0.75 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb7a0)) * 0.25), 0, 64);
    *(uint32_u *)&g_1424fb76c = v_fconvert64to32x2(v20);
    if (*(uint32_u *)&g_1424fb720 == 0) {
        return a4;
    }
    v21 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    v22 = VCALL(v21, 81)(v21, v20, v18) /* likely */;
    v23 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    VCALL(v23, 80)(v23, 1.0f) /* likely */;
    local_120 = (uint32_t)VCALL(a1, 2)(a1) /* likely */;
    if (*(uint32_u *)&g_1424fb730 != 0) {
        v24 = v21->f0xd0_32;
        v25 = v21->f0x68_32;
        v26 = (void *)u" 0000.00 ms ";
        v27 = 32;
        v28 = 0.0f;
        do {
            v26 = v26 + 2;
            if (v24 == 0) {
                if ((uint16_t)v27 < (int32_t)v21->f0x198_32) {
                    if (*(uint32_u *)(v21->f0x60_64 + (uint64_t)(uint16_t)v27 * 24 + 12) == 0 && (uint16_t)v27 >= 32) {
                        v27 = 127;
                    }
                } else {
                    v27 = 127;
                }
            } else {
                v29 = sub_1406b8280((void *)v21 + 128, v27);
                if (v29 == 0) {
                    v27 = 127;
                } else {
                    v27 = *(uint16_u *)v29;
                }
            }
            if ((uint16_t)v27 >= v25) {
                v30 = 0.0f;
                goto continue_b22;
            }
            v31 = v21->f0x60_64 + (uint64_t)(uint16_t)v27 * 24;
            v32 = *(uint8_t *)(v31 + 16);
            if (v32 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v32 << 3)) == 0) {
                v30 = 0.0f;
            } else {
                v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v31 + 8)));
            }
        continue_b22:
            v33 = v28 + v30;
            v34 = *(uint16_u *)v26;
            v27 = v34;
            v28 = v33;
        } while (v34 != 0);
        local_120 = local_120 + ((int32_t)f32_to_i32_nearest(-0.5f - (v33 + v33)) >> 1);
    }
    v35 = *(float_u *)&g_1424fb7a4;
    v36 = v21->f0xd0_32;
    v37 = v21->f0x68_32;
    v38 = (void *)u" 000.00 ms ";
    v39 = 32;
    v40 = 0.0f;
    do {
        v38 = v38 + 2;
        if (v36 == 0) {
            if (v39 < (int32_t)v21->f0x198_32) {
                v41 = v39;
                if (*(uint32_u *)(v21->f0x60_64 + v41 * 24 + 12) == 0) {
                    if (v39 > 31) {
                        v41 = 127;
                    }
                }
            } else {
                v41 = 127;
            }
        } else {
            v42 = sub_1406b8280((void *)v21 + 128, v39);
            if (v42 != 0) {
                v41 = *(uint16_u *)v42;
            } else {
                v41 = 127;
            }
        }
        if ((uint16_t)v41 >= v37) {
            v43 = 0.0f;
            goto continue_b38;
        }
        v44 = v21->f0x60_64 + (uint64_t)(uint16_t)v41 * 24;
        v45 = *(uint8_t *)(v44 + 16);
        if (v45 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v45 << 3)) == 0) {
            v43 = 0.0f;
        } else {
            v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v44 + 8)));
        }
    continue_b38:
        v46 = v40 + v43;
        v47 = *(uint16_u *)v38;
        v39 = v47;
        v40 = v46;
    } while (v39 != 0);
    v48 = local_120 - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v46 + v46)) >> 1))));
    local_10c = v48;
    sub_1406e4020(v21, /*out xmm0*/ &v49);
    v50 = f32_to_i32_trunc(as_f32((uint32_t)v49) * 1.1f);
    local_108 = v50;
    local_f0 = 0;
    local_e8 = 15;
    local_e4 = 15;
    v51 = (struct s_1406b5110_35 *)sub_140324c10(0, 30, 8) /* likely */;
    local_f0 = (uint64_t)v51;
    *(uint64_u *)v51 = 0x7400780065004e;
    *(uint64_u *)((void *)v51 + 8) = 0x20004300470020;
    v51->f0x10_64 = 0x6b00720061004d;
    v51->f0x18_32 = 0x20003a;
    v51->f0x1c_16 = 0;
    local_137 = 0xffff;
    local_138 = 255;
    local_135 = 255;
    sub_1402d2e70(local_130, &local_138);
    v52 = v51->f0x0_16;
    if (v52 == 0) {
        v53 = 0.0f;
        v54 = v48;
        v55 = v50;
    } else {
        v56 = v21->f0xd0_32;
        v57 = v21->f0x68_32;
        v58 = v51;
        v59 = v52;
        v60 = 0.0f;
        do {
            if (v56 == 0) {
                if ((uint16_t)v59 < (int32_t)v21->f0x198_32) {
                    v61 = (uint16_t)v59;
                    if (*(uint32_u *)(v21->f0x60_64 + v61 * 24 + 12) == 0) {
                        if ((uint16_t)v59 > 31) {
                            v61 = 127;
                        }
                    }
                } else {
                    v61 = 127;
                }
            } else {
                v62 = sub_1406b8280((void *)v21 + 128, v59);
                if (v62 != 0) {
                    v61 = *(uint16_u *)v62;
                } else {
                    v61 = 127;
                }
            }
            if ((uint16_t)v61 >= v57) {
                v63 = 0.0f;
                goto continue_b54;
            }
            v64 = v21->f0x60_64 + (uint64_t)(uint16_t)v61 * 24;
            v65 = *(uint8_t *)(v64 + 16);
            if (v65 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v65 << 3)) == 0) {
                v63 = 0.0f;
            } else {
                v63 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v64 + 8)));
            }
        continue_b54:
            v53 = v60 + v63;
            v66 = v58->f0x2_16;
            v58 = (void *)v58 + 2;
            v59 = v66;
            v60 = v53;
        } while (v66 != 0);
        v54 = local_10c;
        v55 = local_108;
    }
    v67 = v_sitof32x4((uint128_t)a4);
    sub_1409cd7d0(shadow_1, v_sitof32x4((uint128_t)(v54 - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v53 + v53)) >> 1)))))), v67, v51, v21, local_130, 0x3f800000, 0x3f800000);
    local_137 = 0xffff;
    local_138 = 255;
    local_135 = 255;
    sub_1402d2e70(local_11c, &local_138);
    sub_140398300(local_130, u"%3.2f s", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(*(uint64_u *)&g_1424fb810 + 1872) - *(float_u *)(*(uint64_u *)&g_1424ffc98 + 588)))) /* likely */;
    v68 = v_sitof32x4((uint128_t)v54);
    sub_1409cd7d0(shadow_1, v68, v67, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_128 = 0;
    v69 = *(uint64_u *)local_130;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    v70 = a4 + v55;
    if (!(34.0f > v35)) {
        *(uint16_u *)&shadow_3[1] = 0xffff;
        if (!(50.0f > v35)) {
            *(uint16_u *)&shadow_3[1] = 0xff00;
        }
    } else {
        *(uint16_u *)&shadow_3[1] = 255;
    }
    *(uint8_t *)shadow_3 = 0;
    *(uint8_t *)&shadow_3[3] = 255;
    *(uint32_u *)shadow_3 = *(uint32_u *)shadow_3;
    if (*(uint32_u *)&g_1424fb734 == 0) {
        *(uint16_u *)&local_130[1] = 0xffff;
        *(uint8_t *)local_130 = 255;
        *(uint8_t *)&local_130[3] = 255;
        v71 = (uint64_t)local_130;
    } else {
        local_137 = 0x64ff;
        local_138 = 100;
        local_135 = 255;
        v71 = (uint64_t)&local_138;
    }
    sub_1402d2e70(local_11c, v71);
    v72 = v21->f0xd0_32;
    v73 = v21->f0x68_32;
    v74 = (void *)u"Frame: ";
    v75 = 70;
    v76 = 0.0f;
    do {
        v74 = v74 + 2;
        if (v72 == 0) {
            if ((uint16_t)v75 < (int32_t)v21->f0x198_32) {
                v77 = (uint16_t)v75;
                if (*(uint32_u *)(v21->f0x60_64 + v77 * 24 + 12) == 0) {
                    if ((uint16_t)v75 > 31) {
                        v77 = 127;
                    }
                }
            } else {
                v77 = 127;
            }
        } else {
            v78 = sub_1406b8280((void *)v21 + 128, v75);
            if (v78 != 0) {
                v77 = *(uint16_u *)v78;
            } else {
                v77 = 127;
            }
        }
        if ((uint16_t)v77 >= v73) {
            v79 = 0.0f;
            goto continue_b79;
        }
        v80 = v21->f0x60_64 + (uint64_t)(uint16_t)v77 * 24;
        v81 = *(uint8_t *)(v80 + 16);
        if (v81 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v81 << 3)) == 0) {
            v79 = 0.0f;
        } else {
            v79 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v80 + 8)));
        }
    continue_b79:
        v82 = v76 + v79;
        v83 = *(uint16_u *)v74;
        v75 = v83;
        v76 = v82;
    } while (v83 != 0);
    v84 = v_sitof32x4((uint128_t)v70);
    v85 = (struct s_1409cd830_0 *)shadow_1;
    sub_1409cd7d0(v85, v_sitof32x4((uint128_t)(local_10c - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v82 + v82)) >> 1)))))), v84, u"Frame: ", v21, local_11c, 0x3f800000, 0x3f800000);
    sub_1402d2e70(local_11c, shadow_3);
    sub_140398300(local_130, u"%3.2f ms", (double)v35) /* likely */;
    sub_1409cd7d0(v85, v68, v84, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_128 = 0;
    v86 = *(uint64_u *)local_130;
    v87 = local_108;
    if (v86 != 0) {
        sub_140324820(v86) /* likely */;
    }
    v88 = v70 + v87;
    if (*(uint32_u *)&g_1424fb730 != 0) {
        sub_1402d2e70(local_11c, shadow_3);
        sub_140398300(local_130, u"%4.2f ms", 0) /* likely */;
        sub_1409cd7d0(v85, v_sitof32x4((uint128_t)local_120), v_sitof32x4((uint128_t)v88), *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_128 = 0;
        v89 = *(uint64_u *)local_130;
        if (v89 != 0) {
            sub_140324820(v89) /* likely */;
        }
    }
    v90 = v88 + v87;
    v91 = *(float_u *)&g_1424fb79c;
    if (!(34.0f > v91)) {
        *(uint16_u *)&shadow_3[1] = 0xffff;
        if (!(50.0f > v91)) {
            *(uint16_u *)&shadow_3[1] = 0xff00;
        }
    } else {
        *(uint16_u *)&shadow_3[1] = 255;
    }
    *(uint8_t *)shadow_3 = 0;
    *(uint8_t *)&shadow_3[3] = 255;
    *(uint32_u *)shadow_3 = *(uint32_u *)shadow_3;
    if (*(uint32_u *)&g_1424fb734 == 0) {
        local_137 = 0xffff;
        local_138 = 255;
        local_135 = 255;
        v92 = (uint64_t)&local_138;
    } else {
        *(uint16_u *)&local_130[1] = 0xff64;
        *(uint8_t *)local_130 = 100;
        *(uint8_t *)&local_130[3] = 255;
        v92 = (uint64_t)local_130;
    }
    sub_1402d2e70(local_11c, v92);
    v93 = v21->f0xd0_32;
    v94 = v21->f0x68_32;
    v95 = (void *)u"Game: ";
    v96 = 71;
    v97 = 0.0f;
    do {
        v95 = v95 + 2;
        if (v93 == 0) {
            if ((uint16_t)v96 < (int32_t)v21->f0x198_32) {
                if (*(uint32_u *)(v21->f0x60_64 + (uint64_t)(uint16_t)v96 * 24 + 12) == 0 && (uint16_t)v96 >= 32) {
                    v96 = 127;
                }
            } else {
                v96 = 127;
            }
        } else {
            v98 = sub_1406b8280((void *)v21 + 128, v96);
            if (v98 == 0) {
                v96 = 127;
            } else {
                v96 = *(uint16_u *)v98;
            }
        }
        if ((uint16_t)v96 >= v94) {
            v99 = 0.0f;
            goto continue_b105;
        }
        v100 = v21->f0x60_64 + (uint64_t)(uint16_t)v96 * 24;
        v101 = *(uint8_t *)(v100 + 16);
        if (v101 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v101 << 3)) == 0) {
            v99 = 0.0f;
        } else {
            v99 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v100 + 8)));
        }
    continue_b105:
        v102 = v97 + v99;
        v103 = *(uint16_u *)v95;
        v96 = v103;
        v97 = v102;
    } while (v103 != 0);
    v104 = v_sitof32x4((uint128_t)v90);
    v105 = local_10c;
    v106 = (struct s_1409cd830_0 *)shadow_1;
    sub_1409cd7d0(v106, v_sitof32x4((uint128_t)(v105 - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v102 + v102)) >> 1)))))), v104, u"Game: ", v21, local_11c, 0x3f800000, 0x3f800000);
    sub_1402d2e70(local_11c, shadow_3);
    sub_140398300(local_130, u"%3.2f ms", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb79c)) /* likely */;
    sub_1409cd7d0(v106, v_sitof32x4((uint128_t)v105), v104, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_128 = 0;
    v107 = *(uint64_u *)local_130;
    if (v107 != 0) {
        sub_140324820(v107) /* likely */;
    }
    if (*(uint32_u *)&g_1424fb730 != 0) {
        sub_1402d2e70(local_11c, shadow_3);
        sub_140398300(local_130, u"%4.2f ms", 0) /* likely */;
        sub_1409cd7d0(v106, v_sitof32x4((uint128_t)local_120), v104, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_128 = 0;
        v108 = *(uint64_u *)local_130;
        if (v108 != 0) {
            sub_140324820(v108) /* likely */;
        }
    }
    v109 = v90 + local_108;
    v110 = *(float_u *)&g_1424fb798;
    if (!(34.0f > v110)) {
        *(uint16_u *)&shadow_3[1] = 0xffff;
        if (!(50.0f > v110)) {
            *(uint16_u *)&shadow_3[1] = 0xff00;
        }
    } else {
        *(uint16_u *)&shadow_3[1] = 255;
    }
    *(uint8_t *)shadow_3 = 0;
    *(uint8_t *)&shadow_3[3] = 255;
    *(uint32_u *)shadow_3 = *(uint32_u *)shadow_3;
    if (*(uint32_u *)&g_1424fb734 == 0) {
        local_137 = 0xffff;
        local_138 = 255;
        local_135 = 255;
        v111 = (uint64_t)&local_138;
    } else {
        *(uint16_u *)&local_130[1] = 0x6464;
        *(uint8_t *)local_130 = 255;
        *(uint8_t *)&local_130[3] = 255;
        v111 = (uint64_t)local_130;
    }
    sub_1402d2e70(local_11c, v111);
    v112 = v21->f0xd0_32;
    v113 = v21->f0x68_32;
    v114 = (void *)u"Draw: ";
    v115 = 68;
    v116 = 0.0f;
    do {
        v114 = v114 + 2;
        if (v112 == 0) {
            if ((uint16_t)v115 < (int32_t)v21->f0x198_32) {
                v117 = (uint16_t)v115;
                if (*(uint32_u *)(v21->f0x60_64 + v117 * 24 + 12) == 0) {
                    if ((uint16_t)v115 > 31) {
                        v117 = 127;
                    }
                }
            } else {
                v117 = 127;
            }
        } else {
            v118 = sub_1406b8280((void *)v21 + 128, v115);
            if (v118 != 0) {
                v117 = *(uint16_u *)v118;
            } else {
                v117 = 127;
            }
        }
        if ((uint16_t)v117 >= v113) {
            v119 = 0.0f;
            goto continue_b132;
        }
        v120 = v21->f0x60_64 + (uint64_t)(uint16_t)v117 * 24;
        v121 = *(uint8_t *)(v120 + 16);
        if (v121 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v121 << 3)) == 0) {
            v119 = 0.0f;
        } else {
            v119 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v120 + 8)));
        }
    continue_b132:
        v122 = v116 + v119;
        v123 = *(uint16_u *)v114;
        v115 = v123;
        v116 = v122;
    } while (v123 != 0);
    v124 = v_sitof32x4((uint128_t)v109);
    v125 = local_10c;
    v126 = (struct s_1409cd830_0 *)shadow_1;
    sub_1409cd7d0(v126, v_sitof32x4((uint128_t)(v125 - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v122 + v122)) >> 1)))))), v124, u"Draw: ", v21, local_11c, 0x3f800000, 0x3f800000);
    sub_1402d2e70(local_11c, shadow_3);
    sub_140398300(local_130, u"%3.2f ms", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb798)) /* likely */;
    sub_1409cd7d0(v126, v_sitof32x4((uint128_t)v125), v124, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_128 = 0;
    v127 = *(uint64_u *)local_130;
    if (v127 != 0) {
        sub_140324820(v127) /* likely */;
    }
    if (*(uint32_u *)&g_1424fb730 != 0) {
        sub_1402d2e70(local_11c, shadow_3);
        sub_140398300(local_130, u"%4.2f ms", 0) /* likely */;
        sub_1409cd7d0(v126, v_sitof32x4((uint128_t)local_120), v124, *(uint32_u *)local_128 != 0 ? *(uint64_u *)local_130 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_128 = 0;
        v128 = *(uint64_u *)local_130;
        if (v128 != 0) {
            sub_140324820(v128) /* likely */;
        }
    }
    v129 = v109 + local_108;
    if (*(uint32_u *)local_100 == 0) {
        v130 = v129;
    } else {
        v131 = *(float_u *)&g_1424fb7a0;
        if (!(34.0f > v131)) {
            *(uint16_u *)&shadow_3[1] = 0xffff;
            if (!(50.0f > v131)) {
                *(uint16_u *)&shadow_3[1] = 0xff00;
            }
        } else {
            *(uint16_u *)&shadow_3[1] = 255;
        }
        *(uint8_t *)shadow_3 = 0;
        *(uint8_t *)&shadow_3[3] = 255;
        *(uint32_u *)shadow_3 = *(uint32_u *)shadow_3;
        if (*(uint32_u *)&g_1424fb734 == 0) {
            local_137 = 0xffff;
            local_138 = 255;
            local_135 = 255;
            v132 = (uint64_t)&local_138;
        } else {
            *(uint16_u *)&local_130[1] = 0xffff;
            *(uint8_t *)local_130 = 100;
            *(uint8_t *)&local_130[3] = 255;
            v132 = (uint64_t)local_130;
        }
        sub_1402d2e70(local_11c, v132);
        v133 = v21->f0xd0_32;
        v134 = v21->f0x68_32;
        v135 = (void *)u"GPU: ";
        v136 = 71;
        v137 = 0.0f;
        do {
            v135 = v135 + 2;
            if (v133 == 0) {
                if (v136 < (int32_t)v21->f0x198_32) {
                    v138 = v136;
                    if (*(uint32_u *)(v21->f0x60_64 + v138 * 24 + 12) == 0) {
                        if (v136 > 31) {
                            v138 = 127;
                        }
                    }
                } else {
                    v138 = 127;
                }
            } else {
                v139 = sub_1406b8280((void *)v21 + 128, v136);
                if (v139 != 0) {
                    v138 = *(uint16_u *)v139;
                } else {
                    v138 = 127;
                }
            }
            if ((uint16_t)v138 >= v134) {
                v140 = 0.0f;
                goto continue_b160;
            }
            v141 = v21->f0x60_64 + (uint64_t)(uint16_t)v138 * 24;
            v142 = *(uint8_t *)(v141 + 16);
            if (v142 >= (int32_t)v21->f0x78_32 || *(uint64_u *)(v21->f0x70_64 + ((uint64_t)v142 << 3)) == 0) {
                v140 = 0.0f;
            } else {
                v140 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v141 + 8)));
            }
        continue_b160:
            v143 = v137 + v140;
            v144 = *(uint16_u *)v135;
            v136 = v144;
            v137 = v143;
        } while (v136 != 0);
        v145 = v_sitof32x4((uint128_t)v129);
        v146 = local_10c;
        v147 = (struct s_1409cd830_0 *)shadow_1;
        sub_1409cd7d0(v147, v_sitof32x4((uint128_t)(v146 - f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v143 + v143)) >> 1)))))), v145, u"GPU: ", v21, local_11c, 0x3f800000, 0x3f800000);
        sub_1402d2e70(local_11c, shadow_3);
        sub_140398300(local_100, u"%3.2f ms", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb7a0)) /* likely */;
        sub_1409cd7d0(v147, v_sitof32x4((uint128_t)v146), v145, *(uint32_u *)local_f8 != 0 ? *(uint64_u *)local_100 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_f8 = 0;
        v148 = *(uint64_u *)local_100;
        if (v148 != 0) {
            sub_140324820(v148) /* likely */;
        }
        if (*(uint32_u *)&g_1424fb730 != 0) {
            sub_1402d2e70(local_11c, shadow_3);
            sub_140398300(local_100, u"%4.2f ms", 0) /* likely */;
            sub_1409cd7d0(v147, v_sitof32x4((uint128_t)local_120), v145, *(uint32_u *)local_f8 != 0 ? *(uint64_u *)local_100 : (uint64_t)&g_141a682c0, v21, local_11c, 0x3f800000, 0x3f800000);
            *(uint64_u *)local_f8 = 0;
            v149 = *(uint64_u *)local_100;
            if (v149 != 0) {
                sub_140324820(v149) /* likely */;
            }
        }
        v130 = v129 + local_108;
    }
    VCALL(v21, 80)(v21, v22) /* likely */;
    v150 = local_f0;
    if (v150 != 0) {
        sub_140324820(v150) /* likely */;
    }
    return v130;
}
