/* sub_1415494f0 @ 0x1415494f0
 * 1806 bytes, 75 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415495ca sub_1413c5580
 *   0x1415495f1 sub_1413c5580
 *   0x141549612 sub_1413c5580
 *   0x141549645 sub_1415620c0
 *   0x141549696 sub_1413c5580
 *   0x1415496cb sub_1413c5580
 *   0x1415496f2 sub_1413c5580
 *   0x141549705 sub_1415620c0
 *   0x141549756 sub_1413c5580
 *   0x14154978b sub_1413c5580
 *   0x1415497b2 sub_1413c5580
 *   0x1415497c5 sub_1415620c0
 *   0x141549816 sub_1413c5580
 *   0x14154984b sub_1413c5580
 *   0x141549872 sub_1413c5580
 *   0x1415498be sub_1415620c0
 *   0x1415498ec sub_1415620c0
 *   0x141549953 sub_1413c5580
 *   0x141549981 sub_1413c5580
 *   0x1415499a8 sub_1413c5580
 *   0x1415499e8 sub_1413c5580
 *   0x141549a14 sub_1413c5580
 *   0x141549a36 sub_1413c5580
 *   0x141549ab9 sub_1415620c0
 *   0x141549af7 sub_1413c5580
 *   0x141549b22 sub_1413c5580
 *   0x141549b3e sub_1413c5580
 *   0x141549b6b sub_1415620c0
 *   0x141549bf1 __security_check_cookie
 * structure: 38 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1415494f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415494f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_32) == 28, "");

struct s_1415494f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_33) == 28, "");

struct s_1415494f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_34) == 28, "");

struct s_1415494f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_35) == 28, "");

struct s_1415494f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_36) == 20, "");

struct s_1415494f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_37) == 28, "");

struct s_1415494f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415494f0_37 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_38) == 20, "");

struct s_1415494f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_39) == 28, "");

struct s_1415494f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_40) == 28, "");

struct s_1415494f0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_41) == 20, "");

struct s_1415494f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_42) == 28, "");

struct s_1415494f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415494f0_42 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_43) == 20, "");

struct s_1415494f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_44) == 28, "");

struct s_1415494f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_45) == 28, "");

struct s_1415494f0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_46) == 20, "");

struct s_1415494f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_47) == 28, "");

struct s_1415494f0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415494f0_47 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_48) == 20, "");

struct s_1415494f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_49) == 28, "");

struct s_1415494f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_50) == 28, "");

struct s_1415494f0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_51) == 20, "");

struct s_1415494f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_52) == 28, "");

struct s_1415494f0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_53) == 28, "");

struct s_1415494f0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_54) == 28, "");

struct s_1415494f0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_55) == 28, "");

struct s_1415494f0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_56) == 28, "");

struct s_1415494f0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_57) == 28, "");

struct s_1415494f0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_58) == 28, "");

struct s_1415494f0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_59) == 28, "");

struct s_1415494f0_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_60) == 16, "");

struct s_1415494f0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_61) == 28, "");

struct s_1415494f0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_62) == 28, "");

struct s_1415494f0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_63) == 28, "");

struct s_1415494f0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415494f0_64) == 28, "");

// 0x1415494f0 sub_1415494f0 (1806 bytes)
// likely: the result (heuristic)
int8_t sub_1415494f0(void *a1, int64_t a2, int64_t a3, void *a4)
{
    uint64_t v1, v2, v6, v7, v18, v21, v23, v33, v45, v48, v58, v64, v74, v77, v89, v94, v95, v97, v102;
    int64_t v3, v22, v91, v93;
    void *v4, *v5, *v9, *v10, *v14, *v15, *v20, *v24, *v35, *v36, *v47, *v49, *v61, *v62, *v63, *v70,
        *v71, *v78, *v80, *v81, *v85, *v86, *v96, *v98, *v101, *v103, *v107, *v108, *v112;
    struct s_1415494f0_32 *v8;
    struct s_1415494f0_33 *v11;
    struct s_1415494f0_34 *v12;
    uint32_t v13, v17, v19, v30, v32, v34, v42, v44, v46, v55, v57, v59, v60, v69, v73, v75, v76, v84,
        v88, v90, v104, v106, v110, v111;
    struct s_1415494f0_35 *v16;
    struct s_1415494f0_36 *v25;
    struct s_1415494f0_37 *v26, *v31;
    struct s_1415494f0_38 *v27;
    struct s_1415494f0_39 *v28;
    struct s_1415494f0_40 *v29;
    struct s_1415494f0_41 *v37;
    struct s_1415494f0_42 *v38, *v43;
    struct s_1415494f0_43 *v39;
    struct s_1415494f0_44 *v40;
    struct s_1415494f0_45 *v41;
    struct s_1415494f0_46 *v50;
    struct s_1415494f0_47 *v51, *v56;
    struct s_1415494f0_48 *v52;
    struct s_1415494f0_49 *v53;
    struct s_1415494f0_50 *v54;
    struct s_1415494f0_51 *v65;
    struct s_1415494f0_52 *v66;
    struct s_1415494f0_53 *v67;
    struct s_1415494f0_54 *v68;
    struct s_1415494f0_55 *v72;
    struct s_1415494f0_56 *v79;
    struct s_1415494f0_57 *v82;
    struct s_1415494f0_58 *v83;
    struct s_1415494f0_59 *v87;
    struct s_1415494f0_60 *v92;
    struct s_1415494f0_61 *v99;
    struct s_1415494f0_62 *v100;
    struct s_1415494f0_63 *v105;
    struct s_1415494f0_64 *v109;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];

    local_2f8 = (uint64_t)a4;
    v1 = a3 - a2;
    local_2e8 = a3;
    local_2f0 = a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2d8;
        for (;;) {
            local_300 = v2;
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = v4 + (((v3 - (v3 >> 63)) >> 1) + a2) * 24;
                v6 = a2 * 24;
                v7 = v6 + (uint64_t)v4;
                v8 = *(ptr_u *)v7;
                v8->f0x18_32 = v8->f0x18_32 + 1;
                v9 = (void *)(v7 + 8);
                local_318 = *(uint64_u *)v9;
                v10 = (void *)(v7 + 16);
                local_328 = *(uint32_u *)v10;
                v11 = *(ptr_u *)v5;
                local_320 = (uint64_t)v11;
                v11->f0x18_32 = v11->f0x18_32 + 1;
                v12 = *(ptr_u *)v7;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                    v11 = (struct s_1415494f0_33 *)local_320;
                }
                *(ptr_u *)v7 = v11;
                v14 = v5 + 8;
                *(uint64_u *)v9 = *(uint64_u *)v14;
                v15 = v5 + 16;
                *(uint32_u *)v10 = *(uint32_u *)v15;
                v8->f0x18_32 = v8->f0x18_32 + 1;
                v16 = *(ptr_u *)v5;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_1413c5580(v16);
                }
                v18 = local_318;
                *(ptr_u *)v5 = v8;
                *(uint64_u *)v14 = v18;
                *(uint32_u *)v15 = local_328;
                v19 = v8->f0x18_32;
                v8->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v8);
                }
                v20 = *(ptr_u *)a1;
                a2 = a2 + 1;
                v21 = a2 * 24;
                v22 = a3 - 1;
                v23 = v22 * 24;
                if ((int32_t)sub_1415620c0(a4, v20 + v23, v20 + v21) <= -1) {
                    v24 = *(ptr_u *)a1;
                    v25 = v24 + v23;
                    v26 = (struct s_1415494f0_37 *)v25->f0x0_64;
                    local_318 = (uint64_t)v25;
                    v27 = v24 + v21;
                    v26->f0x18_32 = v26->f0x18_32 + 1;
                    local_308 = v25->f0x8_64;
                    local_328 = v25->f0x10_32;
                    v28 = (struct s_1415494f0_39 *)v27->f0x0_64;
                    local_310 = (uint64_t)v28;
                    local_320 = (uint64_t)v27;
                    v28->f0x18_32 = v28->f0x18_32 + 1;
                    v29 = (struct s_1415494f0_40 *)v25->f0x0_64;
                    v30 = v29->f0x18_32;
                    v29->f0x18_32 = v30 - 1;
                    if (v30 == 1) {
                        sub_1413c5580(v29);
                        v25 = (struct s_1415494f0_36 *)local_318;
                        v27 = (struct s_1415494f0_38 *)local_320;
                    }
                    v25->f0x0_64 = local_310;
                    v25->f0x8_64 = v27->f0x8_64;
                    v25->f0x10_32 = v27->f0x10_32;
                    v26->f0x18_32 = v26->f0x18_32 + 1;
                    v31 = (struct s_1415494f0_37 *)v27->f0x0_64;
                    v32 = v31->f0x18_32;
                    v31->f0x18_32 = v32 - 1;
                    if (v32 == 1) {
                        sub_1413c5580(v31);
                        v27 = (struct s_1415494f0_38 *)local_320;
                    }
                    v33 = local_308;
                    v27->f0x0_64 = (uint64_t)v26;
                    v27->f0x8_64 = v33;
                    v27->f0x10_32 = local_328;
                    v34 = v26->f0x18_32;
                    v26->f0x18_32 = v34 - 1;
                    if (v34 == 1) {
                        sub_1413c5580(v26);
                    }
                }
                v35 = *(ptr_u *)a1;
                if ((int32_t)sub_1415620c0(a4, v35 + v6, v35 + v21) <= -1) {
                    v36 = *(ptr_u *)a1;
                    v37 = v36 + v6;
                    v38 = (struct s_1415494f0_42 *)v37->f0x0_64;
                    local_308 = (uint64_t)v37;
                    v39 = v36 + v21;
                    v38->f0x18_32 = v38->f0x18_32 + 1;
                    local_318 = v37->f0x8_64;
                    local_328 = v37->f0x10_32;
                    v40 = (struct s_1415494f0_44 *)v39->f0x0_64;
                    local_310 = (uint64_t)v40;
                    local_320 = (uint64_t)v39;
                    v40->f0x18_32 = v40->f0x18_32 + 1;
                    v41 = (struct s_1415494f0_45 *)v37->f0x0_64;
                    v42 = v41->f0x18_32;
                    v41->f0x18_32 = v42 - 1;
                    if (v42 == 1) {
                        sub_1413c5580(v41);
                        v37 = (struct s_1415494f0_41 *)local_308;
                        v39 = (struct s_1415494f0_43 *)local_320;
                    }
                    v37->f0x0_64 = local_310;
                    v37->f0x8_64 = v39->f0x8_64;
                    v37->f0x10_32 = v39->f0x10_32;
                    v38->f0x18_32 = v38->f0x18_32 + 1;
                    v43 = (struct s_1415494f0_42 *)v39->f0x0_64;
                    v44 = v43->f0x18_32;
                    v43->f0x18_32 = v44 - 1;
                    if (v44 == 1) {
                        sub_1413c5580(v43);
                        v39 = (struct s_1415494f0_43 *)local_320;
                    }
                    v45 = local_318;
                    v39->f0x0_64 = (uint64_t)v38;
                    v39->f0x8_64 = v45;
                    v39->f0x10_32 = local_328;
                    v46 = v38->f0x18_32;
                    v38->f0x18_32 = v46 - 1;
                    if (v46 == 1) {
                        sub_1413c5580(v38);
                    }
                }
                v47 = *(ptr_u *)a1;
                v48 = sub_1415620c0(a4, v47 + v23, v47 + v6);
                if ((int32_t)v48 <= -1) {
                    v49 = *(ptr_u *)a1;
                    v50 = v49 + v23;
                    v51 = (struct s_1415494f0_47 *)v50->f0x0_64;
                    local_308 = (uint64_t)v50;
                    v52 = v49 + v6;
                    v51->f0x18_32 = v51->f0x18_32 + 1;
                    local_318 = v50->f0x8_64;
                    local_328 = v50->f0x10_32;
                    v53 = (struct s_1415494f0_49 *)v52->f0x0_64;
                    local_310 = (uint64_t)v53;
                    local_320 = (uint64_t)v52;
                    v53->f0x18_32 = v53->f0x18_32 + 1;
                    v54 = (struct s_1415494f0_50 *)v50->f0x0_64;
                    v55 = v54->f0x18_32;
                    v54->f0x18_32 = v55 - 1;
                    if (v55 == 1) {
                        sub_1413c5580(v54);
                        v50 = (struct s_1415494f0_46 *)local_308;
                        v52 = (struct s_1415494f0_48 *)local_320;
                    }
                    v50->f0x0_64 = local_310;
                    v50->f0x8_64 = v52->f0x8_64;
                    v50->f0x10_32 = v52->f0x10_32;
                    v51->f0x18_32 = v51->f0x18_32 + 1;
                    v56 = (struct s_1415494f0_47 *)v52->f0x0_64;
                    v57 = v56->f0x18_32;
                    v56->f0x18_32 = v57 - 1;
                    if (v57 == 1) {
                        sub_1413c5580(v56);
                        v52 = (struct s_1415494f0_48 *)local_320;
                    }
                    v58 = local_318;
                    v52->f0x0_64 = (uint64_t)v51;
                    v52->f0x8_64 = v58;
                    v59 = local_328;
                    v52->f0x10_32 = v59;
                    v60 = v51->f0x18_32;
                    v51->f0x18_32 = v60 - 1;
                    if (v60 != 1) {
                        v48 = v59;
                    } else {
                        sub_1413c5580(v51, /*out rax*/ &v48);
                    }
                }
                for (;;) {
                    a3 = local_2e8;
                    do {
                        a2 = a2 + 1;
                        v21 = v21 + 24;
                        if (a2 < a3) goto continue_1415498b0;
                        return 0;
                    continue_1415498b0:
                        v61 = *(ptr_u *)a1;
                        v48 = sub_1415620c0(a4, v61 + v21, v61 + v6);
                    } while ((int32_t)v48 < 0);
                    do {
                        v22 = v22 - 1;
                        v23 = v23 - 24;
                        if (v22 < 0) {
                            return 0;
                        }
                        v62 = *(ptr_u *)a1;
                        v48 = sub_1415620c0(a4, v62 + v6, v62 + v23);
                    } while ((int32_t)v48 < 0);
                    v63 = *(ptr_u *)a1;
                    if (a2 > v22) break;
                    v23 = v22 * 24;
                    v21 = a2 * 24;
                    v64 = v23 + (uint64_t)v63;
                    v65 = v63 + v21;
                    local_308 = (uint64_t)v65;
                    v66 = (struct s_1415494f0_52 *)v65->f0x0_64;
                    v66->f0x18_32 = v66->f0x18_32 + 1;
                    local_318 = v65->f0x8_64;
                    local_328 = v65->f0x10_32;
                    v67 = *(ptr_u *)v64;
                    local_310 = (uint64_t)v67;
                    v67->f0x18_32 = v67->f0x18_32 + 1;
                    v68 = (struct s_1415494f0_54 *)v65->f0x0_64;
                    v69 = v68->f0x18_32;
                    v68->f0x18_32 = v69 - 1;
                    if (v69 == 1) {
                        sub_1413c5580(v68);
                        v65 = (struct s_1415494f0_51 *)local_308;
                    }
                    v65->f0x0_64 = local_310;
                    v70 = (void *)(v64 + 8);
                    v65->f0x8_64 = *(uint64_u *)v70;
                    v71 = (void *)(v64 + 16);
                    v65->f0x10_32 = *(uint32_u *)v71;
                    v66->f0x18_32 = v66->f0x18_32 + 1;
                    v72 = *(ptr_u *)v64;
                    v73 = v72->f0x18_32;
                    v72->f0x18_32 = v73 - 1;
                    if (v73 == 1) {
                        sub_1413c5580(v72);
                    }
                    v74 = local_318;
                    *(ptr_u *)v64 = v66;
                    *(uint64_u *)v70 = v74;
                    v75 = local_328;
                    *(uint32_u *)v71 = v75;
                    v76 = v66->f0x18_32;
                    v66->f0x18_32 = v76 - 1;
                    if (v76 != 1) {
                        v48 = v75;
                    } else {
                        sub_1413c5580(v66, /*out rax*/ &v48);
                    }
                    a4 = (void *)local_2f8;
                }
                v77 = v6 + (uint64_t)v63;
                v78 = v63 + v22 * 24;
                v79 = *(ptr_u *)v77;
                v79->f0x18_32 = v79->f0x18_32 + 1;
                v80 = (void *)(v77 + 8);
                local_310 = *(uint64_u *)v80;
                v81 = (void *)(v77 + 16);
                local_328 = *(uint32_u *)v81;
                v82 = *(ptr_u *)v78;
                local_308 = (uint64_t)v82;
                v82->f0x18_32 = v82->f0x18_32 + 1;
                v83 = *(ptr_u *)v77;
                v84 = v83->f0x18_32;
                v83->f0x18_32 = v84 - 1;
                if (v84 == 1) {
                    sub_1413c5580(v83);
                    v82 = (struct s_1415494f0_57 *)local_308;
                }
                *(ptr_u *)v77 = v82;
                v85 = v78 + 8;
                *(uint64_u *)v80 = *(uint64_u *)v85;
                v86 = v78 + 16;
                *(uint32_u *)v81 = *(uint32_u *)v86;
                v79->f0x18_32 = v79->f0x18_32 + 1;
                v87 = *(ptr_u *)v78;
                v88 = v87->f0x18_32;
                v87->f0x18_32 = v88 - 1;
                if (v88 == 1) {
                    sub_1413c5580(v87);
                }
                v89 = local_310;
                *(ptr_u *)v78 = v79;
                *(uint64_u *)v85 = v89;
                *(uint32_u *)v86 = local_328;
                v90 = v79->f0x18_32;
                v79->f0x18_32 = v90 - 1;
                if (v90 == 1) {
                    sub_1413c5580(v79);
                }
                v91 = local_2f0;
                v92 = (struct s_1415494f0_60 *)local_300;
                if (v22 - v91 <= a3 - a2) {
                    v92->f0x8_64 = a3;
                    v92->f0x0_64 = a2;
                    local_2e8 = v22;
                    a3 = v22;
                    v2 = (uint64_t)v92 + 16;
                    a2 = v91;
                    continue;
                }
                v92->f0x0_64 = v91;
                v92->f0x8_64 = v22;
                local_2f0 = a2;
                v2 = (uint64_t)v92 + 16;
                continue;
            }
            v93 = a2 + 1;
            local_320 = v93;
            if (v93 >= a3) {
                v94 = v2;
            } else {
                do {
                    v95 = a2 * 24;
                    v96 = (void *)(*(uint64_u *)a1 + v95);
                    if ((int32_t)sub_1415620c0(a4, v96 + 24, v96) > -1) {
                        a2 = v93;
                        goto continue_b67;
                    }
                    do {
                        v97 = v95 + *(uint64_u *)a1;
                        v98 = (void *)(v97 + 24);
                        v99 = *(ptr_u *)v98;
                        v99->f0x18_32 = v99->f0x18_32 + 1;
                        v100 = *(ptr_u *)v97;
                        v101 = (void *)(v97 + 32);
                        v102 = *(uint64_u *)v101;
                        v103 = (void *)(v97 + 40);
                        v104 = *(uint32_u *)v103;
                        v100->f0x18_32 = v100->f0x18_32 + 1;
                        v105 = *(ptr_u *)v98;
                        v106 = v105->f0x18_32;
                        v105->f0x18_32 = v106 - 1;
                        if (v106 == 1) {
                            sub_1413c5580(v105);
                        }
                        *(ptr_u *)v98 = v100;
                        v107 = (void *)(v97 + 8);
                        *(uint64_u *)v101 = *(uint64_u *)v107;
                        v108 = (void *)(v97 + 16);
                        *(uint32_u *)v103 = *(uint32_u *)v108;
                        v99->f0x18_32 = v99->f0x18_32 + 1;
                        v109 = *(ptr_u *)v97;
                        v110 = v109->f0x18_32;
                        v109->f0x18_32 = v110 - 1;
                        if (v110 == 1) {
                            sub_1413c5580(v109);
                        }
                        *(ptr_u *)v97 = v99;
                        *(uint64_u *)v107 = v102;
                        *(uint32_u *)v108 = v104;
                        v111 = v99->f0x18_32;
                        v99->f0x18_32 = v111 - 1;
                        if (v111 == 1) {
                            sub_1413c5580(v99);
                        }
                        a4 = (void *)local_2f8;
                        if ((uint64_t)a2 == local_2f0) break;
                        a2 = a2 - 1;
                        v95 = a2 * 24;
                        v112 = (void *)(*(uint64_u *)a1 + v95);
                    } while ((int32_t)sub_1415620c0(a4, v112 + 24, v112) < 0);
                    a2 = local_320;
                    a3 = local_2e8;
                continue_b67:
                    v93 = a2 + 1;
                    local_320 = v93;
                } while (v93 < a3);
                v94 = local_300;
            }
            if (v94 > (uint64_t)local_2d8) {
                v2 = v94 - 16;
                a2 = *(uint64_u *)v2;
                local_2f0 = a2;
                a3 = *(uint64_u *)(v94 - 8);
                local_2e8 = a3;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
