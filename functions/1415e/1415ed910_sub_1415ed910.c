/* sub_1415ed910 @ 0x1415ed910
 * 2896 bytes, 142 blocks, 763 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ed962 sub_1416470b0
 *   0x1415ed9a0 sub_1413c4da0
 *   0x1415ed9ba sub_14161efc0
 *   0x1415ed9c9 sub_1413c5580
 *   0x1415ed9eb sub_141650600
 *   0x1415ed9f2 sub_141650390
 *   0x1415eda26 sub_1413c4ca0
 *   0x1415eda40 sub_14161efc0
 *   0x1415eda4f sub_1413c5580
 *   0x1415eda5b (indirect)
 *   0x1415eda68 sub_1413c4da0
 *   0x1415eda7d sub_141616f10
 *   0x1415eda90 sub_1413c4da0
 *   0x1415edaab sub_14161efc0
 *   0x1415edaba sub_1413c5580
 *   0x1415edad9 sub_141650600
 *   0x1415edae0 sub_141650390
 *   0x1415edaef sub_1413c5580
 *   0x1415edb10 sub_141650600
 *   0x1415edb17 sub_141650390
 *   0x1415edb57 sub_1413c4ca0
 *   0x1415edb71 sub_14161efc0
 *   0x1415edb80 sub_1413c5580
 *   0x1415edba2 sub_141650600
 *   0x1415edba9 sub_141650390
 *   0x1415edbe1 sub_1413c4ca0
 *   0x1415edbfb sub_14161efc0
 *   0x1415edc0a sub_1413c5580
 *   0x1415edc3b sub_141650600
 *   0x1415edc42 sub_141650390
 *   0x1415edc70 sub_1413c4da0
 *   0x1415edc8a sub_14161efc0
 *   0x1415edc99 sub_1413c5580
 *   0x1415edcc2 sub_141650600
 *   0x1415edcc9 sub_141650390
 *   0x1415edcf7 sub_1413c4da0
 *   0x1415edd11 sub_14161efc0
 *   0x1415edd20 sub_1413c5580
 *   0x1415edd49 sub_141650600
 *   0x1415edd50 sub_141650390
 *   0x1415edd7e sub_1413c4da0
 *   0x1415edd98 sub_14161efc0
 *   0x1415edda7 sub_1413c5580
 *   0x1415eddd0 sub_141650600
 *   0x1415eddd7 sub_141650390
 *   0x1415ede05 sub_1413c4da0
 *   0x1415ede1f sub_14161efc0
 *   0x1415ede2e sub_1413c5580
 *   0x1415ede57 sub_141650600
 *   0x1415ede5e sub_141650390
 *   0x1415ede8c sub_1413c4da0
 *   0x1415edea6 sub_14161efc0
 *   0x1415edeb5 sub_1413c5580
 *   0x1415edede sub_141650600
 *   0x1415edee5 sub_141650390
 *   0x1415edf13 sub_1413c4da0
 *   0x1415edf2d sub_14161efc0
 *   0x1415edf3c sub_1413c5580
 *   0x1415edf87 sub_141650600
 *   0x1415edf8e sub_141650390
 *   0x1415edfbd sub_1413c4da0
 *   0x1415edfd7 sub_14161efc0
 *   0x1415edfe6 sub_1413c5580
 *   0x1415ee00a sub_141650600
 *   0x1415ee011 sub_141650390
 *   0x1415ee03f sub_1413c4da0
 *   0x1415ee059 sub_14161efc0
 *   0x1415ee068 sub_1413c5580
 *   0x1415ee08e sub_141650600
 *   0x1415ee095 sub_141650390
 *   0x1415ee0c3 sub_1413c4da0
 *   0x1415ee0dd sub_14161efc0
 *   0x1415ee0ec sub_1413c5580
 *   0x1415ee112 sub_141650600
 *   0x1415ee119 sub_141650390
 *   0x1415ee147 sub_1413c4da0
 *   0x1415ee161 sub_14161efc0
 *   0x1415ee170 sub_1413c5580
 *   0x1415ee196 sub_141650600
 *   0x1415ee19d sub_141650390
 *   0x1415ee1cb sub_1413c4da0
 *   0x1415ee1e5 sub_14161efc0
 *   0x1415ee1f4 sub_1413c5580
 *   0x1415ee21a sub_141650600
 *   0x1415ee221 sub_141650390
 *   0x1415ee24f sub_1413c4da0
 *   0x1415ee269 sub_14161efc0
 *   0x1415ee278 sub_1413c5580
 *   0x1415ee29e sub_141650600
 *   0x1415ee2a5 sub_141650390
 *   0x1415ee2d3 sub_1413c4da0
 *   0x1415ee2ed sub_14161efc0
 *   0x1415ee2fc sub_1413c5580
 *   0x1415ee322 sub_141650600
 *   0x1415ee329 sub_141650390
 *   0x1415ee357 sub_1413c4da0
 *   0x1415ee371 sub_14161efc0
 *   0x1415ee380 sub_1413c5580
 *   0x1415ee39e sub_141622a80
 *   0x1415ee3b0 sub_141576b50
 *   0x1415ee3cf sub_141650600
 *   0x1415ee3d6 sub_141650390
 *   0x1415ee3f3 sub_141650600
 *   0x1415ee3fa sub_141650390
 *   0x1415ee41b sub_141543270
 * structure: 62 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142019074 "height"
 *   0x142021e6c "color"
 *   0x142022eac "font"
 *   0x142022f28 "indexInRun"
 *   0x142022f38 "selected"
 *   0x142022f48 "matrix_a"
 *   0x142022f58 "matrix_b"
 *   0x142022f68 "matrix_c"
 *   0x142022f78 "matrix_d"
 *   0x142022f88 "matrix_tx"
 *   0x142022f98 "matrix_ty"
 *   0x142022fa8 "corner0x"
 *   0x142022fb8 "corner0y"
 *   0x142022fc8 "corner1x"
 *   0x142022fd8 "corner1y"
 *   0x142022fe8 "corner2x"
 *   (3 more)
 * interface:
 *   signature: void sub_1415ed910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ed910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_1415ed910_32 * */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_0) == 120, "");

struct s_1415ed910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ed910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_32) == 24, "");

struct s_1415ed910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_33) == 36, "");

struct s_1415ed910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ed910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_35) == 28, "");

struct s_1415ed910_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_36) == 28, "");

struct s_1415ed910_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_37) == 28, "");

struct s_1415ed910_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_38) == 28, "");

struct s_1415ed910_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_39) == 28, "");

struct s_1415ed910_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_40) == 28, "");

struct s_1415ed910_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_41) == 28, "");

struct s_1415ed910_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_42) == 28, "");

struct s_1415ed910_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_43) == 28, "");

struct s_1415ed910_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_44) == 28, "");

struct s_1415ed910_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_45) == 28, "");

struct s_1415ed910_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_46) == 28, "");

struct s_1415ed910_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_47) == 28, "");

struct s_1415ed910_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_48) == 28, "");

struct s_1415ed910_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_49) == 28, "");

struct s_1415ed910_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_50) == 28, "");

struct s_1415ed910_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_51) == 28, "");

struct s_1415ed910_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_52) == 28, "");

struct s_1415ed910_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_53) == 28, "");

struct s_1415ed910_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_54) == 28, "");

struct s_1415ed910_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_55) == 28, "");

struct s_1415ed910_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_56) == 28, "");

struct s_1415ed910_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_57) == 28, "");

struct s_1415ed910_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_58) == 28, "");

struct s_1415ed910_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_59) == 28, "");

struct s_1415ed910_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_60) == 28, "");

struct s_1415ed910_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_61) == 28, "");

struct s_1415ed910_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_62) == 28, "");

struct s_1415ed910_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_63) == 28, "");

struct s_1415ed910_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_64) == 28, "");

struct s_1415ed910_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_65) == 28, "");

struct s_1415ed910_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_66) == 28, "");

struct s_1415ed910_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_67) == 28, "");

struct s_1415ed910_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_68) == 28, "");

struct s_1415ed910_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_69) == 28, "");

struct s_1415ed910_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_70) == 28, "");

struct s_1415ed910_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_71) == 28, "");

struct s_1415ed910_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_72) == 28, "");

struct s_1415ed910_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_73) == 28, "");

struct s_1415ed910_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed910_74) == 28, "");

// 0x1415ed910 sub_1415ed910 (2896 bytes)
// likely: that there is no result (heuristic)
void sub_1415ed910(struct s_1415ed910_0 *a1)
{
    struct s_1415ed910_33 *v1;
    struct s_1415ed910_34 *v2;
    uint128_t v3, v10, v36, v38, v43, v45, v50, v52, v57, v59, v64, v66, v71, v73, v81, v83, v90, v97,
        v103, v109, v116, v122, v128;
    struct s_1415ed910_35 *v4;
    struct s_1415ed910_36 *v5;
    uint32_t v6, v7, v9, v13, v19, v20, v22, v23, v25, v28, v29, v30, v31, v34, v35, v37, v41, v42, v44,
        v48, v49, v51, v55, v56, v58, v62, v63, v65, v69, v70, v72, v76, v77, v82, v86, v87, v88, v93,
        v94, v95, v100, v101, v102, v106, v107, v108, v112, v113, v114, v119, v120, v121, v125, v126,
        v127, v131, v132, v133, v134;
    uint8_t v8;
    struct s_1415ed910_37 *v11;
    struct s_1415ed910_38 *v12;
    void *v14, *v15;
    struct s_1415ed910_39 *v16;
    struct s_1415ed910_40 *v17;
    struct s_1415ed910_41 *v18;
    struct s_1415ed910_42 *v21;
    int64_t v24;
    struct s_1415ed910_43 *v26;
    struct s_1415ed910_44 *v27;
    struct s_1415ed910_45 *v32;
    struct s_1415ed910_46 *v33;
    struct s_1415ed910_47 *v39;
    struct s_1415ed910_48 *v40;
    struct s_1415ed910_49 *v46;
    struct s_1415ed910_50 *v47;
    struct s_1415ed910_51 *v53;
    struct s_1415ed910_52 *v54;
    struct s_1415ed910_53 *v60;
    struct s_1415ed910_54 *v61;
    struct s_1415ed910_55 *v67;
    struct s_1415ed910_56 *v68;
    struct s_1415ed910_57 *v74;
    struct s_1415ed910_58 *v75;
    float v78, v79, v80;
    struct s_1415ed910_59 *v84;
    struct s_1415ed910_60 *v85;
    uint64_t v89, v96, v115;
    struct s_1415ed910_61 *v91;
    struct s_1415ed910_62 *v92;
    struct s_1415ed910_63 *v98;
    struct s_1415ed910_64 *v99;
    struct s_1415ed910_65 *v104;
    struct s_1415ed910_66 *v105;
    struct s_1415ed910_67 *v110;
    struct s_1415ed910_68 *v111;
    struct s_1415ed910_69 *v117;
    struct s_1415ed910_70 *v118;
    struct s_1415ed910_71 *v123;
    struct s_1415ed910_72 *v124;
    struct s_1415ed910_73 *v129;
    struct s_1415ed910_74 *v130;
    uint8_t local_f8[16];
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)sub_1416470b0(a1->f0x68_64, shadow_2);
    v2 = *(ptr_u *)(a1->f0x68_64 + 16);
    *(uint32_u *)local_f8 = a1->f0x50_64;
    v3 = *(uint128_u *)local_f8;
    local_d0 = 0;
    local_d8 = 3;
    local_c8 = v3;
    v4 = (struct s_1415ed910_35 *)sub_1413c4da0(v2->f0x1f8_64, "indexInRun");
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v5 = (struct s_1415ed910_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = local_d8;
    v8 = a1->f0x60_8;
    if ((uint8_t)(v7 & 0x1f) < 10) {
        v9 = v7;
    } else {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v9 = local_d8;
    }
    *(uint8_t *)local_f8 = v8;
    v10 = *(uint128_u *)local_f8;
    local_d8 = (v9 & 0xffffffe1) | 1;
    local_c8 = v10;
    v11 = (struct s_1415ed910_37 *)sub_1413c4ca0(v2->f0x1f8_64, "selected", 8, 0);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v12 = (struct s_1415ed910_38 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (void *)a1->f0x48_64;
    v15 = (void *)VCALL(v14, 1)(v14) /* likely */;
    v16 = (struct s_1415ed910_39 *)sub_1413c4da0(v2->f0x1f8_64, v15);
    shadow_1 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_141616f10(local_f8, &shadow_1);
    v17 = (struct s_1415ed910_40 *)sub_1413c4da0(v2->f0x1f8_64, "font");
    shadow_0 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, local_f8, 0);
    v18 = (struct s_1415ed910_41 *)shadow_0;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = *(uint32_u *)local_f8;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390(local_f8);
        } else {
            sub_141650600(local_f8);
        }
    }
    v21 = (struct s_1415ed910_42 *)shadow_1;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = local_d8;
    v24 = a1->f0x5c_32;
    if ((uint8_t)(v23 & 0x1f) < 10) {
        v25 = v23;
    } else {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v25 = local_d8;
    }
    local_d8 = (v25 & 0xffffffe4) | 4;
    *(uint64_u *)local_f8 = v_fconvert32to64x2((uint64_t)as_u32((float)v24));
    local_c8 = *(uint128_u *)local_f8;
    v26 = (struct s_1415ed910_43 *)sub_1413c4ca0(v2->f0x1f8_64, "color", 5, 0);
    shadow_0 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v27 = (struct s_1415ed910_44 *)shadow_0;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = local_d8;
    v30 = a1->f0x58_32;
    if ((uint8_t)(v29 & 0x1f) < 10) {
        v31 = v29;
    } else {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v31 = local_d8;
    }
    local_d8 = (v31 & 0xffffffe4) | 4;
    *(uint64_u *)local_f8 = v_fconvert32to64x2((uint64_t)v30);
    local_c8 = *(uint128_u *)local_f8;
    v32 = (struct s_1415ed910_45 *)sub_1413c4ca0(v2->f0x1f8_64, "height", 6, 0);
    shadow_0 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v33 = (struct s_1415ed910_46 *)shadow_0;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    v35 = local_d8;
    v36 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x10_f32 * 0.05f));
    if ((uint8_t)(v35 & 0x1f) < 10) {
        v37 = v35;
    } else {
        if (((uint8_t)(v35 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v37 = local_d8;
    }
    *(uint64_u *)local_f8 = v36;
    v38 = *(uint128_u *)local_f8;
    local_d8 = (v37 & 0xffffffe4) | 4;
    local_c8 = v38;
    v39 = (struct s_1415ed910_47 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_a");
    shadow_0 = (uint64_t)v39;
    v39->f0x18_32 = v39->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v40 = (struct s_1415ed910_48 *)shadow_0;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    v42 = local_d8;
    v43 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x20_f32 * 0.05f));
    if ((uint8_t)(v42 & 0x1f) < 10) {
        v44 = v42;
    } else {
        if (((uint8_t)(v42 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v44 = local_d8;
    }
    *(uint64_u *)local_f8 = v43;
    v45 = *(uint128_u *)local_f8;
    local_d8 = (v44 & 0xffffffe4) | 4;
    local_c8 = v45;
    v46 = (struct s_1415ed910_49 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_b");
    shadow_0 = (uint64_t)v46;
    v46->f0x18_32 = v46->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v47 = (struct s_1415ed910_50 *)shadow_0;
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_1413c5580(v47);
    }
    v49 = local_d8;
    v50 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x14_f32 * 0.05f));
    if ((uint8_t)(v49 & 0x1f) < 10) {
        v51 = v49;
    } else {
        if (((uint8_t)(v49 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v51 = local_d8;
    }
    *(uint64_u *)local_f8 = v50;
    v52 = *(uint128_u *)local_f8;
    local_d8 = (v51 & 0xffffffe4) | 4;
    local_c8 = v52;
    v53 = (struct s_1415ed910_51 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_c");
    shadow_0 = (uint64_t)v53;
    v53->f0x18_32 = v53->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v54 = (struct s_1415ed910_52 *)shadow_0;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_1413c5580(v54);
    }
    v56 = local_d8;
    v57 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x24_f32 * 0.05f));
    if ((uint8_t)(v56 & 0x1f) < 10) {
        v58 = v56;
    } else {
        if (((uint8_t)(v56 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v58 = local_d8;
    }
    *(uint64_u *)local_f8 = v57;
    v59 = *(uint128_u *)local_f8;
    local_d8 = (v58 & 0xffffffe4) | 4;
    local_c8 = v59;
    v60 = (struct s_1415ed910_53 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_d");
    shadow_0 = (uint64_t)v60;
    v60->f0x18_32 = v60->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v61 = (struct s_1415ed910_54 *)shadow_0;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v61);
    }
    v63 = local_d8;
    v64 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x1c_f32 * 0.05f));
    if ((uint8_t)(v63 & 0x1f) < 10) {
        v65 = v63;
    } else {
        if (((uint8_t)(v63 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v65 = local_d8;
    }
    *(uint64_u *)local_f8 = v64;
    v66 = *(uint128_u *)local_f8;
    local_d8 = (v65 & 0xffffffe4) | 4;
    local_c8 = v66;
    v67 = (struct s_1415ed910_55 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_tx");
    shadow_0 = (uint64_t)v67;
    v67->f0x18_32 = v67->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v68 = (struct s_1415ed910_56 *)shadow_0;
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_1413c5580(v68);
    }
    v70 = local_d8;
    v71 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x2c_f32 * 0.05f));
    if ((uint8_t)(v70 & 0x1f) < 10) {
        v72 = v70;
    } else {
        if (((uint8_t)(v70 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v72 = local_d8;
    }
    *(uint64_u *)local_f8 = v71;
    v73 = *(uint128_u *)local_f8;
    local_d8 = (v72 & 0xffffffe4) | 4;
    local_c8 = v73;
    v74 = (struct s_1415ed910_57 *)sub_1413c4da0(v2->f0x1f8_64, "matrix_ty");
    shadow_0 = (uint64_t)v74;
    v74->f0x18_32 = v74->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v75 = (struct s_1415ed910_58 *)shadow_0;
    v76 = v75->f0x18_32;
    v75->f0x18_32 = v76 - 1;
    if (v76 == 1) {
        sub_1413c5580(v75);
    }
    v77 = local_d8;
    v78 = a1->f0x3c_f32;
    v79 = a1->f0x38_f32;
    v80 = a1->f0x34_f32;
    v81 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x30_f32 * 0.05f));
    if ((uint8_t)(v77 & 0x1f) < 10) {
        v82 = v77;
    } else {
        if (((uint8_t)(v77 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v82 = local_d8;
    }
    *(uint64_u *)local_f8 = v81;
    v83 = *(uint128_u *)local_f8;
    local_d8 = (v82 & 0xffffffe4) | 4;
    local_c8 = v83;
    v84 = (struct s_1415ed910_59 *)sub_1413c4da0(v2->f0x1f8_64, "corner0x");
    shadow_0 = (uint64_t)v84;
    v84->f0x18_32 = v84->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v85 = (struct s_1415ed910_60 *)shadow_0;
    v86 = v85->f0x18_32;
    v85->f0x18_32 = v86 - 1;
    if (v86 == 1) {
        sub_1413c5580(v85);
    }
    v87 = local_d8;
    if ((uint8_t)(v87 & 0x1f) < 10) {
        v88 = v87;
    } else {
        if (((uint8_t)(v87 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v88 = local_d8;
    }
    v89 = v_fconvert32to64x2((uint64_t)as_u32(v78 * 0.05f));
    *(uint64_u *)local_f8 = v89;
    v90 = *(uint128_u *)local_f8;
    local_d8 = (v88 & 0xffffffe4) | 4;
    local_c8 = v90;
    v91 = (struct s_1415ed910_61 *)sub_1413c4da0(v2->f0x1f8_64, "corner0y");
    shadow_0 = (uint64_t)v91;
    v91->f0x18_32 = v91->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v92 = (struct s_1415ed910_62 *)shadow_0;
    v93 = v92->f0x18_32;
    v92->f0x18_32 = v93 - 1;
    if (v93 == 1) {
        sub_1413c5580(v92);
    }
    v94 = local_d8;
    if ((uint8_t)(v94 & 0x1f) < 10) {
        v95 = v94;
    } else {
        if (((uint8_t)(v94 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v95 = local_d8;
    }
    v96 = v_fconvert32to64x2((uint64_t)as_u32(v79 * 0.05f));
    *(uint64_u *)local_f8 = v96;
    v97 = *(uint128_u *)local_f8;
    local_d8 = (v95 & 0xffffffe4) | 4;
    local_c8 = v97;
    v98 = (struct s_1415ed910_63 *)sub_1413c4da0(v2->f0x1f8_64, "corner1x");
    shadow_0 = (uint64_t)v98;
    v98->f0x18_32 = v98->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v99 = (struct s_1415ed910_64 *)shadow_0;
    v100 = v99->f0x18_32;
    v99->f0x18_32 = v100 - 1;
    if (v100 == 1) {
        sub_1413c5580(v99);
    }
    v101 = local_d8;
    if ((uint8_t)(v101 & 0x1f) < 10) {
        v102 = v101;
    } else {
        if (((uint8_t)(v101 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v102 = local_d8;
    }
    *(uint64_u *)local_f8 = v89;
    v103 = *(uint128_u *)local_f8;
    local_d8 = (v102 & 0xffffffe4) | 4;
    local_c8 = v103;
    v104 = (struct s_1415ed910_65 *)sub_1413c4da0(v2->f0x1f8_64, "corner1y");
    shadow_0 = (uint64_t)v104;
    v104->f0x18_32 = v104->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v105 = (struct s_1415ed910_66 *)shadow_0;
    v106 = v105->f0x18_32;
    v105->f0x18_32 = v106 - 1;
    if (v106 == 1) {
        sub_1413c5580(v105);
    }
    v107 = local_d8;
    if ((uint8_t)(v107 & 0x1f) < 10) {
        v108 = v107;
    } else {
        if (((uint8_t)(v107 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v108 = local_d8;
    }
    *(uint64_u *)local_f8 = v96;
    v109 = *(uint128_u *)local_f8;
    local_d8 = (v108 & 0xffffffe4) | 4;
    local_c8 = v109;
    v110 = (struct s_1415ed910_67 *)sub_1413c4da0(v2->f0x1f8_64, "corner2x");
    shadow_0 = (uint64_t)v110;
    v110->f0x18_32 = v110->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v111 = (struct s_1415ed910_68 *)shadow_0;
    v112 = v111->f0x18_32;
    v111->f0x18_32 = v112 - 1;
    if (v112 == 1) {
        sub_1413c5580(v111);
    }
    v113 = local_d8;
    if ((uint8_t)(v113 & 0x1f) < 10) {
        v114 = v113;
    } else {
        if (((uint8_t)(v113 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v114 = local_d8;
    }
    v115 = v_fconvert32to64x2((uint64_t)as_u32(v80 * 0.05f));
    *(uint64_u *)local_f8 = v115;
    v116 = *(uint128_u *)local_f8;
    local_d8 = (v114 & 0xffffffe4) | 4;
    local_c8 = v116;
    v117 = (struct s_1415ed910_69 *)sub_1413c4da0(v2->f0x1f8_64, "corner2y");
    shadow_0 = (uint64_t)v117;
    v117->f0x18_32 = v117->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v118 = (struct s_1415ed910_70 *)shadow_0;
    v119 = v118->f0x18_32;
    v118->f0x18_32 = v119 - 1;
    if (v119 == 1) {
        sub_1413c5580(v118);
    }
    v120 = local_d8;
    if ((uint8_t)(v120 & 0x1f) < 10) {
        v121 = v120;
    } else {
        if (((uint8_t)(v120 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v121 = local_d8;
    }
    *(uint64_u *)local_f8 = v81;
    v122 = *(uint128_u *)local_f8;
    local_d8 = (v121 & 0xffffffe4) | 4;
    local_c8 = v122;
    v123 = (struct s_1415ed910_71 *)sub_1413c4da0(v2->f0x1f8_64, "corner3x");
    shadow_0 = (uint64_t)v123;
    v123->f0x18_32 = v123->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v124 = (struct s_1415ed910_72 *)shadow_0;
    v125 = v124->f0x18_32;
    v124->f0x18_32 = v125 - 1;
    if (v125 == 1) {
        sub_1413c5580(v124);
    }
    v126 = local_d8;
    if ((uint8_t)(v126 & 0x1f) < 10) {
        v127 = v126;
    } else {
        if (((uint8_t)(v126 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v127 = local_d8;
    }
    *(uint64_u *)local_f8 = v115;
    v128 = *(uint128_u *)local_f8;
    local_d8 = (v127 & 0xffffffe4) | 4;
    local_c8 = v128;
    v129 = (struct s_1415ed910_73 *)sub_1413c4da0(v2->f0x1f8_64, "corner3y");
    shadow_0 = (uint64_t)v129;
    v129->f0x18_32 = v129->f0x18_32 + 1;
    sub_14161efc0(v1, &shadow_0, &local_d8, 0);
    v130 = (struct s_1415ed910_74 *)shadow_0;
    v131 = v130->f0x18_32;
    v130->f0x18_32 = v131 - 1;
    if (v131 == 1) {
        sub_1413c5580(v130);
    }
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    sub_141622a80(local_f8, v1);
    sub_141576b50(a1->f0x70_64 + 64, local_f8);
    v132 = *(uint32_u *)local_f8;
    if ((uint8_t)(v132 & 0x1f) >= 10) {
        if (((uint8_t)(v132 >> 9) & 1) == 0) {
            sub_141650390(local_f8);
        } else {
            sub_141650600(local_f8);
        }
    }
    v133 = local_d8;
    if ((uint8_t)(v133 & 0x1f) >= 10) {
        if (((uint8_t)(v133 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
    }
    if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v134 = v1->f0x20_32;
        if ((v134 & 0x3fffff) != 0) {
            v1->f0x20_32 = v134 - 1;
            sub_141543270(v1);
        }
    }
    return;
}
