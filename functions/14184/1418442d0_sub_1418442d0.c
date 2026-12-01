/* sub_1418442d0 @ 0x1418442d0
 * 3621 bytes, 32 blocks, 780 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141844301 class_14208bc40::vf2
 *   0x141844315 (indirect)
 *   0x141844332 sub_141840990
 *   0x14184433e sub_141840870
 *   0x141844352 (indirect)
 *   0x141844367 (indirect)
 *   0x14184438b sub_14180a950
 *   0x1418443af (indirect)
 *   0x1418443d9 (indirect)
 *   0x141844401 (indirect)
 *   0x14184442f (indirect)
 *   0x14184443a sub_1409c4930
 *   0x141844448 (indirect)
 *   0x141844453 sub_1409c4930
 *   0x141844464 sub_141820d50
 *   0x141844475 sub_1417ab840
 *   0x141844488 (indirect)
 *   0x141844496 sub_14182d0c0
 *   0x1418445b0 (indirect)
 *   0x1418445e4 (indirect)
 *   0x1418445ef sub_1409c4930
 *   0x1418445fd (indirect)
 *   0x141844608 sub_1409c4930
 *   0x141844619 sub_141820d50
 *   0x14184462a sub_1417ab840
 *   0x141844640 (indirect)
 *   0x14184464e sub_14182d0c0
 *   0x141844756 (indirect)
 *   0x14184476b (indirect)
 *   0x14184478f sub_14180a950
 *   0x1418447b2 sub_14180a950
 *   0x1418447d5 sub_14180a950
 *   0x1418447f8 sub_14180a950
 *   0x14184481b sub_14180a950
 *   0x14184483e sub_14180a950
 *   0x141844855 sub_14180a360
 *   0x1418448e3 sub_14180a360
 *   0x141844909 (indirect)
 *   0x14184492d (indirect)
 *   0x14184497f (indirect)
 *   0x141844995 (indirect)
 *   0x1418449a4 sub_141840990
 *   0x1418449b0 sub_141840870
 *   0x1418449bd (indirect)
 *   0x1418449f0 (indirect)
 *   0x141844a04 (indirect)
 *   0x141844a19 (indirect)
 *   0x141844b39 sub_141820d50
 *   0x141844b4a sub_1417ab840
 *   0x141844df4 sub_141820d50
 *   0x141844e05 sub_1417ab840
 *   0x141844f2b cosf (import)
 *   0x141844f36 sinf (import)
 *   0x141844ffb sub_14180a360
 *   0x141845016 sub_14180a360
 *   0x141845089 sub_14180a950
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_1418442d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418442d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_0) == 56, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_1418442d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418442d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_33) == 12, "");

struct s_1418442d0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418442d0_34) == 48, "");

struct s_1418442d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_35) == 12, "");

struct s_1418442d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_36) == 12, "");

struct s_1418442d0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418442d0_37) == 48, "");

struct s_1418442d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418442d0_38) == 36, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418442d0 sub_1418442d0 (3621 bytes)
// likely: that there is no result (heuristic)
void sub_1418442d0(struct s_1418442d0_0 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3, v47, v63, v66, v121, v150, v159, v160, v161;
    struct class_142075960 *v4;
    float v5, v17, v18, v19, v20, v21, v26, v27, v28, v34, v35, v36, v37, v38, v43, v44, v45, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v65, v68, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v151, v152, v153, v154, v155,
        v157, v158, v162, v163, v164, v165, v166;
    struct class_142075960 *v6;
    uint32_t v7, v11, v24, v29, v41, v46, v70, v72, v122, v156, v168, v169, v170, v171;
    uint64_t v8, v10;
    void *v9, *v12, *v13, *v14, *v23, *v25, *v30, *v31, *v40, *v59, *v60, *v67, *v69, *v71, *v73, *v123;
    struct s_1418442d0_33 *v15;
    struct s_1418442d0_34 *v16;
    struct s_1418442d0_32 *v22;
    struct s_1418442d0_36 *v32;
    struct s_1418442d0_37 *v33;
    struct s_1418442d0_35 *v39;
    struct class_142075960 *v42;
    struct class_142075960 *v48;
    struct class_142075960 *v61;
    struct class_142075960 *v62;
    struct class_142075960 *v64;
    struct s_1418442d0_38 *v120;
    struct s_1409c4cc0_0 *v149;
    bool v167;
    uint8_t local_268[48];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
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
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_120[36];
    uint8_t local_fc[52];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    class_14208bc40__vf2((struct class_14208bc40 *)a1, a2);
    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 28) /* likely */), 0.0f)) {
        sub_141840990(a1, local_1a0);
        sub_141840870(a1, &local_1e0);
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 28) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_14180a950(a2, local_1a0, &local_1e0, 1.0f, v5, 0xffffff);
    }
    v6 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v6->vt->vf3(v6, 27) /* likely */), 0.0f)) {
        v7 = 0;
        v8 = (uint64_t)local_1a0;
        do {
            v9 = (void *)a1->f0x30_64;
            v10 = VCALL(v9, 27)(v9, v7) /* likely */;
            v11 = v7 + 1;
            *(uint64_u *)v8 = v10;
            v7 = v11;
            v8 = v8 + 8;
        } while (v7 < 2);
        v12 = (void *)a1->f0x30_64;
        v13 = *(ptr_u *)v12;
        if (*(uint64_u *)local_1a0 != 0) {
            VTCALL(v13, 15)(v12, local_150, 0) /* likely */;
            sub_1409c4930(local_120, local_150);
            sub_1417ab840(sub_141820d50(a1->f0x20_64 + 40, local_fc), local_238, local_120);
            v14 = (void *)a1->f0x30_64;
            v15 = (struct s_1418442d0_33 *)VCALL(v14, 14)(v14, &local_1e0, 0) /* likely */;
            v16 = (struct s_1418442d0_34 *)sub_14182d0c0(a1->f0x20_64, local_fc);
            v17 = v15->f0x4_f32;
            v18 = v15->f0x0_f32;
            v19 = v15->f0x8_f32;
            v20 = v18 * v16->f0xc_f32 + v17 * v16->f0x10_f32 + v19 * v16->f0x14_f32 + v16->f0x28_f32;
            v21 = v18 * v16->f0x18_f32 + v17 * v16->f0x1c_f32 + v19 * v16->f0x20_f32 + v16->f0x2c_f32;
            local_1d0 = as_u32(v17 * v16->f0x4_f32 + v18 * v16->f0x0_f32 + v19 * v16->f0x8_f32 + v16->f0x24_f32);
            local_1cc = as_u32(v20);
            local_1c8 = as_u32(v21);
        } else {
            v22 = (struct s_1418442d0_32 *)VTCALL(v13, 14)(v12, &local_1e0, 0) /* likely */;
            v23 = (void *)a1->f0x30_64;
            local_1d0 = v22->f0x0_32;
            local_1cc = v22->f0x4_32;
            local_1c8 = v22->f0x8_32;
            sub_1409c4930(local_238, VCALL(v23, 15)(v23, local_150, 0) /* likely */);
        }
        v24 = *(uint32_u *)&local_238[8];
        v25 = (void *)a1->f0x30_64;
        local_20c = *(uint32_u *)&local_228[4];
        v26 = *(float_u *)&local_238[4];
        local_210 = v24;
        local_208 = local_218;
        v27 = *(float_u *)local_228 * -1.0f;
        local_1f0 = as_u32(v26 * -1.0f);
        v28 = *(float_u *)&local_228[12];
        local_1ec = as_u32(v27);
        local_170 = *(uint32_u *)local_238;
        v29 = *(uint32_u *)&local_228[8];
        local_1e8 = as_u32(v28 * -1.0f);
        local_16c = *(uint32_u *)&local_238[12];
        local_168 = v29;
        v30 = *(ptr_u *)v25;
        if (*(uint64_u *)local_198 != 0) {
            VTCALL(v30, 15)(v25, local_150, 1) /* likely */;
            sub_1409c4930(local_120, local_150);
            sub_1417ab840(sub_141820d50(a1->f0x28_64 + 40, local_fc), local_238, local_120);
            v31 = (void *)a1->f0x30_64;
            v32 = (struct s_1418442d0_36 *)VCALL(v31, 14)(v31, &local_1e0, 1) /* likely */;
            v33 = (struct s_1418442d0_37 *)sub_14182d0c0(a1->f0x28_64, local_fc);
            v34 = v32->f0x4_f32;
            v35 = v32->f0x0_f32;
            v36 = v32->f0x8_f32;
            v37 = v35 * v33->f0xc_f32 + v34 * v33->f0x10_f32 + v36 * v33->f0x14_f32 + v33->f0x28_f32;
            v38 = v35 * v33->f0x18_f32 + v34 * v33->f0x1c_f32 + v36 * v33->f0x20_f32 + v33->f0x2c_f32;
            local_200 = as_u32(v34 * v33->f0x4_f32 + v35 * v33->f0x0_f32 + v36 * v33->f0x8_f32 + v33->f0x24_f32);
            local_1fc = as_u32(v37);
            local_1f8 = as_u32(v38);
        } else {
            v39 = (struct s_1418442d0_35 *)VTCALL(v30, 14)(v25, &local_1e0, 1) /* likely */;
            v40 = (void *)a1->f0x30_64;
            local_200 = v39->f0x0_32;
            local_1fc = v39->f0x4_32;
            local_1f8 = v39->f0x8_32;
            sub_1409c4930(local_238, VCALL(v40, 15)(v40, local_150, 1) /* likely */);
        }
        v41 = *(uint32_u *)&local_238[8];
        v42 = *(ptr_u *)&g_14255ab80;
        local_1ac = *(uint32_u *)&local_228[4];
        v43 = *(float_u *)&local_238[4];
        local_1b0 = v41;
        local_1a8 = local_218;
        v44 = *(float_u *)local_228 * -1.0f;
        local_1c0 = as_u32(v43 * -1.0f);
        v45 = *(float_u *)&local_228[12];
        local_1bc = as_u32(v44);
        local_160 = *(uint32_u *)local_238;
        v46 = *(uint32_u *)&local_228[8];
        local_1b8 = as_u32(v45 * -1.0f);
        local_15c = *(uint32_u *)&local_238[12];
        local_158 = v46;
        v47 = v42->vt->vf3(v42, 27) /* likely */;
        v48 = *(ptr_u *)&g_14255ab80;
        v49 = as_f32((uint32_t)v47) * as_f32((uint32_t)v48->vt->vf3(v48, 9) /* likely */);
        sub_14180a950(a2, &local_1d0, &local_170, 1.0f, v49, 0x902020);
        sub_14180a950(a2, &local_1d0, &local_1f0, 1.0f, v49, 0x209020);
        sub_14180a950(a2, &local_1d0, &local_210, 1.0f, v49, 0x202090);
        sub_14180a950(a2, &local_200, &local_160, 1.0f, v49, 0xe05050);
        sub_14180a950(a2, &local_200, &local_1c0, 1.0f, v49, 0x50e050);
        sub_14180a950(a2, &local_200, &local_1b0, 1.0f, v49, 0x5050e0);
        sub_14180a360(a2, &local_1d0, &local_200, 0xffff00);
        v50 = as_f32(local_1ac) * v49;
        v51 = as_f32(local_1a8) * v49 + as_f32(local_1f8);
        *(float_u *)local_1a0 = as_f32(local_1b0) * v49 + as_f32(local_200);
        v52 = v50 + as_f32(local_1fc);
        v53 = as_f32(local_210) * v49;
        *(float_u *)local_198 = v51;
        v54 = as_f32(local_208);
        v55 = v53 + as_f32(local_1d0);
        *(float_u *)&local_1a0[4] = v52;
        v56 = as_f32(local_20c) * v49;
        v57 = v54 * v49 + as_f32(local_1c8);
        local_1e0 = as_u32(v55);
        v58 = v56 + as_f32(local_1cc);
        local_1d8 = as_u32(v57);
        local_1dc = as_u32(v58);
        sub_14180a360(a2, &local_1e0, local_1a0, 0xffff00);
    }
    v59 = (void *)a1 - 24;
    v60 = *(ptr_u *)v59;
    *(uint64_u *)local_140 = 0;
    *(uint64_u *)&local_140[8] = 0x3f800000;
    local_130 = 0;
    local_12c = 0x3f800000;
    VTCALL(v60, 28)(v59, local_140) /* likely */;
    if (*(float_u *)local_140 >= *(float_u *)&local_140[12]) {
        return;
    }
    v61 = *(ptr_u *)&g_14255ab80;
    if (!f32_lessgreater(as_f32((uint32_t)v61->vt->vf3(v61, 29) /* likely */), 0.0f)) {
        return;
    }
    v62 = *(ptr_u *)&g_14255ab80;
    v63 = v62->vt->vf3(v62, 29) /* likely */;
    v64 = *(ptr_u *)&g_14255ab80;
    v65 = as_f32((uint32_t)v63) * as_f32((uint32_t)v64->vt->vf3(v64, 9) /* likely */);
    sub_141840990(a1, &local_1c0);
    sub_141840870(a1, &local_160);
    v66 = VCALL(v59, 33)(v59) /* likely */;
    v67 = (void *)a1->f0x30_64;
    v68 = *(float_u *)&local_140[12];
    local_200 = *(float_u *)local_140 > as_f32((uint32_t)v66);
    local_1fc = as_f32((uint32_t)v66) > v68;
    VCALL(v67, 15)(v67, &local_1f0, 0) /* likely */;
    v69 = (void *)a1->f0x30_64;
    VCALL(v69, 15)(v69, &local_170, 1) /* likely */;
    v70 = 0;
    do {
        v71 = (void *)a1->f0x30_64;
        VCALL(v71, 27)(v71, v70) /* likely */;
        v72 = v70 + 1;
        v70 = v72;
    } while (v70 < 2);
    v73 = (void *)a1->f0x20_64;
    if (v73 == NULL) {
        v74 = as_f32(local_1ec);
        v75 = as_f32(local_1e8);
        v76 = as_f32(local_1f0);
        v77 = v74 * v76;
        v78 = v75 * as_f32(local_1e4);
        v79 = v77 + v77;
        v80 = v75 * v75;
        v81 = v74 * v74;
        v82 = v74 * as_f32(local_1e4);
        v83 = v78 + v78;
        v84 = v80 + v80;
        v85 = v81 + v81;
        v86 = v75 * v76;
        v87 = v82 + v82;
        v88 = v86 + v86;
        local_184 = as_u32(1.0f - v85 - v84);
        shadow_2 = as_u32(v87 + v88);
        shadow_3 = as_u32(v88 - v87);
        v89 = v76 * v76;
        local_188 = as_u32(v79 - v83);
        local_190 = as_u32(v83 + v79);
        v90 = as_f32(local_1e4);
        v91 = v76 * v90;
        v92 = 1.0f - (v89 + v89);
        v93 = v75 * v74;
        v94 = v91 + v91;
        v95 = v93 + v93;
        local_18c = as_u32(v92 - v84);
        shadow_0 = as_u32(v95 - v94);
        v96 = v92 - v85;
        v97 = v94 + v95;
    } else {
        v98 = as_f32(local_1e8);
        v99 = as_f32(local_1ec);
        v100 = as_f32(local_1f0);
        v101 = as_f32(local_1e4);
        v102 = v98 * v101;
        v103 = v98 * v100;
        v104 = v99 * v100;
        v105 = v102 + v102;
        v106 = v98 * v98;
        v107 = v99 * v101;
        v108 = v103 + v103;
        v109 = v104 + v104;
        v110 = v98 * v99;
        v111 = v106 + v106;
        v112 = v107 + v107;
        v113 = v99 * v99;
        v114 = v110 + v110;
        v115 = v113 + v113;
        *(float_u *)local_238 = 1.0f - v115 - v111;
        *(float_u *)&local_238[4] = v109 - v105;
        *(float_u *)&local_238[12] = v105 + v109;
        *(float_u *)&local_238[8] = v112 + v108;
        v116 = v100 * v100;
        v117 = v100 * v101;
        *(float_u *)&local_228[8] = v108 - v112;
        v118 = v117 + v117;
        v119 = 1.0f - (v116 + v116);
        local_218 = as_u32(v119 - v115);
        *(float_u *)local_228 = v119 - v111;
        *(float_u *)&local_228[4] = v114 - v118;
        *(float_u *)&local_228[12] = v118 + v114;
        v120 = (struct s_1418442d0_38 *)sub_1417ab840(sub_141820d50(v73 + 40, local_fc), local_120, local_238);
        v121 = *(uint128_u *)((void *)v120 + 16);
        v122 = v120->f0x20_32;
        *(uint128_u *)local_238 = *(uint128_u *)v120;
        local_218 = v122;
        v96 = as_f32(local_218);
        *(uint128_u *)local_228 = v121;
        v97 = *(float_u *)&local_228[12];
        shadow_3 = *(uint32_u *)&local_228[8];
        shadow_0 = *(uint32_u *)&local_228[4];
        local_18c = *(uint32_u *)local_228;
        local_190 = *(uint32_u *)&local_238[12];
        shadow_2 = *(uint32_u *)&local_238[8];
        v75 = as_f32(local_1e8);
        v74 = as_f32(local_1ec);
        v76 = as_f32(local_1f0);
        v90 = as_f32(local_1e4);
        local_188 = *(uint32_u *)&local_238[4];
        local_184 = *(uint32_u *)local_238;
    }
    v123 = (void *)a1->f0x28_64;
    if (v123 == NULL) {
        v124 = v75 * v76 * 2.0f - v74 * v90 * 2.0f;
        v125 = v74 * v76 * 2.0f + v75 * v90 * 2.0f;
        v126 = 1.0f - v74 * v74 * 2.0f - v75 * v75 * 2.0f;
    } else {
        v127 = as_f32(local_168);
        v128 = as_f32(local_16c);
        v129 = as_f32(local_170);
        v130 = as_f32(local_164);
        v131 = v127 * v130;
        v132 = v127 * v129;
        v133 = v128 * v129;
        v134 = v131 + v131;
        v135 = v127 * v127;
        v136 = v128 * v130;
        v137 = v132 + v132;
        v138 = v133 + v133;
        v139 = v127 * v128;
        v140 = v135 + v135;
        v141 = v136 + v136;
        v142 = v128 * v128;
        v143 = v139 + v139;
        v144 = v142 + v142;
        *(float_u *)local_238 = 1.0f - v144 - v140;
        *(float_u *)&local_238[4] = v138 - v134;
        *(float_u *)&local_238[12] = v134 + v138;
        *(float_u *)&local_238[8] = v141 + v137;
        v145 = v129 * v129;
        v146 = v129 * v130;
        *(float_u *)&local_228[8] = v137 - v141;
        v147 = v146 + v146;
        v148 = 1.0f - (v145 + v145);
        local_218 = as_u32(v148 - v144);
        *(float_u *)local_228 = v148 - v140;
        *(float_u *)&local_228[4] = v143 - v147;
        *(float_u *)&local_228[12] = v147 + v143;
        v149 = (struct s_1409c4cc0_0 *)sub_1417ab840(sub_141820d50(v123 + 40, local_fc), local_120, local_238);
        v150 = *(uint128_u *)((void *)v149 + 16);
        *(uint128_u *)local_238 = *(uint128_u *)v149;
        v125 = *(float_u *)&local_238[12];
        v126 = *(float_u *)local_238;
        *(uint128_u *)local_228 = v150;
        v124 = *(float_u *)&local_228[8];
    }
    v151 = as_f32(shadow_0) * 0.0f;
    local_178 = as_u32(v124);
    local_17c = as_u32(v125);
    shadow_0 = as_u32(v151);
    v152 = as_f32(shadow_0);
    v153 = as_f32(shadow_2) * 0.0f;
    local_180 = as_u32(v126);
    v154 = as_f32(local_190);
    v155 = as_f32(shadow_3);
    shadow_2 = as_u32(v153);
    v156 = 0;
    do {
        v157 = (float)(int64_t)(uint64_t)v156 * 0.083333336f;
        v158 = v157 * *(float_u *)&local_140[12];
        v159 = insert128(0x3f800000, as_u32((1.0f - v157) * *(float_u *)local_140 + v158), 0, 32);
        v160 = cosf(v159, v158) /* likely */;
        v161 = sinf(v159) /* likely */;
        v162 = as_f32(local_1c0);
        v163 = as_f32((uint32_t)v161 ^ 0x80000000);
        v164 = (as_f32(local_18c) * v163 + v154 * as_f32((uint32_t)v160) + v152) * v65;
        v165 = (as_f32(local_188) * v163 + as_f32(local_184) * as_f32((uint32_t)v160) + v153) * v65;
        local_208 = as_u32(as_f32(local_1b8) + (v97 * v163 + v155 * as_f32((uint32_t)v160) + v96 * 0.0f) * v65);
        v166 = as_f32(local_1bc) + v164;
        local_210 = as_u32(v162 + v165);
        local_20c = as_u32(v166);
        v167 = v156 == 0;
        if (v167 || v156 == 12) {
            sub_14180a360(a2, &local_1c0, &local_210, *(uint32_u *)(local_268 + ((uint64_t)(v156 / 12) << 2) + 104) * 0xd000 + 0xff0000);
        }
        if (!v167) {
            sub_14180a360(a2, &local_1e0, &local_210, 0xff0000);
        }
        v168 = v156 + 1;
        v169 = local_20c;
        local_1e0 = local_210;
        local_1d8 = local_208;
        local_1dc = v169;
        v156 = v168;
    } while (v156 < 13);
    v170 = local_17c;
    v171 = local_178;
    *(uint32_u *)local_1a0 = local_180;
    *(uint32_u *)&local_1a0[4] = v170;
    *(uint32_u *)local_198 = v171;
    sub_14180a950(a2, &local_1c0, local_1a0, 1.0f, v65, 0xff00d0);
    return;
}
