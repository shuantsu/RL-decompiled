/* sub_14198e480 @ 0x14198e480
 * 2831 bytes, 45 blocks, 615 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198e72b class_1420a6b08::class_1420a6b08
 *   0x14198e745 class_1420a6b08::vf10
 *   0x14198e760 sub_1419b0b70
 *   0x14198e8ff (indirect)
 *   0x14198e941 sub_14198ef90
 *   0x14198e9ac sub_1419291a0
 *   0x14198eada sub_1419ad760
 *   0x14198ef1e (indirect)
 *   0x14198ef39 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198e480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198e480_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_3) == 28, "");

struct s_14198e480_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_2) == 12, "");

struct s_14198e480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198e480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_1) == 16, "");

struct s_14198e480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_32) == 88, "");

struct s_14198e480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198e480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_33) == 16, "");

struct s_14198e480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_34) == 56, "");

struct s_14198e480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_35) == 20, "");

struct s_14198e480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_36) == 12, "");

struct s_14198e480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198e480_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_37) == 16, "");

struct s_14198e480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_38) == 20, "");

struct s_14198e480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198e480_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_39) == 16, "");

struct s_14198e480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_40) == 12, "");

struct s_14198e480_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[23];
            uint64_t f0x38_64; /* struct s_14198e480_44 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_41) == 64, "");

struct s_14198e480_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_42) == 88, "");

struct s_14198e480_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_43) == 24, "");

struct s_14198e480_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_44) == 16, "");

struct s_14198e480_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_45) == 12, "");

struct s_14198e480_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198e480_46) == 12, "");

// 0x14198e480 sub_14198e480 (2831 bytes)
// likely: the result (heuristic)
int8_t sub_14198e480(uint64_t a1, struct s_14198e480_1 *a2, struct s_14198e480_2 *a3, struct s_14198e480_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v23, v30, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v65, v68, v70, v71, v79, v80, v82, v83, v86,
        v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108,
        v112, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    struct s_14198e480_32 *v7;
    void *v8, *v17, *v27, *v28, *v29, *v31, *v39, *v43, *v59, *v66, *v67, *v73, *v74, *v76, *v77, *v78,
        *v81, *v85, *v87, *v88, *v90, *v109;
    struct s_14198e480_33 *v9;
    struct s_14198e480_34 *v16;
    uint32_t v18, v19, v20, v21, v22, v52, v53, v54, v55, v63, v69;
    uint64_t v24, v25, v26, v32, v64, v72, v75, v110, v111, v116;
    struct s_14198e480_38 *v51;
    struct s_14198e480_39 *v56;
    struct s_14198e480_40 *v57;
    struct s_14198e480_41 *v58;
    struct s_14198e480_43 *v60;
    struct s_14198e480_44 *v61;
    bool v62;
    uint128_t v84;
    struct s_14198e480_46 *v100;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_128[64];

    v1 = a3->f0x0_f32 - a4->f0x0_f32;
    v2 = a3->f0x4_f32 - a4->f0x4_f32;
    v3 = a3->f0x8_f32 - a4->f0x8_f32;
    v4 = a4->f0x10_f32;
    v5 = a4->f0xc_f32;
    v6 = a4->f0x14_f32;
    v7 = (struct s_14198e480_32 *)a2->f0x8_64;
    v8 = (void *)a5;
    *(uint64_u *)local_170 = a1;
    *(ptr_u *)local_148 = a2;
    v9 = (struct s_14198e480_33 *)a6;
    *(ptr_u *)local_188 = a3;
    local_150 = (uint64_t)v8;
    *(ptr_u *)local_178 = v9;
    v10 = v1 * v5 + v2 * v4 + v3 * v6;
    v11 = a4->f0x18_f32;
    v12 = (v11 + v11) * v11 - 1.0f;
    v13 = v1 * v12 - (v3 * v4 - v2 * v6) * v11 * 2.0f + v5 * v10 * 2.0f;
    v14 = v2 * v12 - (v1 * v6 - v3 * v5) * v11 * 2.0f + v4 * v10 * 2.0f;
    v15 = v3 * v12 - (v2 * v5 - v1 * v4) * v11 * 2.0f + v6 * v10 * 2.0f;
    local_140 = as_u32(v13);
    local_13c = as_u32(v14);
    local_138 = as_u32(v15);
    v16 = *(ptr_u *)v7->f0x50_64;
    v17 = (void *)v16->f0x30_64;
    v18 = v16->f0x2c_32;
    v19 = *(uint32_u *)(v9->f0x8_64 + 16);
    if (v19 != 0) {
        v20 = v19 - 1;
    } else {
        v20 = 0xffff;
    }
    if (v18 == 0) {
        v21 = 0xffffffff;
    } else {
        v22 = 0;
        v23 = -3.4028235e38f;
        v21 = 0xffffffff;
        for (;;) {
            if (v20 == 0xffff) {
                v24 = v22;
            } else if (v22 != 0) {
                v24 = v22 == v20 ? 0 : v22;
            } else {
                v24 = v20;
            }
            v25 = (uint32_t)v24;
            v26 = v25 * 44;
            v27 = v17 + 20 + v26;
            v28 = v27 + 4;
            v29 = v27 + 8;
            v30 = v14 * *(float_u *)v28 + v13 * *(float_u *)v27 + v15 * *(float_u *)v29 + *(float_u *)(v27 + 12);
            if (v30 > v23) {
                v23 = v30;
                v21 = v25;
            }
            if (!(v30 > 0.0f)) goto continue_14198e712;
            class_1420a6b08__ctor((struct class_1420a6b08 *)&local_198, v7);
            a1 = *(uint64_u *)local_170;
            if (!(v30 >= *(float_u *)(a1 + 8))) {
                v31 = (void *)class_1420a6b08__vf10((struct class_1420a6b08 *)&local_198);
                v32 = v26 + (uint64_t)v17;
                if ((uint8_t)sub_1419b0b70(&local_140, *(uint16_u *)v32, v31, *(uint64_u *)(v32 + 4), v27) != 0) {
                    v33 = a4->f0x10_f32;
                    v34 = *(float_u *)v28;
                    v35 = a4->f0xc_f32;
                    v36 = *(float_u *)v27;
                    v37 = a4->f0x14_f32;
                    v38 = *(float_u *)v29;
                    v39 = (void *)local_150;
                    v40 = v35 * v36 + v34 * v33 + v38 * v37;
                    v41 = a4->f0x18_f32;
                    v42 = *(float_u *)(*(uint64_u *)local_170 + 8);
                    v43 = *(ptr_u *)v39;
                    v44 = a3->f0x4_f32;
                    v45 = (v41 + v41) * v41 - 1.0f;
                    v46 = a3->f0x0_f32;
                    v47 = (v38 * v33 - v37 * v34) * v41 * 2.0f + v36 * v45 + v35 * v40 * 2.0f;
                    v48 = (v37 * v36 - v38 * v35) * v41 * 2.0f + v34 * v45 + v33 * v40 * 2.0f;
                    *(float_u *)local_188 = v47;
                    v49 = (v35 * v34 - v36 * v33) * v41 * 2.0f + v38 * v45 + v37 * v40 * 2.0f;
                    *(float_u *)&local_188[4] = v48;
                    local_180 = as_u32(v49);
                    *(float_u *)local_170 = v46 - v47 * v42;
                    v50 = a3->f0x8_f32 - v49 * v42;
                    *(float_u *)&local_170[4] = v44 - v48 * v42;
                    local_168 = as_u32(v50);
                    VTCALL(v43, 0)(v39, local_170, local_188, v30 - v42, 0, 0) /* likely */;
                    v51 = *(ptr_u *)(*(uint64_u *)local_178 + 8);
                    v51->f0x10_32 = v24 + 1;
                    return 1;
                }
                a1 = *(uint64_u *)local_170;
            }
            v8 = (void *)local_150;
            break;
        continue_14198e712:
            v52 = v22 + 1;
            if (v52 >= v18) break;
            v22 = v52;
        }
        if (v23 >= 0.0f) {
            v53 = a3->f0x0_32;
            v54 = a3->f0x4_32;
            v55 = a3->f0x8_32;
            sub_14198ef90(local_128, a4);
            v56 = *(ptr_u *)local_148;
            v57 = *(ptr_u *)local_170;
            v58 = *(ptr_u *)*(uint64_u *)local_178;
            local_198 = v53;
            local_194 = v54;
            local_190 = v55;
            v58->f0x20_32 = v58->f0x20_32 & 0xfffffffc;
            v58->f0x20_32 = v58->f0x20_32 | 0x10;
            v58->f0x20_32 = v58->f0x20_32 & 0xffffffdf;
            v59 = (void *)(v56->f0x8_64 + 8);
            local_18c = v57->f0x8_32;
            v60 = (struct s_14198e480_43 *)sub_1419291a0((void *)v58 + 24, (void *)v58 + 144, &local_198, v59, 0, local_128);
            if ((uint8_t)(uint64_t)v60 == 0 || (v58->f0x20_8 & 4) == 0) {
                return 0;
            }
            v61 = (struct s_14198e480_44 *)v58->f0x38_64;
            v62 = v61 == NULL;
            if (v62) {
                v63 = 0;
            } else {
                v63 = v61->f0x4_32;
            }
            if (v62) {
                v64 = 0;
            } else {
                v64 = v61->f0x8_64;
            }
            v65 = v57->f0x8_f32;
            v60 = *(ptr_u *)*(uint64_u *)(v56->f0x8_64 + 80);
            v66 = (void *)v60->f0x4_64;
            v67 = (void *)v60->f0x10_64;
            if (v63 == 0) {
                return 0;
            }
            v68 = v65 * v65;
            v69 = 0xffffffff;
            v70 = *(float_u *)local_178;
            v71 = *(float_u *)local_178;
            do {
                v72 = *(uint32_u *)v64;
                v73 = v66 + v72 * 12;
                v74 = v67 + (uint64_t)*(uint32_u *)v73 * 12;
                v75 = *(uint32_u *)(v73 + 8);
                v76 = v67 + (uint64_t)*(uint32_u *)(v73 + 4) * 12;
                v77 = v74 + 8;
                v78 = v74 + 4;
                v79 = *(float_u *)(v76 + 4) - *(float_u *)v78;
                v80 = *(float_u *)v76 - *(float_u *)v74;
                local_190 = as_u32(*(float_u *)(v76 + 8) - *(float_u *)v77);
                local_194 = as_u32(v79);
                local_198 = as_u32(v80);
                v81 = v67 + v75 * 12;
                v82 = *(float_u *)(v81 + 4) - *(float_u *)v78;
                v83 = *(float_u *)v81 - *(float_u *)v74;
                local_158 = as_u32(*(float_u *)(v81 + 8) - *(float_u *)v77);
                local_15c = as_u32(v82);
                local_160 = as_u32(v83);
                v84 = sub_1419ad760(&local_140, v74, &local_198, &local_160, local_148, local_178, /*out rax*/ &v60);
                if (!(as_f32((uint32_t)v84) >= v68)) {
                    v68 = as_f32((uint32_t)v84);
                    v69 = v72;
                    v70 = *(float_u *)local_178;
                    v71 = *(float_u *)local_148;
                }
                v64 = v64 + 4;
                v63 = v63 - 1;
            } while (v63 != 0);
            if (v69 == -1) {
                return 0;
            }
            v85 = v66 + (uint64_t)v69 * 12;
            v86 = 1.0f - v71 - v70;
            v87 = v67 + (uint64_t)*(uint32_u *)v85 * 12;
            v88 = v67 + (uint64_t)*(uint32_u *)(v85 + 4) * 12;
            v89 = a4->f0x14_f32;
            v90 = v67 + (uint64_t)*(uint32_u *)(v85 + 8) * 12;
            v91 = v70 * *(float_u *)v90 + (v86 * *(float_u *)v87 + v71 * *(float_u *)v88);
            v92 = a4->f0xc_f32;
            v93 = a4->f0x10_f32;
            v94 = v70 * *(float_u *)(v90 + 4) + (v86 * *(float_u *)(v87 + 4) + v71 * *(float_u *)(v88 + 4));
            v95 = v70 * *(float_u *)(v90 + 8) + (v86 * *(float_u *)(v87 + 8) + v71 * *(float_u *)(v88 + 8));
            v96 = v91 * v92 + v94 * v93 + v95 * v89;
            v97 = a4->f0x18_f32;
            v98 = (v97 + v97) * v97 - 1.0f;
            v99 = (v91 * v89 - v95 * v92) * v97 * 2.0f + v94 * v98 + v96 * v93 * 2.0f + a4->f0x4_f32;
            v100 = *(ptr_u *)local_188;
            local_194 = as_u32(v99);
            v101 = v100->f0x0_f32;
            v102 = (v94 * v92 - v91 * v93) * v97 * 2.0f + v95 * v98 + v96 * v89 * 2.0f + a4->f0x8_f32;
            v103 = (v95 * v93 - v94 * v89) * v97 * 2.0f + v91 * v98 + v96 * v92 * 2.0f + a4->f0x0_f32;
            v104 = v100->f0x4_f32 - v99;
            v105 = v100->f0x8_f32 - v102;
            local_190 = as_u32(v102);
            v106 = v101 - v103;
            local_198 = as_u32(v103);
            v107 = v104 * v104 + v106 * v106 + v105 * v105;
            if (!(v107 > 0.0f)) {
                *(uint64_u *)local_188 = 0;
                local_180 = 0;
            } else {
                v108 = 1.0f / f32_sqrt(v107);
                *(float_u *)local_188 = v106 * v108;
                *(float_u *)&local_188[4] = v104 * v108;
                local_180 = as_u32(v105 * v108);
            }
            v8 = (void *)local_150;
            local_1a0 = 0;
            local_1a8 = 0;
            v109 = *(ptr_u *)v8;
            v110 = (uint64_t)&local_198;
            v111 = (uint64_t)local_188;
            a1 = (uint64_t)&local_160;
            ((fn_t)*(uint64_u *)v109)(v8, v110, v111, a1, /*out rax*/ &v51) /* likely */;
            return 1;
        }
    }
    v112 = a4->f0x10_f32;
    v113 = a4->f0xc_f32;
    v114 = a4->f0x14_f32;
    v115 = *(float_u *)(a1 + 8);
    v109 = *(ptr_u *)v8;
    local_1a0 = 0;
    local_1a8 = 0;
    v116 = (uint64_t)v21 * 44 + (uint64_t)v17;
    v117 = *(float_u *)(v116 + 24);
    v118 = *(float_u *)(v116 + 20);
    v119 = *(float_u *)(v116 + 28);
    v120 = v113 * v118 + v112 * v117 + v114 * v119;
    v121 = a4->f0x18_f32;
    v122 = (v121 + v121) * v121 - 1.0f;
    v123 = a3->f0x4_f32;
    v124 = a3->f0x0_f32;
    v125 = v113 * v120 * 2.0f + ((v112 * v119 - v114 * v117) * v121 * 2.0f + v118 * v122);
    v126 = v112 * v120 * 2.0f + ((v114 * v118 - v113 * v119) * v121 * 2.0f + v117 * v122);
    v127 = v114 * v120 * 2.0f + ((v113 * v117 - v112 * v118) * v121 * 2.0f + v119 * v122);
    local_198 = as_u32(v125);
    local_194 = as_u32(v126);
    local_190 = as_u32(v127);
    local_160 = as_u32(v124 - v125 * v115);
    v128 = a3->f0x8_f32 - v127 * v115;
    local_15c = as_u32(v123 - v126 * v115);
    local_158 = as_u32(v128);
    v110 = (uint64_t)&local_160;
    v111 = (uint64_t)&local_198;
    ((fn_t)*(uint64_u *)v109)(v8, v110, v111, a1, /*out rax*/ &v51) /* likely */;
    return 1;
}
