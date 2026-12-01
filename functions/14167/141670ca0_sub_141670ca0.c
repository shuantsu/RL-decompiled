/* sub_141670ca0 @ 0x141670ca0
 * 1513 bytes, 77 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141670d66 sub_1413c5580
 *   0x141670d7a sub_1413c5580
 *   0x141670d8b sub_1413c5580
 *   0x141670dc4 sub_1415620c0
 *   0x141670dff sub_1413c5580
 *   0x141670e22 sub_1413c5580
 *   0x141670e38 sub_1413c5580
 *   0x141670e63 sub_1415620c0
 *   0x141670e9e sub_1413c5580
 *   0x141670ec1 sub_1413c5580
 *   0x141670ed7 sub_1413c5580
 *   0x141670f02 sub_1415620c0
 *   0x141670f3d sub_1413c5580
 *   0x141670f60 sub_1413c5580
 *   0x141670f76 sub_1413c5580
 *   0x141670fb3 sub_1415620c0
 *   0x141670fdc sub_1415620c0
 *   0x141671026 sub_1413c5580
 *   0x141671045 sub_1413c5580
 *   0x141671057 sub_1413c5580
 *   0x141671099 sub_1413c5580
 *   0x1416710ae sub_1413c5580
 *   0x1416710bf sub_1413c5580
 *   0x141671154 sub_1415620c0
 *   0x14167118e sub_1413c5580
 *   0x1416711a5 sub_1413c5580
 *   0x1416711b7 sub_1413c5580
 *   0x1416711e8 sub_1415620c0
 *   0x141671276 __security_check_cookie
 * structure: 38 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141670ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141675a20_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141670ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_32) == 28, "");

struct s_141670ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_33) == 28, "");

struct s_141670ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_34) == 28, "");

struct s_141670ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_35) == 28, "");

struct s_141670ca0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141670ca0_37 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_36) == 12, "");

struct s_141670ca0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_37) == 28, "");

struct s_141670ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_38) == 28, "");

struct s_141670ca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_39) == 28, "");

struct s_141670ca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_40) == 12, "");

struct s_141670ca0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141670ca0_42 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_41) == 12, "");

struct s_141670ca0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_42) == 28, "");

struct s_141670ca0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_43) == 28, "");

struct s_141670ca0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_44) == 28, "");

struct s_141670ca0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_45) == 12, "");

struct s_141670ca0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141670ca0_47 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_46) == 12, "");

struct s_141670ca0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_47) == 28, "");

struct s_141670ca0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_48) == 28, "");

struct s_141670ca0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_49) == 28, "");

struct s_141670ca0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_50) == 12, "");

struct s_141670ca0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_51) == 28, "");

struct s_141670ca0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_52) == 28, "");

struct s_141670ca0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_53) == 28, "");

struct s_141670ca0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_54) == 28, "");

struct s_141670ca0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_55) == 12, "");

struct s_141670ca0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_56) == 28, "");

struct s_141670ca0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_57) == 28, "");

struct s_141670ca0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_58) == 28, "");

struct s_141670ca0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_59) == 28, "");

struct s_141670ca0_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_60) == 16, "");

struct s_141670ca0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_61) == 28, "");

struct s_141670ca0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_62) == 28, "");

struct s_141670ca0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_63) == 28, "");

struct s_141670ca0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670ca0_64) == 28, "");

// 0x141670ca0 sub_141670ca0 (1513 bytes)
// likely: the result (heuristic)
int8_t sub_141670ca0(void *a1, int64_t a2, int64_t a3, void *a4)
{
    uint64_t v1, v2, v5, v6, v8, v18, v21, v22, v33, v46, v49, v61, v77, v81, v94, v95, v97, v98;
    int64_t v3, v20, v91, v93;
    void *v4, *v15, *v17, *v19, *v23, *v25, *v35, *v36, *v38, *v48, *v50, *v52, *v63, *v64, *v65, *v66,
        *v67, *v75, *v79, *v88, *v89, *v96, *v99, *v107, *v109, *v110;
    struct s_141670ca0_32 *v7;
    struct s_141670ca0_33 *v9;
    struct s_141670ca0_34 *v10;
    uint32_t v11, v13, v14, v16, v29, v31, v32, v34, v42, v44, v45, v47, v56, v58, v59, v60, v62, v71,
        v73, v74, v76, v78, v84, v86, v87, v90, v103, v105, v106, v108;
    struct s_141670ca0_35 *v12;
    struct s_141670ca0_36 *v24;
    struct s_141670ca0_37 *v26, *v30;
    struct s_141670ca0_38 *v27;
    struct s_141670ca0_39 *v28;
    struct s_141670ca0_41 *v37;
    struct s_141670ca0_42 *v39, *v43;
    struct s_141670ca0_43 *v40;
    struct s_141670ca0_44 *v41;
    struct s_141670ca0_46 *v51;
    struct s_141670ca0_47 *v53, *v57;
    struct s_141670ca0_48 *v54;
    struct s_141670ca0_49 *v55;
    struct s_141670ca0_51 *v68;
    struct s_141670ca0_52 *v69;
    struct s_141670ca0_53 *v70;
    struct s_141670ca0_54 *v72;
    struct s_141670ca0_56 *v80;
    struct s_141670ca0_57 *v82;
    struct s_141670ca0_58 *v83;
    struct s_141670ca0_59 *v85;
    struct s_141670ca0_60 *v92;
    struct s_141670ca0_61 *v100;
    struct s_141670ca0_62 *v101;
    struct s_141670ca0_63 *v102;
    struct s_141670ca0_64 *v104;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];

    local_2f0 = a3;
    local_2e8 = (uint64_t)a4;
    v1 = a3 - a2;
    local_2f8 = a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2d8;
        for (;;) {
            local_300 = v2;
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = a2 << 4;
                v6 = v5 + (uint64_t)v4;
                v7 = *(ptr_u *)v6;
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v8 = ((a2 + ((v3 - (v3 >> 63)) >> 1)) << 4) + (uint64_t)v4;
                v9 = *(ptr_u *)v8;
                v9->f0x18_32 = v9->f0x18_32 + 1;
                v10 = *(ptr_u *)v6;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v10);
                }
                *(ptr_u *)v6 = v9;
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v12 = *(ptr_u *)v8;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                *(ptr_u *)v8 = v7;
                v14 = v7->f0x18_32;
                v7->f0x18_32 = v14 - 1;
                if (v14 == 1) {
                    sub_1413c5580(v7);
                }
                v15 = (void *)(v6 + 8);
                v16 = *(uint32_u *)v15;
                v17 = (void *)(v8 + 8);
                *(uint32_u *)v15 = *(uint32_u *)v17;
                v18 = local_2f8;
                *(uint32_u *)v17 = v16;
                a2 = v18 + 1;
                v19 = *(ptr_u *)a1;
                v20 = a3 - 1;
                v21 = a2 << 4;
                v22 = v20 << 4;
                if ((int32_t)sub_1415620c0(a4, v19 + v22, v19 + v21) <= -1) {
                    v23 = *(ptr_u *)a1;
                    v24 = v23 + v21;
                    v25 = v23 + v22;
                    local_310 = (uint64_t)v24;
                    local_318 = (uint64_t)v25;
                    v26 = *(ptr_u *)v25;
                    v26->f0x18_32 = v26->f0x18_32 + 1;
                    v27 = (struct s_141670ca0_38 *)v24->f0x0_64;
                    local_308 = (uint64_t)v27;
                    v27->f0x18_32 = v27->f0x18_32 + 1;
                    v28 = *(ptr_u *)v25;
                    v29 = v28->f0x18_32;
                    v28->f0x18_32 = v29 - 1;
                    if (v29 == 1) {
                        sub_1413c5580(v28);
                        v25 = (void *)local_318;
                        v24 = (struct s_141670ca0_36 *)local_310;
                    }
                    *(uint64_u *)v25 = local_308;
                    v26->f0x18_32 = v26->f0x18_32 + 1;
                    v30 = (struct s_141670ca0_37 *)v24->f0x0_64;
                    v31 = v30->f0x18_32;
                    v30->f0x18_32 = v31 - 1;
                    if (v31 == 1) {
                        sub_1413c5580(v30);
                        v24 = (struct s_141670ca0_36 *)local_310;
                    }
                    v24->f0x0_64 = (uint64_t)v26;
                    v32 = v26->f0x18_32;
                    v26->f0x18_32 = v32 - 1;
                    if (v32 == 1) {
                        sub_1413c5580(v26);
                        v24 = (struct s_141670ca0_36 *)local_310;
                    }
                    v33 = local_318 + 8;
                    v34 = *(uint32_u *)v33;
                    *(uint32_u *)v33 = v24->f0x8_32;
                    v24->f0x8_32 = v34;
                }
                v35 = *(ptr_u *)a1;
                if ((int32_t)sub_1415620c0(a4, v35 + v5, v35 + v21) <= -1) {
                    v36 = *(ptr_u *)a1;
                    v37 = v36 + v21;
                    v38 = v36 + v5;
                    local_310 = (uint64_t)v37;
                    local_318 = (uint64_t)v38;
                    v39 = *(ptr_u *)v38;
                    v39->f0x18_32 = v39->f0x18_32 + 1;
                    v40 = (struct s_141670ca0_43 *)v37->f0x0_64;
                    local_308 = (uint64_t)v40;
                    v40->f0x18_32 = v40->f0x18_32 + 1;
                    v41 = *(ptr_u *)v38;
                    v42 = v41->f0x18_32;
                    v41->f0x18_32 = v42 - 1;
                    if (v42 == 1) {
                        sub_1413c5580(v41);
                        v38 = (void *)local_318;
                        v37 = (struct s_141670ca0_41 *)local_310;
                    }
                    *(uint64_u *)v38 = local_308;
                    v39->f0x18_32 = v39->f0x18_32 + 1;
                    v43 = (struct s_141670ca0_42 *)v37->f0x0_64;
                    v44 = v43->f0x18_32;
                    v43->f0x18_32 = v44 - 1;
                    if (v44 == 1) {
                        sub_1413c5580(v43);
                        v37 = (struct s_141670ca0_41 *)local_310;
                    }
                    v37->f0x0_64 = (uint64_t)v39;
                    v45 = v39->f0x18_32;
                    v39->f0x18_32 = v45 - 1;
                    if (v45 == 1) {
                        sub_1413c5580(v39);
                        v37 = (struct s_141670ca0_41 *)local_310;
                    }
                    v46 = local_318 + 8;
                    v47 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v37->f0x8_32;
                    v37->f0x8_32 = v47;
                }
                v48 = *(ptr_u *)a1;
                v49 = sub_1415620c0(a4, v48 + v22, v48 + v5);
                if ((int32_t)v49 <= -1) {
                    v50 = *(ptr_u *)a1;
                    v51 = v50 + v5;
                    v52 = v50 + v22;
                    local_310 = (uint64_t)v51;
                    local_318 = (uint64_t)v52;
                    v53 = *(ptr_u *)v52;
                    v53->f0x18_32 = v53->f0x18_32 + 1;
                    v54 = (struct s_141670ca0_48 *)v51->f0x0_64;
                    local_308 = (uint64_t)v54;
                    v54->f0x18_32 = v54->f0x18_32 + 1;
                    v55 = *(ptr_u *)v52;
                    v56 = v55->f0x18_32;
                    v55->f0x18_32 = v56 - 1;
                    if (v56 == 1) {
                        sub_1413c5580(v55);
                        v52 = (void *)local_318;
                        v51 = (struct s_141670ca0_46 *)local_310;
                    }
                    *(uint64_u *)v52 = local_308;
                    v53->f0x18_32 = v53->f0x18_32 + 1;
                    v57 = (struct s_141670ca0_47 *)v51->f0x0_64;
                    v58 = v57->f0x18_32;
                    v57->f0x18_32 = v58 - 1;
                    if (v58 == 1) {
                        sub_1413c5580(v57);
                        v51 = (struct s_141670ca0_46 *)local_310;
                    }
                    v51->f0x0_64 = (uint64_t)v53;
                    v59 = v53->f0x18_32;
                    v53->f0x18_32 = v59 - 1;
                    if (v59 == 1) {
                        sub_1413c5580(v53);
                        v51 = (struct s_141670ca0_46 *)local_310;
                    }
                    v60 = v51->f0x8_32;
                    v61 = local_318 + 8;
                    v62 = *(uint32_u *)v61;
                    *(uint32_u *)v61 = v60;
                    v51->f0x8_32 = v62;
                    v49 = v60;
                }
                for (;;) {
                    a2 = a2 + 1;
                    v21 = v21 + 16;
                    if (a2 >= (int64_t)local_2f0) {
                        return 0;
                    }
                    v63 = *(ptr_u *)a1;
                    v49 = sub_1415620c0(a4, v63 + v21, v63 + v5);
                    if ((int32_t)v49 < 0) continue;
                    do {
                        v20 = v20 - 1;
                        v22 = v22 - 16;
                        if (v20 < 0) {
                            return 0;
                        }
                        v64 = *(ptr_u *)a1;
                        v49 = sub_1415620c0(a4, v64 + v5, v64 + v22);
                    } while ((int32_t)v49 < 0);
                    v65 = *(ptr_u *)a1;
                    v22 = v20 << 4;
                    if (a2 > v20) break;
                    v66 = v65 + v22;
                    v21 = a2 << 4;
                    v67 = v65 + v21;
                    local_318 = (uint64_t)v67;
                    v68 = *(ptr_u *)v67;
                    v68->f0x18_32 = v68->f0x18_32 + 1;
                    v69 = *(ptr_u *)v66;
                    local_308 = (uint64_t)v69;
                    v69->f0x18_32 = v69->f0x18_32 + 1;
                    v70 = *(ptr_u *)v67;
                    v71 = v70->f0x18_32;
                    v70->f0x18_32 = v71 - 1;
                    if (v71 == 1) {
                        sub_1413c5580(v70);
                        v67 = (void *)local_318;
                    }
                    *(uint64_u *)v67 = local_308;
                    v68->f0x18_32 = v68->f0x18_32 + 1;
                    v72 = *(ptr_u *)v66;
                    v73 = v72->f0x18_32;
                    v72->f0x18_32 = v73 - 1;
                    if (v73 == 1) {
                        sub_1413c5580(v72);
                    }
                    *(ptr_u *)v66 = v68;
                    v74 = v68->f0x18_32;
                    v68->f0x18_32 = v74 - 1;
                    if (v74 == 1) {
                        sub_1413c5580(v68);
                    }
                    v75 = v66 + 8;
                    v76 = *(uint32_u *)v75;
                    v77 = local_318 + 8;
                    v78 = *(uint32_u *)v77;
                    *(uint32_u *)v77 = v76;
                    *(uint32_u *)v75 = v78;
                    a4 = (void *)local_2e8;
                    v49 = v76;
                }
                v79 = v65 + v5;
                v80 = *(ptr_u *)v79;
                v81 = v22 + (uint64_t)v65;
                v80->f0x18_32 = v80->f0x18_32 + 1;
                v82 = *(ptr_u *)v81;
                v82->f0x18_32 = v82->f0x18_32 + 1;
                v83 = *(ptr_u *)v79;
                v84 = v83->f0x18_32;
                v83->f0x18_32 = v84 - 1;
                if (v84 == 1) {
                    sub_1413c5580(v83);
                }
                *(ptr_u *)v79 = v82;
                v80->f0x18_32 = v80->f0x18_32 + 1;
                v85 = *(ptr_u *)v81;
                v86 = v85->f0x18_32;
                v85->f0x18_32 = v86 - 1;
                if (v86 == 1) {
                    sub_1413c5580(v85);
                }
                *(ptr_u *)v81 = v80;
                v87 = v80->f0x18_32;
                v80->f0x18_32 = v87 - 1;
                if (v87 == 1) {
                    sub_1413c5580(v80);
                }
                v88 = (void *)(v81 + 8);
                v89 = v79 + 8;
                v90 = *(uint32_u *)v89;
                v91 = local_2f8;
                *(uint32_u *)v89 = *(uint32_u *)v88;
                *(uint32_u *)v88 = v90;
                a3 = local_2f0;
                v92 = (struct s_141670ca0_60 *)local_300;
                if (v20 - v91 <= a3 - a2) {
                    v92->f0x8_64 = a3;
                    v92->f0x0_64 = a2;
                    local_2f0 = v20;
                    a3 = v20;
                    v2 = (uint64_t)v92 + 16;
                    a2 = v91;
                    continue;
                }
                v92->f0x0_64 = v91;
                v92->f0x8_64 = v20;
                local_2f8 = a2;
                v2 = (uint64_t)v92 + 16;
                continue;
            }
            v93 = a2 + 1;
            local_318 = v93;
            if (v93 >= a3) {
                v94 = v2;
            } else {
                do {
                    v95 = a2 << 4;
                    v96 = (void *)(*(uint64_u *)a1 + v95);
                    if ((int32_t)sub_1415620c0(a4, v96 + 16, v96) > -1) {
                        a2 = v93;
                        goto continue_b69;
                    }
                    v97 = local_2f8;
                    do {
                        v98 = v95 + *(uint64_u *)a1;
                        v99 = (void *)(v98 + 16);
                        v100 = *(ptr_u *)v99;
                        v100->f0x18_32 = v100->f0x18_32 + 1;
                        v101 = *(ptr_u *)v98;
                        v101->f0x18_32 = v101->f0x18_32 + 1;
                        v102 = *(ptr_u *)v99;
                        v103 = v102->f0x18_32;
                        v102->f0x18_32 = v103 - 1;
                        if (v103 == 1) {
                            sub_1413c5580(v102);
                        }
                        *(ptr_u *)v99 = v101;
                        v100->f0x18_32 = v100->f0x18_32 + 1;
                        v104 = *(ptr_u *)v98;
                        v105 = v104->f0x18_32;
                        v104->f0x18_32 = v105 - 1;
                        if (v105 == 1) {
                            sub_1413c5580(v104);
                        }
                        *(ptr_u *)v98 = v100;
                        v106 = v100->f0x18_32;
                        v100->f0x18_32 = v106 - 1;
                        if (v106 == 1) {
                            sub_1413c5580(v100);
                        }
                        v107 = (void *)(v98 + 24);
                        v108 = *(uint32_u *)v107;
                        v109 = (void *)(v98 + 8);
                        *(uint32_u *)v107 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v108;
                        if ((uint64_t)a2 == v97) break;
                        a2 = a2 - 1;
                        v95 = a2 << 4;
                        v110 = (void *)(*(uint64_u *)a1 + v95);
                    } while ((int32_t)sub_1415620c0(a4, v110 + 16, v110) < 0);
                    a2 = local_318;
                    a3 = local_2f0;
                continue_b69:
                    v93 = a2 + 1;
                    local_318 = v93;
                } while (v93 < a3);
                v94 = local_300;
            }
            if (v94 > (uint64_t)local_2d8) {
                v2 = v94 - 16;
                a2 = *(uint64_u *)v2;
                local_2f8 = a2;
                a3 = *(uint64_u *)(v94 - 8);
                local_2f0 = a3;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
