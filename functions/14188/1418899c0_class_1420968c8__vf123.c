/* class_1420968c8::vf123 @ 0x1418899c0
 * name: class_1420968c8::vf123 (vtable); C name class_1420968c8__vf123
 * 3418 bytes, 80 blocks, 791 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141889a13 class_1420931d0::vf123
 *   0x141889be6 sub_1418919a0
 *   0x141889bf8 sub_1418919a0
 *   0x141889c09 sub_1418919a0
 *   0x141889c21 sub_14180a360
 *   0x141889c38 sub_14180a360
 *   0x141889c4f sub_14180a360
 *   0x141889d3d sub_14188e680
 *   0x141889e1f sub_1417bd820
 *   0x141889ec0 sub_1417bd820
 *   0x141889f5e sub_14180a360
 *   0x14188a16c sub_1417bd820
 *   0x14188a20a sub_1417bd820
 *   0x14188a29e sub_1417bd820
 *   0x14188a365 sub_141891530
 *   0x14188a375 sub_1418918d0
 *   0x14188a432 sub_14180a360
 *   0x14188a4b6 sub_14188e7c0
 *   0x14188a517 sub_1417bd820
 *   0x14188a5a5 sub_14188cc80
 *   0x14188a5b0 sub_1417bd820
 *   0x14188a6a9 sub_14180a360
 * structure: 44 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac3c g_14255ac3c read 4
 *   0x14255ac48 g_14255ac48 read 4
 *   0x14255ac4c g_14255ac4c read 4
 *   0x14255ac50 g_14255ac50 read 4
 * class: class_1420968c8 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ee_16 */

struct s_1418899c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_32) == 40, "");

struct s_1418899c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_33) == 48, "");

struct s_1418899c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_34) == 48, "");

struct s_1418899c0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_35) == 48, "");

struct s_1418899c0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_36) == 48, "");

struct s_1418899c0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_37) == 48, "");

struct s_141891530_1; /* likely: accessed elsewhere (types.h) */

struct s_1418899c0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_38) == 48, "");

struct s_1418899c0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418899c0_39) == 12, "");

struct s_1418899c0_40 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418899c0_40) == 36, "");

// 0x1418899c0 class_1420968c8__vf123 (3418 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf123(struct class_1420968c8 *this, void *a2)
{
    uint8_t v1, v11, v68;
    struct s_1418899c0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v56, v60, v61, v62,
        v63, v64, v65, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v108, v109, v110, v111, v112,
        v113, v132;
    void *v9, *v37, *v53, *v66;
    bool v10, v67;
    uint128_t v24, v45, v81, v82;
    float v40, v43, v44, v47, v48, v49, v50, v51, v54, v55, v57, v58, v59, v75, v76, v84, v85, v86, v87,
        v88, v89, v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v114, v115, v116, v118, v119, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131;
    struct s_1418899c0_33 *v46;
    struct s_1418899c0_34 *v52;
    struct s_1418899c0_35 *v83;
    struct s_1418899c0_36 *v90;
    struct s_1418899c0_37 *v97;
    struct s_1418899c0_38 *v117;
    struct s_1418899c0_39 *v120;
    struct s_1418899c0_40 *v121;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];

    v1 = this->f0x1a8_8 & 8;
    *(ptr_u *)local_120 = a2;
    if (v1 == 0) {
        return;
    }
    class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
    v2 = (struct s_1418899c0_32 *)this->f0x1d8_64;
    if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
        v3 = (v2->f0x10_32 * v2->f0x14_32) << 1;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = v2->f0x14_32;
                v6 = v4 >> 1;
                v7 = v6 % v5;
                if (v6 / v5 >= v2->f0x10_32 - 1) goto continue_b18;
                if (v7 >= v5 - 1) goto continue_b18;
                v8 = v2->f0x1c_32;
                v9 = (void *)v2->f0x20_64;
                v10 = (~(uint8_t)v4 & 1) == 0;
                if (v10) {
                    v11 = *(uint8_t *)(v9 + v8 * v6 + 3);
                } else {
                    v11 = *(uint8_t *)(v9 + v8 * v6 + 2);
                }
                if ((uint16_t)(v11 & 0x7f) == this->f0x1ee_16) goto continue_b18;
                if (*(uint8_t *)(v9 + v6 * v8 + 2) < 128) {
                    if (v10) {
                        v12 = v6 + v5;
                        v13 = v12 + 1;
                        v14 = v12;
                        v15 = v6 + 1;
                    } else {
                        v13 = v6;
                        v14 = v6 + 1;
                        v15 = v6 + v5;
                    }
                } else if (v10) {
                    v13 = v6 + 1;
                    v14 = v5 + 1 + v6;
                    v15 = v6;
                } else {
                    v13 = v5 + v6;
                    v14 = v6;
                    v15 = v5 + 1 + v6;
                }
                v16 = v13 / v5;
                v17 = v13 % v5;
                local_150 = as_u32((float)(int64_t)(uint64_t)v16);
                v18 = *(int16_u *)(v9 + (v16 * v5 + v17) * v8);
                v19 = v14 / v5;
                v20 = v14 % v5;
                local_148 = as_u32((float)(int64_t)(uint64_t)v17);
                local_14c = v_sitof32x4((uint128_t)v18);
                v21 = *(int16_u *)(v9 + (v19 * v5 + v20) * v8);
                v22 = v15 / v5;
                v23 = v15 % v5;
                local_130 = as_u32((float)(int64_t)(uint64_t)v19);
                local_128 = as_u32((float)(int64_t)(uint64_t)v20);
                local_12c = v_sitof32x4((uint128_t)v21);
                local_140 = as_u32((float)(int64_t)(uint64_t)v22);
                v24 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v9 + (v22 * v5 + v23) * v8));
                local_138 = as_u32((float)(int64_t)(uint64_t)v23);
                local_13c = v24;
                sub_1418919a0(this, local_100, &local_150);
                sub_1418919a0(this, local_110, &local_130);
                sub_1418919a0(this, local_f0, &local_140);
                sub_14180a360(a2, local_100, local_110, 0xffff0000);
                sub_14180a360(a2, local_100, local_f0, 0xffff0000);
                sub_14180a360(a2, local_110, local_f0, 0xffff0000);
            continue_b18:
                v25 = v4 + 1;
                v4 = v25;
            } while (v4 < v3);
        }
    }
    if (f32_lessgreater(*(float_u *)&g_14255ac50, 0.0f)) {
        v26 = v2->f0x10_32 * v2->f0x14_32 * 3;
        local_158 = v26;
        if (v26 != 0) {
            v27 = 0;
            v28 = *(uint32_u *)local_120;
            v29 = *(uint32_u *)local_120;
            do {
                v30 = v2->f0x14_32;
                v31 = v27 / 3;
                v32 = v31 / v30;
                v33 = v31 % v30;
                v34 = v27 % 3;
                if (v27 == v31 * 3) {
                    if (v32 > v2->f0x10_32 - 1) goto continue_b43;
                } else {
                    if (v34 != 1) {
                        if (v34 != 2) goto L_141889d37;
                        if (v32 >= v2->f0x10_32 - 1) goto continue_b43;
                        if (v33 <= v30 - 1) goto L_141889d37;
                        goto continue_b43;
                    }
                    if (v32 >= v2->f0x10_32 - 1) goto continue_b43;
                }
                if (v33 >= v30 - 1) goto continue_b43;
            L_141889d37:
                if ((uint8_t)sub_14188e680(this, v27) == 0) goto continue_b43;
                if (v34 == 0) {
                    v29 = v31 + 1;
                    v28 = v31;
                } else if (v34 == 1) {
                    v35 = v2->f0x14_32;
                    if (*(uint8_t *)(v2->f0x1c_32 * v31 + v2->f0x20_64 + 2) < 128) {
                        v28 = v31 + 1;
                        v29 = v35 + v31;
                    } else {
                        v29 = v35 + 1 + v31;
                        v28 = v31;
                    }
                } else if (v34 == 2) {
                    v29 = v2->f0x14_32 + v31;
                    v28 = v31;
                }
                v36 = v2->f0x14_32;
                v37 = (void *)v2->f0x20_64;
                v38 = v28 / v36;
                v39 = v28 % v36;
                v40 = (float)(int64_t)(uint64_t)v38 * this->f0x1e4_f32;
                v41 = v29 / v36;
                v42 = v29 % v36;
                v43 = (float)(int64_t)(uint64_t)v39 * this->f0x1e8_f32;
                v44 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v37 + (v38 * v36 + v39) * v2->f0x1c_32))) * this->f0x1e0_f32;
                v45 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v37 + (v41 * v36 + v42) * v2->f0x1c_32));
                v46 = (struct s_1418899c0_33 *)sub_1417bd820(this);
                v47 = (float)(int64_t)(uint64_t)v41 * this->f0x1e4_f32;
                v48 = as_f32((uint32_t)v45) * this->f0x1e0_f32;
                v49 = (float)(int64_t)(uint64_t)v42 * this->f0x1e8_f32;
                v50 = v44 * v46->f0x10_f32 + v40 * v46->f0xc_f32 + v43 * v46->f0x14_f32 + v46->f0x28_f32;
                v51 = v44 * v46->f0x1c_f32 + v40 * v46->f0x18_f32 + v43 * v46->f0x20_f32 + v46->f0x2c_f32;
                local_150 = as_u32(v44 * v46->f0x4_f32 + v40 * v46->f0x0_f32 + v43 * v46->f0x8_f32 + v46->f0x24_f32);
                local_14c = as_u32(v50);
                local_148 = as_u32(v51);
                v52 = (struct s_1418899c0_34 *)sub_1417bd820(this);
                v53 = *(ptr_u *)local_120;
                v54 = v48 * v52->f0x10_f32 + v47 * v52->f0xc_f32 + v49 * v52->f0x14_f32 + v52->f0x28_f32;
                v55 = v48 * v52->f0x1c_f32 + v47 * v52->f0x18_f32 + v49 * v52->f0x20_f32 + v52->f0x2c_f32;
                local_140 = as_u32(v48 * v52->f0x4_f32 + v47 * v52->f0x0_f32 + v49 * v52->f0x8_f32 + v52->f0x24_f32);
                local_13c = as_u32(v54);
                local_138 = as_u32(v55);
                sub_14180a360(v53, &local_150, &local_140, 0xffff0000);
            continue_b43:
                v56 = v27 + 1;
                v27 = v56;
            } while (v27 < local_158);
            a2 = *(ptr_u *)local_120;
        }
    }
    v57 = *(float_u *)&g_14255abc4;
    v58 = v57 * *(float_u *)&g_14255ac48;
    v59 = *(float_u *)&g_14255ac4c * v57;
    *(float_u *)local_120 = v58;
    local_118 = as_u32(v59);
    if (f32_lessgreater(v59, 0.0f)) {
        v60 = (v2->f0x10_32 * v2->f0x14_32) << 1;
        if (v60 != 0) {
            v61 = 0;
            do {
                v62 = v2->f0x14_32;
                v63 = v61 >> 1;
                v64 = v63 % v62;
                if (v63 / v62 >= v2->f0x10_32 - 1) goto continue_b64;
                if (v64 >= v62 - 1) goto continue_b64;
                v65 = v2->f0x1c_32;
                v66 = (void *)v2->f0x20_64;
                v67 = (~(uint8_t)v61 & 1) == 0;
                if (v67) {
                    v68 = *(uint8_t *)(v66 + v63 * v65 + 3);
                } else {
                    v68 = *(uint8_t *)(v66 + v63 * v65 + 2);
                }
                if ((uint16_t)(v68 & 0x7f) == this->f0x1ee_16) goto continue_b64;
                if (*(uint8_t *)(v66 + v63 * v65 + 2) < 128) {
                    if (v67) {
                        v69 = v63 + v62;
                        v70 = v69 + 1;
                        v71 = v69;
                        v72 = v63 + 1;
                    } else {
                        v70 = v63;
                        v71 = v63 + 1;
                        v72 = v63 + v62;
                    }
                } else if (v67) {
                    v70 = v63 + 1;
                    v71 = v62 + 1 + v63;
                    v72 = v63;
                } else {
                    v70 = v62 + v63;
                    v71 = v63;
                    v72 = v62 + 1 + v63;
                }
                v73 = v70 / v62;
                v74 = v70 % v62;
                v75 = (float)(int64_t)(uint64_t)v73 * this->f0x1e4_f32;
                v76 = (float)(int64_t)(uint64_t)v74 * this->f0x1e8_f32;
                v77 = v71 / v62;
                v78 = v71 % v62;
                v79 = v72 / v62;
                v80 = v72 % v62;
                v81 = (uint32_t)*(int16_u *)(v66 + (v77 * v62 + v78) * v65);
                local_158 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v66 + (v73 * v62 + v74) * v65))) * this->f0x1e0_f32);
                v82 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v66 + (v79 * v62 + v80) * v65));
                v83 = (struct s_1418899c0_35 *)sub_1417bd820(this);
                v84 = as_f32(local_158);
                v85 = (float)(int64_t)(uint64_t)v77 * this->f0x1e4_f32;
                v86 = v84 * v83->f0x4_f32 + v75 * v83->f0x0_f32 + v76 * v83->f0x8_f32 + v83->f0x24_f32;
                v87 = as_f32((uint32_t)v_sitof32x4(v81)) * this->f0x1e0_f32;
                v88 = (float)(int64_t)(uint64_t)v78 * this->f0x1e8_f32;
                v89 = v84 * v83->f0x10_f32 + v75 * v83->f0xc_f32 + v76 * v83->f0x14_f32 + v83->f0x28_f32;
                local_158 = as_u32(v84 * v83->f0x1c_f32 + v75 * v83->f0x18_f32 + v76 * v83->f0x20_f32 + v83->f0x2c_f32);
                v90 = (struct s_1418899c0_36 *)sub_1417bd820(this);
                v91 = (float)(int64_t)(uint64_t)v79 * this->f0x1e4_f32;
                v92 = as_f32((uint32_t)v82) * this->f0x1e0_f32;
                v93 = (float)(int64_t)(uint64_t)v80 * this->f0x1e8_f32;
                v94 = v87 * v90->f0x4_f32 + v85 * v90->f0x0_f32 + v88 * v90->f0x8_f32 + v90->f0x24_f32;
                v95 = v87 * v90->f0x10_f32 + v85 * v90->f0xc_f32 + v88 * v90->f0x14_f32 + v90->f0x28_f32;
                v96 = v87 * v90->f0x1c_f32 + v85 * v90->f0x18_f32 + v88 * v90->f0x20_f32 + v90->f0x2c_f32;
                v97 = (struct s_1418899c0_37 *)sub_1417bd820(this);
                v98 = v92 * v97->f0x10_f32 + v91 * v97->f0xc_f32 + v93 * v97->f0x14_f32 + v97->f0x28_f32 + (v95 + v89);
                v99 = v92 * v97->f0x1c_f32 + v91 * v97->f0x18_f32 + v93 * v97->f0x20_f32 + v97->f0x2c_f32 + (v96 + as_f32(local_158));
                local_150 = as_u32((v92 * v97->f0x4_f32 + v91 * v97->f0x0_f32 + v93 * v97->f0x8_f32 + v97->f0x24_f32 + (v94 + v86)) * 0.33333334f);
                local_14c = as_u32(v98 * 0.33333334f);
                local_148 = as_u32(v99 * 0.33333334f);
                sub_1418918d0(this, &local_130, sub_141891530(v2, local_110, v61));
                v100 = as_f32(local_130);
                v101 = as_f32(local_12c);
                v102 = as_f32(local_128);
                v103 = f32_sqrt(v100 * v100 + v101 * v101 + v102 * v102);
                if (f32_lessgreater(v103, 0.0f)) {
                    v104 = 1.0f / v103;
                    v100 = v100 * v104;
                    v101 = v101 * v104;
                    v102 = v102 * v104;
                    local_130 = as_u32(v100);
                    local_12c = as_u32(v101);
                    local_128 = as_u32(v102);
                }
                v105 = as_f32(local_118);
                v106 = v101 * v105 + as_f32(local_14c);
                v107 = v102 * v105 + as_f32(local_148);
                local_140 = as_u32(v100 * v105 + as_f32(local_150));
                local_13c = as_u32(v106);
                local_138 = as_u32(v107);
                sub_14180a360(a2, &local_150, &local_140, 0xff0000ff);
            continue_b64:
                v108 = v61 + 1;
                v61 = v108;
            } while (v61 < v60);
            v58 = *(float_u *)local_120;
        }
    }
    if (!f32_lessgreater(v58, 0.0f)) {
        return;
    }
    v109 = v2->f0x10_32 * v2->f0x14_32;
    if (v109 == 0) {
        return;
    }
    v110 = 0;
    do {
        if (v110 >= v2->f0x10_32 * v2->f0x14_32) goto continue_b74;
        if ((uint8_t)sub_14188e7c0(this, v110) == 0) goto continue_b74;
        v111 = v2->f0x14_32;
        v112 = v110 / v111;
        v113 = v110 % v111;
        v114 = (float)(int64_t)(uint64_t)v112 * this->f0x1e4_f32;
        v115 = (float)(int64_t)(uint64_t)v113 * this->f0x1e8_f32;
        v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v113 + v112 * v2->f0x14_32) * v2->f0x1c_32 + v2->f0x20_64))) * this->f0x1e0_f32;
        v117 = (struct s_1418899c0_38 *)sub_1417bd820(this);
        v118 = v116 * v117->f0x10_f32 + v114 * v117->f0xc_f32 + v115 * v117->f0x14_f32 + v117->f0x28_f32;
        v119 = v116 * v117->f0x1c_f32 + v114 * v117->f0x18_f32 + v115 * v117->f0x20_f32 + v117->f0x2c_f32;
        local_150 = as_u32(v116 * v117->f0x4_f32 + v114 * v117->f0x0_f32 + v115 * v117->f0x8_f32 + v117->f0x24_f32);
        local_14c = as_u32(v118);
        local_148 = as_u32(v119);
        v120 = (struct s_1418899c0_39 *)sub_14188cc80(this, local_110, v110);
        v121 = (struct s_1418899c0_40 *)sub_1417bd820(this);
        v122 = v120->f0x4_f32;
        v123 = v120->f0x0_f32;
        v124 = v120->f0x8_f32;
        v125 = v122 * v121->f0x4_f32 + v123 * v121->f0x0_f32 + v124 * v121->f0x8_f32;
        v126 = v123 * v121->f0xc_f32 + v122 * v121->f0x10_f32 + v124 * v121->f0x14_f32;
        v127 = v123 * v121->f0x18_f32 + v122 * v121->f0x1c_f32 + v124 * v121->f0x20_f32;
        v128 = f32_sqrt(v126 * v126 + v125 * v125 + v127 * v127);
        if (f32_lessgreater(v128, 0.0f)) {
            v129 = 1.0f / v128;
            v125 = v125 * v129;
            v127 = v127 * v129;
            v126 = v126 * v129;
        }
        v130 = as_f32(local_14c) + v126 * v58;
        local_140 = as_u32(as_f32(local_150) + v125 * v58);
        v131 = as_f32(local_148) + v127 * v58;
        local_13c = as_u32(v130);
        local_138 = as_u32(v131);
        sub_14180a360(a2, &local_150, &local_140, 0xffff0000);
    continue_b74:
        v132 = v110 + 1;
        v110 = v132;
    } while (v110 < v109);
    return;
}
