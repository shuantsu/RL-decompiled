/* sub_1413b9e40 @ 0x1413b9e40
 * 3278 bytes, 190 blocks, 838 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9eaa sub_1413be5f0
 *   0x1413b9f01 sub_14135e0c0
 *   0x1413b9f5b sub_14135e7f0
 *   0x1413b9f9b sub_14135e760
 *   0x1413b9ff4 sub_1413bc9b0
 *   0x1413ba00d (indirect)
 *   0x1413ba01b sub_14135f680
 *   0x1413ba028 sub_14135f700
 *   0x1413ba065 strcmp (import)
 *   0x1413ba07c sub_141393470
 *   0x1413ba088 sub_141374040
 *   0x1413ba09a sub_1413bd580
 *   0x1413ba0b4 sub_141374040
 *   0x1413ba0bf sub_1413bd580
 *   0x1413ba0fa (indirect)
 *   0x1413ba127 (indirect)
 *   0x1413ba138 sub_1413be420
 *   0x1413ba147 sub_1413c1970
 *   0x1413ba1e3 sub_1413751c0
 *   0x1413ba203 sub_141373e20
 *   0x1413ba215 sub_141373e20
 *   0x1413ba21e sub_141375160
 *   0x1413ba247 sub_141374c20
 *   0x1413ba25b sub_141374c20
 *   0x1413ba274 sub_14137d1d0
 *   0x1413ba29b (indirect)
 *   0x1413ba2be (indirect)
 *   0x1413ba2da sub_141373e20
 *   0x1413ba2ec sub_141373e20
 *   0x1413ba305 sub_14137d1d0
 *   0x1413ba32c (indirect)
 *   0x1413ba34e (indirect)
 *   0x1413ba3ae (indirect)
 *   0x1413ba3f7 sub_1413bd4d0
 *   0x1413ba414 sub_1413be030
 *   0x1413ba42e sub_1413bc9b0
 *   0x1413ba45d (indirect)
 *   0x1413ba463 sub_14137b5a0
 *   0x1413ba46b sub_14137b5a0
 *   0x1413ba478 sub_14135f700
 *   0x1413ba4ab sub_14137b5a0
 *   0x1413ba4b8 sub_14135f700
 *   0x1413ba52b (indirect)
 *   0x1413ba54c (indirect)
 *   0x1413ba567 (indirect)
 *   0x1413ba581 (indirect)
 *   0x1413ba58c sub_14137b5a0
 *   0x1413ba5bb sub_14137f270
 *   0x1413ba5c3 sub_1413bb660
 *   0x1413ba5e1 sub_1413be5f0
 *   0x1413ba5ee sub_14135f700
 *   0x1413ba5fb sub_14137b5a0
 *   0x1413ba608 sub_14135f700
 *   0x1413ba65a sub_1413f6750
 *   0x1413ba669 sub_14137b5a0
 *   0x1413ba68f sub_1413bb660
 *   0x1413ba6ad sub_1413be5f0
 *   0x1413ba6c5 sub_14135f680
 *   0x1413ba6d3 sub_14135f700
 *   0x1413ba6e0 sub_14135e0c0
 *   0x1413ba6ed sub_14135e3e0
 *   0x1413ba6f6 sub_14135e760
 *   0x1413ba6fe sub_14135f700
 *   0x1413ba70d sub_14137b5a0
 *   0x1413ba783 sub_14135f680
 *   0x1413ba791 sub_14137b5a0
 *   0x1413ba7ae sub_1413f6650
 *   0x1413ba7bf sub_141404310
 *   0x1413ba7ff sub_141393760
 *   0x1413ba827 sub_14137b5a0
 *   0x1413ba891 sub_141376750
 *   0x1413ba8c5 sub_141457390
 *   0x1413ba8de (indirect)
 *   0x1413ba937 sub_14135e0c0
 *   0x1413ba94d sub_14135e3e0
 *   0x1413ba956 sub_14135e760
 *   0x1413ba96e (indirect)
 *   0x1413ba993 sub_1413bb660
 *   0x1413ba9c4 sub_14135e0c0
 *   0x1413ba9da sub_14135e3e0
 *   0x1413ba9e3 sub_14135e760
 *   0x1413baa11 (indirect)
 *   0x1413baa2a sub_141373e20
 *   0x1413baa47 (indirect)
 *   0x1413baa6a (indirect)
 *   0x1413baa82 sub_1413bb660
 *   0x1413baab1 sub_1413be5f0
 *   0x1413baac9 sub_14135f680
 *   0x1413baad7 sub_14135f700
 *   0x1413baae4 sub_14135e0c0
 *   0x1413baaf1 sub_14135e3e0
 *   0x1413baafa sub_14135e760
 *   0x1413bab02 sub_14135f700
 * structure: 104 ifs, 0 switches, 6 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d308 "gfxfontlib.swf"
 *   0x142010140 "$IMECandidateListFont"
 *   0x142010158 ".swf"
 *   0x142010160 ".gfx"
 *   0x142010170 "ActionScript version mismatched between main and import '%s'..."
 *   0x1420101b8 "Self recursive import detected in '%s'"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1413b9e40(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b9e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1413b9e40_33 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_1413b9e40_32 * */
    uint64_t f0x40_64; /* struct s_1413b9e40_34 * */
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_0) == 88, "");

struct s_1413b9e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413b9e40_57 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[111];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* struct s_1413b9e40_51 * */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_32) == 249, "");

struct s_1413b9e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1413b9e40_52 * */
    uint64_t f0x28_64; /* struct s_1413b9e40_48 * */
    uint64_t f0x30_64; /* struct s_1413b9e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_33) == 56, "");

struct s_1413b9e40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1413b9e40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_34) == 72, "");

struct s_1413b9e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[124];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* struct s_1413b9e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_35) == 264, "");

struct s_1413b9e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_36) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b9e40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_37) == 16, "");

struct s_1413be420_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c1970_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b9e40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_38) == 8, "");

struct s_1413b9e40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_39) == 8, "");

struct s_1413b9e40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_40) == 64, "");

struct s_1413b9e40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_41) == 32, "");

struct s_1413b9e40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_42) == 32, "");

struct s_1413be030_1; /* likely: accessed elsewhere (types.h) */

struct s_1413b9e40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413b9e40_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_43) == 24, "");

struct s_1413b9e40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_44) == 56, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b9e40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_45) == 32, "");

struct s_1413b9e40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_46) == 32, "");

struct s_1413b9e40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413b9e40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_47) == 48, "");

struct s_1413b9e40_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413b9e40_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_48) == 32, "");

struct s_1413b9e40_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_49) == 32, "");

struct s_1413b9e40_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_50) == 32, "");

struct s_1413b9e40_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_51) == 65, "");

struct s_1413b9e40_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413b9e40_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_52) == 32, "");

struct s_141404310_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b9e40_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413b9e40_54 * */
    uint64_t f0x18_64; /* struct s_1413b9e40_55 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_53) == 121, "");

struct s_1413b9e40_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_54) == 64, "");

struct s_1413b9e40_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_55) == 40, "");

struct s_1413b9e40_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_56) == 48, "");

struct s_1413b9e40_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1413b9e40_58 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_57) == 72, "");

struct s_1413b9e40_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9e40_58) == 84, "");

// 0x1413b9e40 sub_1413b9e40 (3278 bytes)
// likely: the result (heuristic)
int32_t sub_1413b9e40(struct s_1413b9e40_0 *a1)
{
    struct s_1413b9e40_32 *v1, *v3, *v12, *v75, *v80, *v85, *v90, *v93, *v123, *v129, *v131, *v137, *v150,
        *v153;
    uint32_t v2, v4, v14, v20, v24, v25, v27, v30, v32, v35, v48, v52, v56, v60, v65, v76, v78, v79, v84,
        v91, v97, v101, v103, v115, v124, v132, v140, v142, v143, v147, v149, v151;
    struct s_1413b9e40_33 *v5, *v6, *v9, *v11;
    struct s_1413b9e40_35 *v7;
    void *v8, *v10, *v22, *v26, *v28, *v29, *v31, *v33, *v34, *v36, *v46, *v47, *v49, *v50, *v51, *v53,
        *v54, *v55, *v57, *v58, *v59, *v61, *v68, *v73, *v74, *v83, *v86, *v87, *v88, *v89, *v94, *v113,
        *v121, *v126, *v127, *v134, *v135, *v136, *v144, *v145, *v146, *v148, *v154;
    uint64_t v13, v21, v38, v39, v42, v43, v45, v62, v63, v64, v66, v71, v82, v100, v105, v108, v109,
        v110, v111, v112, v122, v130, v141;
    struct s_1413b9e40_36 *v15;
    bool v16, v18, v67, v98;
    struct s_14135f680_0 *v17;
    struct s_1413b9e40_37 *v19;
    uint8_t v23, v102, v117;
    struct s_14135f700_0 *v37;
    struct s_1413b9e40_38 *v40;
    struct s_1413b9e40_40 *v41;
    struct s_1413b9e40_39 *v44;
    struct s_1413b9e40_42 *v69;
    struct s_1413b9e40_43 *v70;
    struct s_14137b5a0_0 *v72;
    struct s_1413b9e40_47 *v77;
    struct s_1413b9e40_48 *v81;
    struct s_1413b9e40_51 *v92, *v125, *v133, *v152;
    struct s_14137b5a0_0 *v95;
    struct s_14137b5a0_0 *v96;
    struct s_1413b9e40_52 *v99;
    struct s_141404310_0 *v104;
    struct s_14135f680_0 *v106;
    struct s_14137b5a0_0 *v107;
    struct s_14137b5a0_0 *v114;
    struct s_1413b9e40_53 *v116;
    struct s_1413b9e40_55 *v118;
    struct s_14135f680_0 *v119;
    struct s_1413b9e40_54 *v120;
    struct s_1413b9e40_34 *v128;
    struct s_1413b9e40_57 *v138;
    struct s_1413b9e40_58 *v139;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1413b9e40_32 *)a1->f0x38_64;
    *(uint32_u *)shadow_0 = 0;
    if (v1 == NULL) {
        return 3;
    }
    v2 = v1->f0xe0_32 & 0xf;
    if (v2 != 1) {
        if (v2 != 0) {
            return v2;
        }
        v3 = (struct s_1413b9e40_32 *)a1->f0x38_64;
        v4 = (*(uint32_u *)(a1->f0x38_64 + 224) & 0xfffffff1) | 1;
        if (v3 != NULL) {
            sub_1413be5f0(v3, v4);
        }
    }
    v5 = (struct s_1413b9e40_33 *)a1->f0x20_64;
    if (v5 == NULL) {
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
    } else {
        v6 = (struct s_1413b9e40_33 *)v5->f0x30_64;
    }
    if (v6 == NULL) {
        v7 = *(ptr_u *)(a1->f0x40_64 + 64);
        v8 = (void *)(v7->f0xf8_64 + 16);
        sub_14135e0c0(v8);
        v9 = (struct s_1413b9e40_33 *)a1->f0x20_64;
        if (v9 == NULL) {
            v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
        } else {
            v6 = (struct s_1413b9e40_33 *)v9->f0x30_64;
        }
        if (v6 == NULL) {
            while (v7->f0xe4_32 == 1 && *(uint8_t *)(a1->f0x38_64 + 248) == 0) {
                v10 = (void *)v7->f0xf8_64;
                sub_14135e7f0(v10 + 56, v10 + 16, 0xffffffff) /* likely */;
                v11 = (struct s_1413b9e40_33 *)a1->f0x20_64;
                if (v11 == NULL) {
                    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
                } else {
                    v6 = (struct s_1413b9e40_33 *)v11->f0x30_64;
                }
                if (v6 != NULL) break;
            }
        }
        if (v7->f0xe4_32 == 3) {
            *(uint8_t *)(a1->f0x38_64 + 248) = 1;
        }
        sub_14135e760(v8);
        if (v6 == NULL) goto L_b182;
    }
    if (*(uint8_t *)(a1->f0x38_64 + 248) == 0) {
        v12 = (struct s_1413b9e40_32 *)a1->f0x38_64;
        v13 = a1->f0x18_64;
        a1->f0x20_64 = (uint64_t)v6;
        v14 = v12->f0x28_32;
        local_108 = v13;
        shadow_3 = v14;
        if (!((v14 >> 20) & 1)) {
            local_100 = v6->f0x18_64;
            v15 = (struct s_1413b9e40_36 *)sub_1413bc9b0(v12);
            v16 = v15 == NULL;
            if (v16) {
                v17 = NULL;
            } else {
                v17 = (struct s_14135f680_0 *)VCALL(&v15->f0x18_64, 3)((void *)v15 + 24, 17) /* likely */;
                v18 = v17 == NULL;
                if (!v18) {
                    sub_14135f680(v17);
                }
                if (!v18) {
                    sub_14135f700(v17);
                }
            }
            shadow_2 = 0;
            if (v6->f0xc_32 != 0) {
                v19 = (struct s_1413b9e40_37 *)local_100;
                v20 = 0;
                do {
                    v21 = v19->f0x8_64;
                    v22 = (void *)v19 + 24;
                    local_f8 = (uint64_t)v22;
                    if (v21 != 0) {
                        if ((uint32_t)strcmp((*(uint64_u *)v19->f0x0_64 & 0xfffffffffffffffc) + 12, "$IMECandidateListFont") /* likely */ == 0) {
                            v23 = 1;
                            goto L_b42;
                        }
                    }
                    if (v17 == NULL) {
                        v23 = 0;
                    } else {
                        if (!v16) {
                            sub_141374040(&local_b8, sub_141393470((void *)v15 + 24));
                            v24 = v20 | 1;
                            *(uint32_u *)shadow_0 = v24;
                            if ((uint8_t)sub_1413bd580(v22, &local_b8) != 0) {
                                v20 = v24;
                                v23 = 1;
                                goto L_b42;
                            }
                            v20 = v24;
                        }
                        v25 = v20 | 2;
                        *(uint32_u *)shadow_0 = v25;
                        v26 = (void *)sub_141374040(&local_70, "gfxfontlib.swf");
                        if ((uint8_t)sub_1413bd580(v22, v26) == 0) {
                            v20 = v25;
                            v23 = 0;
                        } else {
                            v20 = v25;
                            v23 = 1;
                        }
                    }
                L_b42:
                    if (((uint8_t)v20 & 2) != 0) {
                        v27 = v20 & 0xfffffffd;
                        v28 = (void *)(local_70 & 0xfffffffffffffffc);
                        *(uint32_u *)shadow_0 = v27;
                        v29 = v28 + 8;
                        v30 = *(uint32_u *)v29;
                        *(uint32_u *)v29 = v30 - 1;
                        if (v30 != 1) {
                            v20 = v27;
                        } else {
                            v31 = *(ptr_u *)&g_14251f348;
                            VCALL(v31, 12)(v31, v28) /* likely */;
                            v20 = v27;
                        }
                    }
                    if (((uint8_t)v20 & 1) != 0) {
                        v32 = v20 & 0xfffffffe;
                        v33 = (void *)(local_b8 & 0xfffffffffffffffc);
                        *(uint32_u *)shadow_0 = v32;
                        v34 = v33 + 8;
                        v35 = *(uint32_u *)v34;
                        *(uint32_u *)v34 = v35 - 1;
                        if (v35 != 1) {
                            v20 = v32;
                        } else {
                            v36 = *(ptr_u *)&g_14251f348;
                            VCALL(v36, 12)(v36, v33) /* likely */;
                            v20 = v32;
                        }
                    }
                    if (v23 == 0) {
                        v37 = (struct s_14135f700_0 *)sub_1413c1970(local_108);
                        *(uint32_u *)shadow_1 = shadow_3 | 1;
                        local_b0 = *(uint64_u *)(a1->f0x38_64 + 32);
                        v38 = a1->f0x50_64;
                        local_a8 = 0;
                        if (v38 != 0) {
                            v39 = v38 + 8;
                            while (*(uint64_u *)v39 != 0) {
                                v38 = *(uint64_u *)v39;
                                v39 = v38 + 8;
                            }
                            *(ptr_u *)(v38 + 8) = &local_b0;
                        } else {
                            a1->f0x50_64 = (uint64_t)&local_b0;
                        }
                        v40 = (struct s_1413b9e40_38 *)local_f8;
                        if (a1->f0x48_8 == 0) {
                            v41 = NULL;
                        } else {
                            v42 = v40->f0x0_64 & 0xfffffffffffffffc;
                            v43 = *(uint64_u *)v42 & 0x7fffffffffffffff;
                            if (v43 < 5) {
                                v41 = NULL;
                            } else {
                                if ((uint32_t)sub_141373b20(v43 + (v42 + 8)) /* likely */ != 0) {
                                    v41 = NULL;
                                } else {
                                    v44 = (struct s_1413b9e40_39 *)local_f8;
                                    local_a0 = 1;
                                    sub_141373e20(&local_98, v44);
                                    sub_141373e20(&local_90, local_108 + 112);
                                    sub_141375160(&local_98);
                                    v45 = v44->f0x0_64 & 0xfffffffffffffffc;
                                    sub_141374c20(&local_98, v45 + 12, (*(uint64_u *)v45 & 0x7fffffffffffffff) - 4);
                                    sub_141374c20(&local_98, ".gfx", 0xffffffffffffffff);
                                    v41 = (struct s_1413b9e40_40 *)sub_14137d1d0(v37, &local_a0, *(uint32_u *)shadow_1, a1->f0x50_64, 0);
                                    v46 = (void *)(local_90 & 0xfffffffffffffffc);
                                    v47 = v46 + 8;
                                    v48 = *(uint32_u *)v47;
                                    *(uint32_u *)v47 = v48 - 1;
                                    if (v48 == 1) {
                                        v49 = *(ptr_u *)&g_14251f348;
                                        VCALL(v49, 12)(v49, v46) /* likely */;
                                    }
                                    v50 = (void *)(local_98 & 0xfffffffffffffffc);
                                    v51 = v50 + 8;
                                    v52 = *(uint32_u *)v51;
                                    *(uint32_u *)v51 = v52 - 1;
                                    if (v52 == 1) {
                                        v53 = *(ptr_u *)&g_14251f348;
                                        VCALL(v53, 12)(v53, v50) /* likely */;
                                    }
                                }
                                v40 = (struct s_1413b9e40_38 *)local_f8;
                            }
                        }
                        if (v41 == NULL) {
                            local_68 = 1;
                            sub_141373e20(&local_60, v40);
                            sub_141373e20(&local_58, local_108 + 112);
                            v41 = (struct s_1413b9e40_40 *)sub_14137d1d0(v37, &local_68, *(uint32_u *)shadow_1, a1->f0x50_64, 0);
                            v54 = (void *)(local_58 & 0xfffffffffffffffc);
                            v55 = v54 + 8;
                            v56 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v56 - 1;
                            if (v56 == 1) {
                                v57 = *(ptr_u *)&g_14251f348;
                                VCALL(v57, 12)(v57, v54) /* likely */;
                            }
                            v58 = (void *)(local_60 & 0xfffffffffffffffc);
                            v59 = v58 + 8;
                            v60 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v60 - 1;
                            if (v60 == 1) {
                                v61 = *(ptr_u *)&g_14251f348;
                                VCALL(v61, 12)(v61, v58) /* likely */;
                            }
                        }
                        v62 = a1->f0x50_64;
                        if (v62 != (uint64_t)&local_b0) {
                            if (*(uint64_u *)(v62 + 8) != 0) {
                                for (;;) {
                                    v63 = v62 + 8;
                                    v64 = *(uint64_u *)v63;
                                    if (v64 == (uint64_t)&local_b0) break;
                                    if (*(uint64_u *)(v64 + 8) == 0) {
                                        v62 = v64;
                                        goto L_b77;
                                    }
                                    v62 = v64;
                                }
                                *(uint64_u *)v63 = *(uint64_u *)(v64 + 8);
                            }
                        } else {
                            a1->f0x50_64 = 0;
                        }
                    L_b77:
                        if (v41 != NULL) {
                            v65 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 208);
                            if (((uint8_t)((uint32_t)VCALL(v41, 15)(v41, v62) /* likely */ ^ v65) & 8) == 0) {
                                v66 = v41->f0x38_64;
                                v67 = v66 == a1->f0x38_64;
                                if (v66 == a1->f0x38_64) {
                                    v68 = *(ptr_u *)(local_108 + 24);
                                    if (v68 != NULL) {
                                        v69 = (struct s_1413b9e40_42 *)local_100;
                                        sub_1413bd4d0(v68 + 24, "Self recursive import detected in '%s'", (v69->f0x18_64 & 0xfffffffffffffffc) + 12, v69) /* likely */;
                                    }
                                }
                                v70 = (struct s_1413b9e40_43 *)local_108;
                                sub_1413be030(a1->f0x38_64, local_100, v41, v70, v67);
                                v71 = *(uint64_u *)(v70->f0x10_64 + 48);
                                *(uint64_u *)shadow_1 = v71;
                                if (v71 != 0) {
                                    v72 = (struct s_14137b5a0_0 *)sub_1413bc9b0(a1->f0x38_64);
                                    if (v72 != NULL) {
                                        v73 = (void *)(*(uint64_u *)shadow_1 + 24);
                                        VCALL(v73, 1)(v73, v72, v41, (*(uint64_u *)(local_100 + 24) & 0xfffffffffffffffc) + 12) /* likely */;
                                        sub_14137b5a0(v72);
                                    }
                                }
                                sub_14137b5a0(v41);
                                if (v37 != NULL) {
                                    sub_14135f700(v37);
                                }
                                v20 = *(uint32_u *)shadow_0;
                                goto continue_b88;
                            }
                            sub_14137b5a0(v41);
                            v74 = *(ptr_u *)(local_108 + 24);
                            if (v74 != NULL) {
                                sub_14137f270(v74 + 24, "ActionScript version mismatched between main and import '%s' files", (*(uint64_u *)(local_100 + 24) & 0xfffffffffffffffc) + 12) /* likely */;
                            }
                        }
                        sub_1413bb660(a1);
                        v75 = (struct s_1413b9e40_32 *)a1->f0x38_64;
                        v76 = (*(uint32_u *)(a1->f0x38_64 + 224) & 0xfffffff4) | 4;
                        if (v75 != NULL) {
                            sub_1413be5f0(v75, v76);
                        }
                        if (v37 != NULL) {
                            sub_14135f700(v37);
                        }
                        if (!v16) {
                            sub_14137b5a0(v15);
                        }
                        if (v17 != NULL) {
                            sub_14135f700(v17);
                        }
                        return 4;
                    }
                    sub_1413be420(a1->f0x38_64, local_100);
                continue_b88:
                    v77 = (struct s_1413b9e40_47 *)local_100;
                    v78 = shadow_2 + 1;
                    shadow_2 = v78;
                    v19 = (struct s_1413b9e40_37 *)v77->f0x28_64;
                    local_100 = (uint64_t)v19;
                } while (v78 < v6->f0xc_32);
            }
            if (!v16) {
                sub_14137b5a0(v15);
            }
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            v13 = local_108;
        }
        v79 = v6->f0x10_32;
        v80 = (struct s_1413b9e40_32 *)a1->f0x38_64;
        v81 = (struct s_1413b9e40_48 *)v6->f0x28_64;
        v82 = v80->f0x10_64;
        v83 = (void *)v80 + 48;
        *(uint64_u *)shadow_0 = v82;
        if (v79 != 0) {
            v84 = 0;
            for (;;) {
                if (v81->f0x0_64 != 0) {
                    v85 = (struct s_1413b9e40_32 *)a1->f0x38_64;
                    local_d0 = (uint64_t)v83;
                    local_d8 = 0;
                    if (v85->f0xf8_8 == 0) {
                        v86 = (void *)v81->f0x0_64;
                        if (v86 != NULL) {
                            if ((uint8_t)VCALL(v86, 3)(v86, v81->f0x8_64, &local_d8, v13, v82) /* likely */ != 0) {
                                if (a1->f0x30_64 == 0) goto L_b118;
                                v87 = (void *)local_d8;
                                if (((uint32_t)VCALL(v87, 2)(v87) /* likely */ & 0xff00) != 256) goto L_b118;
                                v88 = (void *)local_d8;
                                if ((uint8_t)VCALL(v88, 2)(v88) /* likely */ != 1) goto L_b118;
                                v89 = (void *)a1->f0x30_64;
                                VCALL(v89, 3)(v89, v81, local_d8) /* likely */;
                                goto L_b118;
                            }
                        }
                    }
                    if (*(uint8_t *)(a1->f0x38_64 + 248) != 0) {
                        sub_1413bb660(a1);
                        v90 = (struct s_1413b9e40_32 *)a1->f0x38_64;
                        v91 = (*(uint32_u *)(a1->f0x38_64 + 224) & 0xfffffff3) | 3;
                        if (v90 != NULL) {
                            sub_1413be5f0(v90, v91);
                        }
                        v92 = *(ptr_u *)(a1->f0x38_64 + 232);
                        if (v92 != NULL) {
                            sub_14135f680(v92);
                        }
                        v93 = (struct s_1413b9e40_32 *)a1->f0x38_64;
                        if (v93 != NULL) {
                            sub_14135f700(v93);
                        }
                        v94 = (void *)v92 + 16;
                        a1->f0x38_64 = 0;
                        sub_14135e0c0(v94);
                        v92->f0x40_8 = 1;
                        sub_14135e3e0((void *)v92 + 56);
                        sub_14135e760(v94);
                        sub_14135f700(v92);
                        v95 = (struct s_14137b5a0_0 *)local_d8;
                        if (v95 != NULL) {
                            sub_14137b5a0(v95);
                        }
                        return 3;
                    }
                L_b118:
                    sub_1413f6750(v83, v81->f0x10_32, &local_d8);
                    v96 = (struct s_14137b5a0_0 *)local_d8;
                    if (v96 != NULL) {
                        sub_14137b5a0(v96);
                    }
                    v82 = *(uint64_u *)shadow_0;
                }
                v81 = (struct s_1413b9e40_48 *)v81->f0x18_64;
                v97 = v84 + 1;
                if (v97 >= v6->f0x10_32) break;
                v13 = local_108;
                v84 = v97;
            }
        }
        v98 = v6->f0x8_32 == 0;
        if (!v98) {
            local_f0 = 0;
            local_e8 = 0;
            local_e0 = 0;
            v99 = (struct s_1413b9e40_52 *)v6->f0x20_64;
            if (v98) {
                v100 = 0;
            } else {
                v101 = 0;
                do {
                    v102 = v80->f0x70_8;
                    v103 = v99->f0x10_32;
                    *(uint128_u *)local_c8 = 0;
                    if (v102 == 0 || v103 >= v80->f0x38_32) {
                        sub_1413f6650(v83, local_c8, v103);
                        v104 = *(ptr_u *)local_c8;
                    } else {
                        v105 = ((uint64_t)v103 << 4) + v80->f0x40_64;
                        v106 = *(ptr_u *)v105;
                        if (v106 != NULL) {
                            sub_14135f680(v106);
                            v107 = *(ptr_u *)local_c8;
                            if (v107 != NULL) {
                                sub_14137b5a0(v107);
                            }
                        }
                        v104 = *(ptr_u *)v105;
                        *(ptr_u *)local_c8 = v104;
                        *(uint64_u *)&local_c8[8] = *(uint64_u *)(v105 + 8);
                    }
                    if (v104 == NULL) goto continue_b153;
                    sub_141404310(v104);
                    v108 = local_e8;
                    v109 = v108 + 1;
                    if (v109 >= v108) {
                        if (v109 > local_e0) {
                            v110 = (v109 >> 2) + v109;
                            sub_141393760(&local_f0, &local_f0, v110);
                        }
                    } else if (v109 < local_e0 >> 1) {
                        v111 = v109;
                        sub_141393760(&local_f0, &local_f0, v111);
                    }
                    v112 = local_f0 - 8;
                    local_e8 = v109;
                    v113 = (void *)(v112 + (v109 << 3));
                    if (v113 != NULL) {
                        *(ptr_u *)v113 = v104;
                    }
                    v114 = *(ptr_u *)local_c8;
                    if (v114 != NULL) {
                        sub_14137b5a0(v114);
                    }
                continue_b153:
                    v115 = v101 + 1;
                    v99 = (struct s_1413b9e40_52 *)v99->f0x18_64;
                    v101 = v115;
                } while (v101 < v6->f0x8_32);
                if (local_e8 != 0) {
                    v116 = (struct s_1413b9e40_53 *)local_108;
                    if (*(uint64_u *)(v116->f0x10_64 + 56) != 0) {
                        if (v116->f0x78_8 != 0 || v116->f0x30_64 != 0) {
                            v117 = 1;
                        } else {
                            v117 = 0;
                        }
                        v118 = (struct s_1413b9e40_55 *)v116->f0x18_64;
                        if (v118 == NULL) {
                            v119 = NULL;
                        } else {
                            v119 = (struct s_14135f680_0 *)v118->f0x20_64;
                            *(ptr_u *)shadow_1 = v119;
                            if (v119 == NULL) {
                                v119 = (struct s_14135f680_0 *)sub_141376750();
                                v116 = (struct s_1413b9e40_53 *)local_108;
                            }
                        }
                        v120 = (struct s_1413b9e40_54 *)v116->f0x10_64;
                        sub_141457390(v120->f0x38_64, &local_f0, v120->f0x20_64, v119, (void *)a1 + 40, *(uint64_u *)shadow_0, v117);
                    }
                }
                v100 = local_f0;
            }
            if (v100 != 0) {
                v121 = *(ptr_u *)&g_14251f348;
                VCALL(v121, 12)(v121, v100) /* likely */;
            }
        }
        *(uint32_u *)(a1->f0x38_64 + 244) = v6->f0x4_32;
        v122 = a1->f0x38_64 + 240;
        *(uint32_u *)v122 = *(uint32_u *)v122 + 1;
        if (*(uint32_u *)(a1->f0x38_64 + 240) == 1) {
            v123 = (struct s_1413b9e40_32 *)a1->f0x38_64;
            v124 = *(uint32_u *)(a1->f0x38_64 + 224) | 0x100;
            if (v123 != NULL) {
                v125 = (struct s_1413b9e40_51 *)v123->f0xe8_64;
                if (v125 == NULL) {
                    v123->f0xe0_32 = v124;
                } else {
                    v126 = (void *)v125 + 16;
                    sub_14135e0c0(v126);
                    v127 = (void *)(v123->f0xe8_64 + 56);
                    v123->f0xe0_32 = v124;
                    sub_14135e3e0(v127);
                    sub_14135e760(v126);
                }
            }
        }
        v128 = (struct s_1413b9e40_34 *)a1->f0x40_64;
        v129 = (struct s_1413b9e40_32 *)a1->f0x38_64;
        v130 = VCALL(v128, 10)(v128) /* likely */;
        if (v129->f0xf0_32 == (uint32_t)v130) {
            *(uint32_u *)(a1->f0x38_64 + 244) = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 80);
            sub_1413bb660(a1);
            v131 = (struct s_1413b9e40_32 *)a1->f0x38_64;
            v132 = (*(uint32_u *)(a1->f0x38_64 + 224) & 0xfffffff2) | 0x202;
            if (v131 != NULL) {
                v133 = (struct s_1413b9e40_51 *)v131->f0xe8_64;
                if (v133 == NULL) {
                    v131->f0xe0_32 = v132;
                } else {
                    v134 = (void *)v133 + 16;
                    sub_14135e0c0(v134);
                    v135 = (void *)(v131->f0xe8_64 + 56);
                    v131->f0xe0_32 = v132;
                    sub_14135e3e0(v135);
                    sub_14135e760(v134);
                }
            }
        }
        v136 = *(ptr_u *)(local_108 + 40);
        if (v136 != NULL) {
            v137 = (struct s_1413b9e40_32 *)a1->f0x38_64;
            v138 = (struct s_1413b9e40_57 *)v137->f0x18_64;
            v139 = (struct s_1413b9e40_58 *)v138->f0x40_64;
            v140 = v139->f0x50_32;
            v141 = VCALL(v138, 10)(v138) /* likely */;
            v142 = v137->f0xf0_32;
            v143 = v137->f0xf4_32;
            sub_141373e20(&local_88, (void *)v139 + 72);
            v144 = *(ptr_u *)v136;
            local_80 = v143;
            local_7c = v140;
            local_78 = v142;
            local_74 = v141;
            VTCALL(v144, 1)(v136, &local_88) /* likely */;
            v145 = (void *)(local_88 & 0xfffffffffffffffc);
            v146 = v145 + 8;
            v147 = *(uint32_u *)v146;
            *(uint32_u *)v146 = v147 - 1;
            if (v147 == 1) {
                v148 = *(ptr_u *)&g_14251f348;
                VCALL(v148, 12)(v148, v145) /* likely */;
            }
        }
        return *(uint32_u *)(a1->f0x38_64 + 224) & 0xf;
    }
L_b182:
    sub_1413bb660(a1);
    v149 = (int32_t)-(int32_t)(*(uint8_t *)(a1->f0x38_64 + 248) != 0) + 4;
    v150 = (struct s_1413b9e40_32 *)a1->f0x38_64;
    v151 = (*(uint32_u *)(a1->f0x38_64 + 224) & 0xfffffff0) | v149;
    if (v150 != NULL) {
        sub_1413be5f0(v150, v151);
    }
    v152 = *(ptr_u *)(a1->f0x38_64 + 232);
    if (v152 != NULL) {
        sub_14135f680(v152);
    }
    v153 = (struct s_1413b9e40_32 *)a1->f0x38_64;
    if (v153 != NULL) {
        sub_14135f700(v153);
    }
    v154 = (void *)v152 + 16;
    a1->f0x38_64 = 0;
    sub_14135e0c0(v154);
    v152->f0x40_8 = 1;
    sub_14135e3e0((void *)v152 + 56);
    sub_14135e760(v154);
    sub_14135f700(v152);
    return v149;
}
