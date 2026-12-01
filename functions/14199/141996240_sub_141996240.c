/* sub_141996240 @ 0x141996240
 * 3444 bytes, 29 blocks, 733 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199639c sub_14198ef90
 *   0x1419963d7 sub_14192d400
 *   0x141996a39 sub_1419b4250
 *   0x141996b41 sub_14198f760
 *   0x141996c62 sub_1419b1790
 *   0x141996ed7 (indirect)
 *   0x141996f8a __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141996240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141996240_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_2) == 28, "");

struct s_141996240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_0) == 16, "");

struct s_141996240_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_3) == 28, "");

struct s_141996240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_1) == 16, "");

struct s_141996240_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[23];
            uint64_t f0xd8_64; /* struct s_141996240_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_32) == 224, "");

struct s_141996240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_33) == 16, "");

struct s_141996240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141996240_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_34) == 16, "");

struct s_141996240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_35) == 88, "");

struct s_141996240_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_36) == 24, "");

struct s_14198f760_2; /* likely: accessed elsewhere (types.h) */

struct s_141996240_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_37) == 12, "");

struct s_141996240_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996240_38) == 12, "");

// 0x141996240 sub_141996240 (3444 bytes)
// likely: the result (heuristic)
int8_t sub_141996240(struct s_141996240_0 *a1, struct s_141996240_1 *a2, struct s_141996240_2 *a3, struct s_141996240_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v82, v87, v93, v96, v99, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122,
        v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v149, v150;
    uint64_t v4, v28, v33, v89, v121;
    void *v5, *v6, *v83, *v85, *v86, *v88, *v90, *v94, *v95, *v97, *v98, *v100, *v101, *v148, *v151;
    uint32_t v26, v32, v128;
    struct s_141996240_32 *v27;
    uint8_t v29;
    struct s_141996240_33 *v30;
    bool v31;
    struct s_141996240_34 *v79;
    struct s_141996240_35 *v81;
    struct s_141996240_36 *v84;
    struct s_14198f760_2 *v91, *v92;
    uint8_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_128[64];

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0xc_f32;
    v4 = a5;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)a6;
    v7 = v2 * v2;
    local_1b8 = (uint64_t)a2;
    v8 = v1 * v1;
    local_1b0 = (uint64_t)a1;
    v9 = v3 * v2;
    local_148 = v4;
    v10 = a3->f0x18_f32;
    v11 = v10 * v1;
    v12 = a3->f0x8_f32;
    v13 = v3 * v1 - v10 * v2;
    v14 = a3->f0x4_f32;
    v15 = a1->f0xc_f32;
    v16 = (1.0f - (v7 + v7 + (v8 + v8))) * v15;
    v17 = (v9 + v9 + (v11 + v11)) * v15;
    v18 = (v13 + v13) * v15;
    v19 = a3->f0x0_f32;
    v20 = v16 + v19;
    v21 = v19 - v16;
    v22 = v17 + v14;
    v23 = v18 + v12;
    v24 = v14 - v17;
    v25 = v12 - v18;
    local_1d0 = as_u32(v20);
    local_1cc = as_u32(v21);
    local_168 = as_u32(v21);
    v26 = a1->f0x8_32;
    local_1c4 = as_u32(v24);
    local_164 = as_u32(v24);
    local_150 = v26;
    local_1c8 = as_u32(v22);
    local_1c0 = as_u32(v23);
    local_1bc = as_u32(v25);
    local_160 = as_u32(v25);
    local_15c = as_u32(v20);
    local_158 = as_u32(v22);
    local_154 = as_u32(v23);
    sub_14198ef90(local_128, a4);
    v27 = *(ptr_u *)v6;
    v27->f0xc0_32 = v27->f0xc0_32 & 0xfffffffc;
    v27->f0xc0_32 = v27->f0xc0_32 | 0x10;
    v28 = sub_14192d400((void *)v27 + 184, (void *)v27 + 408, &local_168, v5 + 8, 0, local_128);
    if ((uint8_t)v28 == 0 || (v27->f0xc0_8 & 4) == 0) {
        v29 = 0;
    } else {
        v30 = (struct s_141996240_33 *)v27->f0xd8_64;
        v31 = v30 == NULL;
        if (v31) {
            v32 = 0;
        } else {
            v32 = v30->f0x4_32;
        }
        if (v31) {
            v33 = 0;
        } else {
            v33 = v30->f0x8_64;
        }
        v34 = a3->f0x18_f32;
        v35 = a3->f0x10_f32;
        v36 = a3->f0xc_f32;
        v37 = a3->f0x14_f32;
        v38 = a4->f0x18_f32;
        v39 = as_f32(a4->f0xc_32 ^ 0x80000000);
        v40 = as_f32(a4->f0x10_32 ^ 0x80000000);
        v41 = as_f32(a4->f0x14_32 ^ 0x80000000);
        local_208 = as_u32(v40 * v34);
        local_210 = as_u32(v41 * v34);
        v42 = a3->f0x8_f32 - a4->f0x8_f32;
        v43 = as_f32(local_208) + (v41 * v36 - v39 * v37 + v38 * v35);
        local_200 = as_u32(v39 * v34 + (v40 * v37 - v41 * v35 + v38 * v36));
        v44 = a3->f0x4_f32 - a4->f0x4_f32;
        local_208 = as_u32(v43);
        v45 = as_f32(local_210) + (v39 * v35 - v40 * v36 + v38 * v37);
        local_20c = as_u32(v42);
        local_210 = as_u32(v45);
        v46 = a3->f0x0_f32 - a4->f0x0_f32;
        v47 = v38 * v34 - (v40 * v35 + v39 * v36 + v41 * v37);
        v48 = v44 * v40 + v46 * v39 + v42 * v41;
        v49 = as_f32(local_20c);
        v50 = as_f32(local_210);
        v51 = as_f32(local_200);
        v52 = as_f32(local_208);
        v53 = as_f32(a1->f0xc_32 ^ 0x80000000);
        local_214 = as_u32(v53);
        v54 = v38 * 2.0f * v38 - 1.0f;
        v55 = v50 * 0.0f;
        v56 = v49 * v54 + v38 * (v44 * v39 - v46 * v40) * 2.0f + v41 * v48 * 2.0f;
        local_20c = as_u32(v46 * v54 + v38 * (v42 * v40 - v44 * v41) * 2.0f + v39 * v48 * 2.0f);
        v57 = v52 * 0.0f;
        local_204 = as_u32(v44 * v54 + v38 * (v46 * v41 - v49 * v39) * 2.0f + v40 * v48 * 2.0f);
        v58 = v51 * 0.0f;
        v59 = v53 * v51 + v57 + v55;
        v60 = (v57 - v55) * v47 * 2.0f;
        v61 = (v47 + v47) * v47 - 1.0f;
        v62 = as_f32(local_214) * v61;
        local_200 = as_u32(v61);
        local_214 = as_u32(v62);
        v63 = v61 * 0.0f;
        local_214 = as_u32(as_f32(local_214) + v60);
        v64 = as_f32(local_20c);
        v65 = as_f32(local_214) + v59 * v51 * 2.0f + v64;
        v66 = a1->f0xc_f32 * v51 + v57;
        v67 = a1->f0xc_f32;
        v68 = as_f32(local_204);
        v69 = v68 + (v59 * v52 * 2.0f + (v63 + (v53 * v50 - v58) * v47 * 2.0f));
        local_214 = as_u32(v65);
        v70 = v66 + v55;
        local_1f8 = as_u32(v65);
        v71 = v63 + (v58 - v53 * v52) * v47 * 2.0f + v59 * v50 * 2.0f + v56;
        local_20c = as_u32(v69);
        v72 = v67 * as_f32(local_210);
        local_1f4 = as_u32(v69);
        local_204 = as_u32(v71);
        v73 = v70 * as_f32(local_210) * 2.0f;
        local_1f0 = as_u32(v71);
        v74 = as_f32(local_200);
        v75 = v74 * 0.0f;
        v76 = v67 * v74 + v60 + v70 * v51 * 2.0f + v64;
        v77 = v75 + (v58 - v67 * v52) * v47 * 2.0f + v73 + v56;
        v78 = v70 * v52 * 2.0f + (v75 + (v72 - v58) * v47 * 2.0f) + v68;
        v79 = (struct s_141996240_34 *)local_1b8;
        v80 = a1->f0x8_f32;
        local_1ec = as_u32(v76);
        local_1e8 = as_u32(v78);
        v81 = (struct s_141996240_35 *)v79->f0x8_64;
        local_1e4 = as_u32(v77);
        v82 = v80 * v80;
        v83 = (void *)v81->f0x50_64;
        local_208 = as_u32(v82);
        v84 = *(ptr_u *)v83;
        v85 = (void *)v84->f0x10_64;
        v86 = (void *)v84->f0x4_64;
        local_1b8 = (uint64_t)v85;
        local_218 = 0;
        if (v32 == 0) {
            return 0;
        }
        for (;;) {
            v87 = v78 - as_f32(local_20c);
            v88 = v86 + (uint64_t)*(uint32_u *)v33 * 12;
            v89 = *(uint32_u *)v88;
            local_190 = as_u32(v76 - as_f32(local_214));
            local_18c = as_u32(v87);
            local_188 = as_u32(v77 - v71);
            v90 = v85 + v89 * 12;
            v91 = v85 + (uint64_t)*(uint32_u *)(v88 + 4) * 12;
            v92 = v85 + (uint64_t)*(uint32_u *)(v88 + 8) * 12;
            v93 = *(float_u *)v92 - *(float_u *)v90;
            local_19c = as_u32(*(float_u *)v91 - *(float_u *)v90);
            v94 = (void *)v91 + 8;
            v95 = v90 + 8;
            v96 = *(float_u *)v94 - *(float_u *)v95;
            local_1a8 = as_u32(v93);
            v97 = (void *)v92 + 4;
            v98 = v90 + 4;
            v99 = *(float_u *)v97 - *(float_u *)v98;
            local_194 = as_u32(v96);
            local_1a4 = as_u32(v99);
            v100 = (void *)v92 + 8;
            local_1a0 = as_u32(*(float_u *)v100 - *(float_u *)v95);
            v101 = (void *)v91 + 4;
            local_198 = as_u32(*(float_u *)v101 - *(float_u *)v98);
            v102 = as_f32((uint32_t)sub_1419b4250(&local_1f8, &local_190, v90, &local_19c, &local_1a8, &local_210, &local_200, &local_204));
            if (v102 >= v82) {
                v29 = local_218;
            } else {
                v103 = as_f32(local_200);
                v104 = as_f32(local_204);
                v105 = 1.0f - v103 - v104;
                v106 = v104 * *(float_u *)v100 + (v105 * *(float_u *)v95 + v103 * *(float_u *)v94);
                v107 = v104 * *(float_u *)v92 + (v105 * *(float_u *)v90 + v103 * *(float_u *)v91);
                v108 = as_f32(local_210);
                v109 = v104 * *(float_u *)v97 + (v105 * *(float_u *)v98 + v103 * *(float_u *)v101);
                v110 = (as_f32(local_1e8) - as_f32(local_1f4)) * v108 + as_f32(local_1f4);
                v111 = (as_f32(local_1e4) - as_f32(local_1f0)) * v108 + as_f32(local_1f0);
                v112 = (as_f32(local_1ec) - as_f32(local_1f8)) * v108 + as_f32(local_1f8);
                local_1dc = as_u32(v110);
                v113 = v109 - v110;
                local_1d8 = as_u32(v111);
                v114 = v106 - v111;
                local_1e0 = as_u32(v112);
                v115 = v107 - v112;
                sub_14198f760(&local_140, v90, v91, v92);
                v116 = as_f32(local_140);
                v117 = as_f32(local_13c);
                v118 = as_f32(local_138);
                if (!(as_f32(as_u32(v117) ^ 0x80000000) * v113 + as_f32(as_u32(v116) ^ 0x80000000) * v115 + as_f32(as_u32(v118) ^ 0x80000000) * v114 > 0.0f)) {
                    v119 = as_f32(local_1e8) - as_f32(local_1f4);
                    local_184 = as_u32(as_f32(local_1ec) - as_f32(local_1f8));
                    v120 = as_f32(local_1e4) - as_f32(local_1f0);
                    local_180 = as_u32(v119);
                    local_17c = as_u32(v120);
                    sub_1419b1790(&local_1f8, &local_184, v90, v91, v92, &local_210, &local_200, &local_204, 0, /*out rax*/ &v121);
                    if ((uint8_t)v121 != 0) {
                        v122 = as_f32(local_210);
                        if (v122 >= 0.0f && !(v122 > 1.0f)) {
                            v123 = v116 * v116 + v117 * v117 + v118 * v118;
                            if (!(v123 > 0.0f)) {
                                v124 = 0.0f;
                                v125 = 0.0f;
                                v126 = 0.0f;
                            } else {
                                v127 = 1.0f / f32_sqrt(v123);
                                v124 = v116 * v127;
                                v125 = v117 * v127;
                                v126 = v118 * v127;
                            }
                            v128 = *(uint32_u *)(local_1b0 + 8);
                            local_214 = v128;
                            local_20c = v128 ^ 0x80000000;
                            v129 = as_f32(as_u32(v124) ^ 0x80000000);
                            v130 = as_f32(as_u32(v125) ^ 0x80000000);
                            v131 = as_f32(as_u32(v126) ^ 0x80000000);
                            v92 = v91;
                            goto L_b20;
                        }
                    }
                    v82 = as_f32(local_208);
                    v29 = local_218;
                    goto L_b23;
                }
                v132 = 1.0f / f32_sqrt(v113 * v113 + v115 * v115 + v114 * v114);
                v133 = *(float_u *)(local_1b0 + 8);
                local_214 = as_u32(v133);
                local_20c = as_u32(f32_sqrt(v102) - v133);
                v129 = v115 * v132;
                v130 = v113 * v132;
                v131 = v114 * v132;
            L_b20:
                v134 = a4->f0x10_f32;
                v135 = a4->f0xc_f32;
                v136 = a4->f0x14_f32;
                v137 = as_f32(local_210);
                v138 = v129 * v135 + v130 * v134 + v131 * v136;
                v139 = a4->f0x18_f32;
                v140 = as_f32(local_1cc);
                v141 = (v139 + v139) * v139 - 1.0f;
                v142 = (v129 * v136 - v131 * v135) * v139 * 2.0f + v130 * v141 + v134 * v138 * 2.0f;
                v143 = as_f32(local_1bc);
                v144 = (v131 * v134 - v130 * v136) * v139 * 2.0f + v129 * v141 + v135 * v138 * 2.0f;
                v145 = as_f32(local_1c4);
                v146 = (v130 * v135 - v129 * v134) * v139 * 2.0f + v131 * v141 + v136 * v138 * 2.0f;
                v147 = as_f32(local_214);
                v148 = (void *)local_148;
                v149 = v140 + (as_f32(local_1d0) - v140) * v137 + v147 * v144;
                v150 = v143 + (as_f32(local_1c0) - v143) * v137 + v147 * v146;
                v151 = *(ptr_u *)v148;
                local_1dc = as_u32(v145 + (as_f32(local_1c8) - v145) * v137 + v147 * v142);
                local_1e0 = as_u32(v149);
                local_1d8 = as_u32(v150);
                local_178 = as_u32(v144) ^ 0x80000000;
                local_174 = as_u32(v142) ^ 0x80000000;
                local_170 = as_u32(v146) ^ 0x80000000;
                VTCALL(v151, 0)(v148, &local_1e0, &local_178, v92, 0, 0) /* likely */;
                v82 = as_f32(local_208);
                local_218 = 1;
                v29 = 1;
            }
        L_b23:
            if (v32 == 1) break;
            v77 = as_f32(local_1e4);
            v78 = as_f32(local_1e8);
            v76 = as_f32(local_1ec);
            v71 = as_f32(local_1f0);
            v85 = (void *)local_1b8;
            local_20c = local_1f4;
            local_214 = local_1f8;
            v33 = v33 + 4;
            v32 = v32 - 1;
        }
    }
    return v29;
}
