/* sub_1410a1c50 @ 0x1410a1c50
 * 4930 bytes, 295 blocks, 1272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1c8d sub_14108e6a0
 *   0x1410a1cb6 sub_141094910
 *   0x1410a1cc7 sub_14108d7c0
 *   0x1410a1d04 sub_1410a0d90
 *   0x1410a1d27 (indirect)
 *   0x1410a1d72 (indirect)
 *   0x1410a1d9b (indirect)
 *   0x1410a1ddf sub_141094d20
 *   0x1410a1dfe sub_141094e90
 *   0x1410a1e1b (indirect)
 *   0x1410a1e95 sub_141094d50
 *   0x1410a1eb0 sub_141094910
 *   0x1410a1ec0 sub_141094d50
 *   0x1410a1ee2 sub_141091860
 *   0x1410a1f0d sub_141091ab0
 *   0x1410a1f21 (indirect)
 *   0x1410a1f46 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410a1f7d sub_14108d5b0
 *   0x1410a1f8b sub_14108d5b0
 *   0x1410a1f99 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a1fa7 sub_14108d7c0
 *   0x1410a1fb9 sub_14108d5b0
 *   0x1410a1fc7 sub_14108d5b0
 *   0x1410a1fd5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a1fe7 sub_14108d5b0
 *   0x1410a1ff5 sub_14108d5b0
 *   0x1410a2003 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a2034 sub_1410a0c40
 *   0x1410a2050 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a2098 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a20eb sub_14108d7c0
 *   0x1410a2100 sub_14108d5b0
 *   0x1410a210e sub_14108d5b0
 *   0x1410a211c void AK::MemoryMgr::Free(int, void*)
 *   0x1410a212a sub_14108d7c0
 *   0x1410a2148 sub_14108d5b0
 *   0x1410a2156 sub_14108d5b0
 *   0x1410a2164 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a217d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a21ad void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a21fa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a2346 (indirect)
 *   0x1410a23fc (indirect)
 *   0x1410a2424 sub_141094990
 *   0x1410a2474 (indirect)
 *   0x1410a2488 sub_14108e6d0
 *   0x1410a2495 sub_1410976e0
 *   0x1410a25eb sub_141094b80
 *   0x1410a26db (indirect)
 *   0x1410a272e sub_141094b80
 *   0x1410a2793 sub_141094e90
 *   0x1410a27ad (indirect)
 *   0x1410a27e4 sub_141094b80
 *   0x1410a2856 sub_141094a20
 *   0x1410a2868 sub_141093eb0
 *   0x1410a28b6 (indirect)
 *   0x1410a28ff (indirect)
 *   0x1410a291e sub_14108e6d0
 *   0x1410a292b sub_1410976e0
 *   0x1410a298a sub_141094d20
 *   0x1410a29c5 (indirect)
 *   0x1410a29f7 (indirect)
 *   0x1410a2ae7 sub_141094d50
 *   0x1410a2b10 sub_141094a20
 *   0x1410a2b22 sub_141093eb0
 *   0x1410a2b33 (indirect)
 *   0x1410a2b6d (indirect)
 *   0x1410a2bbb sub_1410a2fa0
 *   0x1410a2c09 sub_1410a2fa0
 *   0x1410a2c27 (indirect)
 *   0x1410a2c34 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410a2c60 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410a2c6e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410a2caa sub_14108d5b0
 *   0x1410a2cb8 sub_14108d5b0
 *   0x1410a2cca sub_14108d7c0
 *   0x1410a2cdc sub_14108d5b0
 *   0x1410a2cea sub_14108d5b0
 *   0x1410a2cf8 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a2d0a sub_14108d5b0
 *   0x1410a2d18 sub_14108d5b0
 *   0x1410a2d26 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a2d33 sub_14108d7c0
 *   0x1410a2d49 (indirect)
 *   0x1410a2d6e sub_141090600
 *   0x1410a2d8c sub_14108d8d0
 *   0x1410a2dac sub_1410904f0
 *   0x1410a2de8 (indirect)
 *   0x1410a2df1 sub_14108d7c0
 *   0x1410a2e07 (indirect)
 *   0x1410a2e34 sub_141090600
 *   0x1410a2e52 sub_14108d8d0
 *   0x1410a2f34 sub_14108d7c0
 *   0x1410a2f46 sub_14108d5b0
 *   0x1410a2f54 sub_14108d5b0
 *   0x1410a2f62 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a2f7b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 146 ifs, 0 switches, 14 loops, 21 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_1410a1c50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a1c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108e6a0_0 * */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* struct s_1410a1c50_32 * */
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_1410a1c50_35 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* struct s_1410a1c50_37 * */
    uint64_t f0xa0_64; /* struct s_1410a1c50_37 * */
    uint64_t f0xa8_64; /* struct s_1410a1c50_33 * */
    uint64_t f0xb0_64; /* struct s_1410a1c50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_0) == 184, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a1c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_32) == 16, "");

struct s_1410a1c50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a1c50_33 * */
    uint64_t f0x8_64; /* struct s_1410a1c50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_33) == 16, "");

struct s_1410a1c50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[90];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_34) == 99, "");

struct s_1410a1c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_35) == 369, "");

struct s_1410a1c50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_36) == 36, "");

struct s_1410a1c50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a1c50_37 * */
    uint64_t f0x8_64; /* struct s_1410a1c50_52 * */
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[31];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_37) == 73, "");

struct s_1410a1c50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_38) == 16, "");

struct s_1410a1c50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1410a1c50_44 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_39) == 73, "");

struct s_1410a1c50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1410a1c50_45 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_40) == 73, "");

struct s_1410a1c50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_41) == 36, "");

struct s_1410a1c50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_42) == 36, "");

struct s_1410a1c50_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[16];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_1410a1c50_47 * */
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_43) == 92, "");

struct s_141091ab0_3; /* likely: accessed elsewhere (types.h) */

struct s_1410a1c50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_44) == 120, "");

struct s_1410a1c50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_45) == 84, "");

struct s_1410a1c50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_46) == 73, "");

struct s_1410a1c50_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_47) == 32, "");

struct s_1410a1c50_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_48) == 14, "");

struct s_1410a1c50_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_49) == 36, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a1c50_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_50) == 16, "");

struct s_1410a1c50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_51) == 40, "");

struct s_1410a1c50_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_52) == 8, "");

struct s_1410a1c50_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_53) == 36, "");

struct s_1410a1c50_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_54) == 40, "");

struct s_1410a1c50_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a1c50_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_55) == 40, "");

struct s_1410a1c50_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_56) == 172, "");

struct s_1410a1c50_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c50_57) == 36, "");

// 0x1410a1c50 sub_1410a1c50 (4930 bytes)
// likely: that there is no result (heuristic)
void sub_1410a1c50(struct s_1410a1c50_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v14, v17, v21, v56, v85, v87, v88, v90, v107, v117, v118, v119, v120, v128, v137, v142,
        v143, v150, v162, v173;
    struct s_14108e6a0_0 *v2;
    struct s_1410a1c50_33 *v3, *v4, *v5, *v8, *v102, *v132, *v165;
    struct s_1410a1c50_34 *v6, *v9, *v12;
    uint8_t v7, v96, v110, v161, v172;
    struct s_1410a1c50_36 *v10;
    bool v11, v74, v140;
    struct s_1410a1c50_37 *v13, *v18, *v100, *v103, *v104, *v105, *v106, *v130, *v131, *v133, *v134, *v135,
        *v136, *v160, *v164, *v166, *v167, *v168, *v169, *v171, *v175, *v176;
    void *v15, *v19, *v24, *v32, *v33, *v70, *v72, *v79, *v80, *v101, *v112, *v116, *v121, *v141, *v151,
        *v158;
    uint32_t v16, v20, v26, v28, v29, v34, v54, v58, v61, v63, v64, v73, v92, v93, v98, v99, v113, v122,
        v144, v146, v148, v149;
    struct s_1410a1c50_39 *v22, *v43;
    struct s_1410a1c50_40 *v23;
    struct s_1410a1c50_41 *v25;
    struct s_1410a1c50_42 *v27;
    struct s_1410a1c50_35 *v30;
    struct s_1410a1c50_43 *v31;
    struct s_1410a1c50_44 *v35, *v36, *v37, *v40, *v42, *v44, *v45, *v49, *v50, *v51, *v52, *v152, *v153,
        *v154, *v157;
    struct s_1410a1c50_45 *v38, *v39, *v46, *v47, *v48, *v155, *v156;
    struct s_1410a1c50_47 *v41, *v57, *v60, *v62;
    uint128_t v53, v55;
    uint16_t v59, v66, v67, v68, v71, v94, v95, v97, v108, v109, v111, v114, v115;
    struct s_1410a1c50_48 *v65;
    struct s_1410a1c50_49 *v69;
    int32_t v75, v77, v81, v82, v84, v86, v89, v91, v123, v124, v126, v127;
    int64_t v76, v78, v129;
    struct s_1410976e0_0 *v83;
    struct s_1410976e0_0 *v125;
    struct s_1410a1c50_52 *v138, *v159, *v163, *v170, *v174, *v177, *v178, *v179;
    struct s_1410a1c50_53 *v139;
    struct s_1410a1c50_55 *v145;
    struct s_1410a1c50_56 *v147;
    uint8_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint64_t local_518;
    uint8_t local_510[16];
    uint32_t local_500;
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint8_t local_4f0[8];
    uint32_t local_4e8;
    uint8_t local_4e4;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint32_t local_4c0;
    uint8_t local_4bc[4];
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint128_t local_498;
    uint8_t local_488[8];
    uint32_t local_480;
    uint32_t local_47c;
    uint32_t local_478;
    uint8_t local_470[16];
    uint32_t local_460;
    uint8_t local_458[16];
    uint32_t local_448;
    uint8_t local_440[16];
    uint8_t local_430[8];
    uint64_t local_428;
    uint8_t local_420[8];
    uint64_t local_418;
    uint8_t local_410[8];
    uint32_t local_408;
    uint8_t local_404;
    uint32_t local_400;
    uint8_t local_3fc;
    uint64_t local_3f8;
    uint8_t local_3f0[8];
    uint64_t local_3e8;
    uint8_t local_3d8[264];
    uint64_t local_2d0;
    uint32_t local_2c0;
    uint8_t local_2ae;
    uint8_t local_2a8[256];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_178[312];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = a1->f0x70_64;
    v2 = (struct s_14108e6a0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v1 = v1 + sub_14108e6a0(v2);
    }
    local_4c8 = *(uint64_u *)(a1->f0x68_64 + 8) - v1;
    sub_141094910(local_3d8, a1, 0);
    if (local_2d0 != 0) {
        *(uint128_u *)local_510 = 0;
        if (a1->f0xb0_64 != 0) {
            sub_1410a0d90(a1, (void *)a1 + 176, local_510, local_3d8) /* likely */;
        }
        v3 = (struct s_1410a1c50_33 *)a1->f0xa8_64;
        local_4b8 = (uint64_t)v3;
        v4 = (struct s_1410a1c50_33 *)v3->f0x0_64;
        if (v4 != NULL) {
            v5 = v3;
            do {
                v6 = (struct s_1410a1c50_34 *)v3->f0x8_64;
                if ((uint8_t)VCALL(v6, 24)(v6) /* likely */ != 0) {
                    v7 = *(uint8_t *)(v4->f0x8_64 + 98);
                    if ((v7 & 3) == 0 || (v7 & 0x10) != 0) goto continue_b12;
                }
                v5 = v4;
            continue_b12:
                v8 = (struct s_1410a1c50_33 *)v4->f0x0_64;
                v3 = v4;
                v4 = v8;
            } while (v4 != NULL);
            local_4b8 = (uint64_t)v5;
            v3 = v5;
        }
        if (*(uint8_t *)(a1->f0x80_64 + 368) != 0 && *(uint64_u *)a3 == 0) {
            v9 = (struct s_1410a1c50_34 *)v3->f0x8_64;
            v10 = (struct s_1410a1c50_36 *)VCALL(v9, 23)(v9) /* likely */;
            if (v10 == NULL) {
                v11 = shadow_1 == 0;
            } else {
                v11 = v10->f0x20_32 == shadow_1;
            }
            if (v11) goto L_b256;
        }
        v12 = (struct s_1410a1c50_34 *)v3->f0x8_64;
        if ((uint8_t)VCALL(v12, 24)(v12) /* likely */ != 0) {
            local_2c0 = local_2c0 + 1;
            v13 = (struct s_1410a1c50_37 *)a1->f0xa0_64;
            local_528 = 1;
            if (v13 != NULL) {
                while ((void *)v13 != v3) {
                    v13 = (struct s_1410a1c50_37 *)v13->f0x0_64;
                    if (v13 == NULL) break;
                }
            }
            *(ptr_u *)shadow_0 = v13;
            v14 = sub_141094d20(local_3d8, local_410);
            if (*(uint64_u *)v14 != *(uint64_u *)shadow_0) {
                sub_141094e90(local_3d8, shadow_0);
                v15 = *(ptr_u *)(*(uint64_u *)shadow_0 + 8);
                VCALL(v15, 20)(v15, local_3d8, 0) /* likely */;
            }
            v16 = local_460;
            local_2c0 = local_2c0 - 1;
            v17 = *(uint64_u *)local_510;
            v18 = *(ptr_u *)&local_510[8];
            v19 = (void *)shadow_3;
            local_51c = v16;
            v20 = *(uint32_u *)&local_470[8];
            local_3e8 = 0;
            local_4c0 = 0;
            *(uint32_u *)local_4f0 = 0;
            local_4e8 = 0;
            local_4d8 = 0;
            local_518 = 0;
            local_4f8 = 0xffffffff;
            *(uint8_t *)&local_4f0[4] = 0;
            local_4e4 = 0;
            local_4a8 = v17;
            local_500 = v20;
            v21 = 0;
            v22 = NULL;
            v23 = NULL;
            for (;;) {
                v24 = *(ptr_u *)v19;
                local_4b0 = 0;
                v25 = (struct s_1410a1c50_41 *)sub_141094d50(local_3d8, &local_3f8);
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v26 = v25->f0x20_32;
                }
                sub_141094910(local_178, v24, 1);
                v27 = (struct s_1410a1c50_42 *)sub_141094d50(local_178, &local_4b0);
                if (v27 == NULL) {
                    v28 = 0;
                } else {
                    v28 = v27->f0x20_32;
                }
                v29 = local_4c0 + 1;
                local_4c0 = v29;
                if (v29 < 65) {
                    v30 = (struct s_1410a1c50_35 *)a1->f0x80_64;
                    v31 = (struct s_1410a1c50_43 *)sub_141091ab0(v30, v30, v26, local_3f8, v28, local_4b0);
                    v32 = (void *)local_4b0;
                    if (v32 == NULL) {
                        *(uint8_t *)shadow_0 = 0;
                    } else if ((uint32_t)VCALL(v32, 15)(v32) /* likely */ != 8) {
                        *(uint8_t *)shadow_0 = 0;
                    } else {
                        v33 = (void *)v31->f0x10_64;
                        *(uint8_t *)shadow_0 = 1;
                        if (*(uint32_u *)v33 == v28) {
                            *(uint8_t *)shadow_0 = 0;
                        }
                    }
                } else {
                    v31 = (struct s_1410a1c50_43 *)sub_141091860();
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                v34 = v31->f0x58_32;
                if (v34 != local_4f8) {
                    local_4f8 = v34;
                    local_4d8 = 0;
                    if (v22 != NULL) {
                        v35 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                        if (v23 != NULL) {
                            v22->f0x48_8 = v22->f0x48_8 & 0xfc;
                            sub_14108d7c0(v35);
                            v36 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            v22->f0x8_64 = 0;
                            if (v36 != NULL) {
                                sub_14108d5b0(v36);
                            }
                            v37 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            if (v37 != NULL) {
                                sub_14108d5b0(v37);
                                v22->f0x8_64 = 0;
                            }
                            AK__MemoryMgr__Free(0) /* likely */;
                            v38 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                            v23->f0x8_64 = 0;
                            if (v38 != NULL) {
                                sub_14108d5b0(v38);
                            }
                            v39 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                            if (v39 != NULL) {
                                sub_14108d5b0(v39);
                                v23->f0x8_64 = 0;
                            }
                            AK__MemoryMgr__Free(0) /* likely */;
                            v23 = NULL;
                        } else {
                            v22->f0x8_64 = 0;
                            if (v35 != NULL) {
                                sub_14108d5b0(v35);
                            }
                            v40 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            if (v40 != NULL) {
                                sub_14108d5b0(v40);
                                v22->f0x8_64 = 0;
                            }
                            AK__MemoryMgr__Free(0) /* likely */;
                            v22 = NULL;
                        }
                    }
                    if (((*(uint8_t *)(local_2d0 + 72) >> 2) & 1) != 0) {
                        v19 = (void *)shadow_3;
                        break;
                    }
                    v41 = (struct s_1410a1c50_47 *)v31->f0x50_64;
                    if (v41 == NULL) {
                        v42 = *(ptr_u *)shadow_3;
                        v43 = (struct s_1410a1c50_39 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
                        if (v43 == NULL) {
                            v22 = NULL;
                            goto L_b94;
                        }
                        v43->f0x0_64 = 0;
                        v43->f0x8_64 = (uint64_t)v42;
                        if (v42 != NULL) {
                            v42->f0x50_32 = v42->f0x50_32 + 1;
                        }
                        v43->f0x18_8 = 0;
                        v22 = v43;
                    } else {
                        v44 = (struct s_1410a1c50_44 *)sub_1410a0c40(a1, v41->f0x0_32);
                        local_4d8 = (uint64_t)v44;
                        if (v44 == NULL) {
                            v45 = *(ptr_u *)shadow_3;
                            v22 = (struct s_1410a1c50_39 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
                            if (v22 == NULL) goto L_b94;
                            v22->f0x0_64 = 0;
                            v22->f0x8_64 = (uint64_t)v45;
                            if (v45 != NULL) {
                                v45->f0x50_32 = v45->f0x50_32 + 1;
                            }
                            v22->f0x48_8 = v22->f0x48_8 & 0xf8;
                            v22->f0x10_64 = 0;
                            v22->f0x18_8 = 0;
                            v22->f0x40_32 = 0;
                            v22->f0x44_32 = 4;
                            goto L_b94;
                        }
                        v22 = (struct s_1410a1c50_39 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
                        if (v22 != NULL) {
                            v22->f0x0_64 = 0;
                            v22->f0x8_64 = (uint64_t)v44;
                            v44->f0x50_32 = v44->f0x50_32 + 1;
                            v22->f0x48_8 = v22->f0x48_8 & 0xf8;
                            v22->f0x10_64 = 0;
                            v22->f0x18_8 = 0;
                            v22->f0x40_32 = 0;
                            v22->f0x44_32 = 4;
                        }
                        v46 = *(ptr_u *)shadow_3;
                        v23 = (struct s_1410a1c50_40 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
                        if (v23 != NULL) {
                            v23->f0x0_64 = 0;
                            v23->f0x8_64 = (uint64_t)v46;
                            if (v46 != NULL) {
                                v46->f0x50_32 = v46->f0x50_32 + 1;
                            }
                            v23->f0x48_8 = v23->f0x48_8 & 0xf8;
                            v23->f0x10_64 = 0;
                            v23->f0x18_8 = 0;
                            v23->f0x40_32 = 0;
                            v23->f0x44_32 = 4;
                        }
                        if (v22 == NULL) {
                            sub_14108d7c0(v44);
                            local_4d8 = 0;
                            if (v23 != NULL) {
                                v47 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                                v23->f0x8_64 = 0;
                                if (v47 != NULL) {
                                    sub_14108d5b0(v47);
                                }
                                v48 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                                if (v48 != NULL) {
                                    sub_14108d5b0(v48);
                                    v23->f0x8_64 = 0;
                                }
                                AK__MemoryMgr__Free(0) /* likely */;
                                v23 = NULL;
                            }
                        } else {
                            if (v23 != NULL) goto L_b95;
                            v49 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            v22->f0x48_8 = v22->f0x48_8 & 0xfc;
                            sub_14108d7c0(v49);
                            v50 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            v22->f0x8_64 = 0;
                            if (v50 != NULL) {
                                sub_14108d5b0(v50);
                            }
                            v51 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                            if (v51 != NULL) {
                                sub_14108d5b0(v51);
                                v22->f0x8_64 = 0;
                            }
                            AK__MemoryMgr__Free(0) /* likely */;
                            local_4d8 = 0;
                        }
                        v52 = *(ptr_u *)shadow_3;
                        v43 = (struct s_1410a1c50_39 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
                        if (v43 == NULL) {
                            v22 = NULL;
                            goto L_b94;
                        }
                        v43->f0x0_64 = 0;
                        v43->f0x8_64 = (uint64_t)v52;
                        if (v52 != NULL) {
                            v52->f0x50_32 = v52->f0x50_32 + 1;
                        }
                        v43->f0x18_8 = 0;
                        v22 = v43;
                    }
                    v43->f0x48_8 = v43->f0x48_8 & 0xf8;
                    v43->f0x44_32 = 4;
                    v43->f0x40_32 = 0;
                    v43->f0x10_64 = 0;
                L_b94:
                    if (v22 == NULL) {
                        v19 = (void *)shadow_3;
                        break;
                    }
                L_b95:
                    v53 = *(uint128_u *)((void *)v31 + 32);
                    v54 = v31->f0x30_32;
                    v55 = *(uint128_u *)((void *)v31 + 52);
                    local_448 = v54;
                    *(uint128_u *)local_458 = v53;
                    local_498 = v55;
                    v56 = v31->f0x44_64;
                    *(uint64_u *)local_488 = v56;
                    v57 = (struct s_1410a1c50_47 *)v31->f0x50_64;
                    if (v57 == NULL) {
                        *(uint128_u *)local_470 = v53;
                        local_500 = v_shuffle8x16(v53, v53, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        *(uint128_u *)local_440 = v55;
                        *(uint64_u *)local_430 = v56;
                        v58 = v54;
                    } else {
                        v59 = *(uint16_u *)&local_430[4];
                        *(uint64_u *)local_440 = v57->f0x4_64;
                        *(uint32_u *)&local_440[8] = v57->f0xc_32;
                        *(uint32_u *)&local_440[12] = 0;
                        *(uint16_u *)&local_430[4] = v59 & 0xffc7;
                        v60 = (struct s_1410a1c50_47 *)v31->f0x50_64;
                        *(uint32_u *)&local_470[12] = 0;
                        v61 = local_51c & 0xffffffc7;
                        *(uint16_u *)&local_430[4] = ((v60->f0x1c_16 & 1) << 6) | (v59 & 0xff07);
                        v62 = (struct s_1410a1c50_47 *)v31->f0x50_64;
                        v63 = v62->f0x18_32;
                        v64 = v62->f0x1c_32 & 2;
                        *(uint64_u *)local_470 = v62->f0x10_64;
                        local_500 = v63;
                        *(uint32_u *)&local_470[8] = v63;
                        v58 = (v64 << 4) | v61 | 7;
                    }
                    v65 = (struct s_1410a1c50_48 *)shadow_2;
                    local_460 = v58;
                    local_51c = v58;
                    if (v65->f0x8_8 == 0) {
                        v66 = *(uint16_u *)&local_488[4];
                    } else {
                        v67 = (uint16_t)(*(uint64_u *)local_488 >> 32);
                        v68 = (((v65->f0xc_16 << 3) ^ v67) & 0x38) ^ v67;
                        *(uint16_u *)&local_488[4] = v68;
                        v66 = v68;
                    }
                    v69 = (struct s_1410a1c50_49 *)local_4b0;
                    if (v69 != NULL) {
                        v69 = (struct s_1410a1c50_49 *)VCALL(a1, 17)(a1, v69->f0x20_32, v56) /* likely */;
                        v66 = *(uint16_u *)&local_488[4];
                    }
                    v70 = (void *)v65->f0x0_64;
                    local_518 = (uint64_t)v69;
                    if (v70 == NULL) {
                        if (v69 == NULL || ((uint8_t)v66 & 0x38) != 32) {
                            *(uint32_u *)local_4f0 = 0;
                        } else {
                            *(uint32_u *)local_4f0 = v69->f0x0_32;
                        }
                        *(uint8_t *)&local_4f0[4] = 0;
                    } else {
                        *(uint64_u *)local_4f0 = *(uint64_u *)v70;
                    }
                    v71 = v66 & 7;
                    if (v71 == 1) {
                        local_4e8 = v31->f0x44_32;
                    }
                    v21 = local_518;
                    if (*(uint8_t *)shadow_0 != 0 && v69 != NULL) {
                        local_4e4 = (uint16_t)(v71 - 2) < 2 ? 1 : (uint32_t)local_4e4;
                    }
                }
                v19 = (void *)shadow_3;
                v72 = *(ptr_u *)v19;
                v73 = (uint32_t)VCALL(v72, 19)(v72, &local_498, v21, local_4f0, &local_524, local_4bc, 0, 0) /* likely */;
                if (v73 == 0) {
                    *(uint64_u *)v19 = 0;
                    break;
                }
                if (v73 == 2) continue;
                local_478 = 0;
                local_418 = 0;
                sub_141094990(local_2a8, 1);
                v74 = v23 == NULL;
                if (v74) {
                    v75 = local_524;
                    v76 = *(int32_u *)local_458 * (uint64_t)*(uint32_u *)&g_14238fe74;
                    local_520 = v75;
                    local_428 = 0;
                    v77 = (uint32_t)(v76 / 1000) - *(uint32_u *)&local_458[8];
                    v78 = (v77 > v75 ? v77 : v75) + local_4c8;
                } else {
                    v79 = (void *)local_4d8;
                    v80 = *(ptr_u *)v79;
                    local_408 = 0;
                    local_404 = 0;
                    local_400 = 0;
                    local_3fc = 0;
                    VTCALL(v80, 19)(v79, local_440, 0, &local_408, &local_520, &local_478, 0, 0) /* likely */;
                    v81 = local_524;
                    v82 = local_520;
                    v83 = (struct s_1410976e0_0 *)sub_14108e6d0(v79, 0);
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v84 = (uint32_t)sub_1410976e0(v83);
                    }
                    v85 = *(uint32_u *)&g_14238fe74;
                    v86 = (uint32_t)((int64_t)(*(int32_u *)local_458 * v85) / 1000) - *(uint32_u *)&local_458[8];
                    v87 = local_4c8;
                    v88 = v86 > v82 ? v86 : v82;
                    v89 = (uint32_t)((int64_t)(*(int32_u *)local_470 * v85) / 1000) - local_500;
                    v90 = (v89 > v81 ? v89 : v81) - (int64_t)v84;
                    v91 = local_524;
                    local_428 = (v89 > v91 ? v89 : v91) + v87;
                    v78 = ((int64_t)(v88 + v87) > (int64_t)(v90 + v87) ? v88 : v90) + v87;
                }
                v92 = local_448 & 0x1f;
                local_480 = v92;
                v93 = v92;
                for (;;) {
                    local_4e0 = v78;
                    v94 = *(uint16_u *)&local_488[4];
                    local_4fc = *(uint32_u *)&local_458[12];
                    v95 = (v94 >> 3) & 7;
                    local_47c = 0;
                    if (v95 == 1) {
                        v96 = 0;
                    } else if ((int8_t)v94 > -1) {
                        v96 = 1;
                    } else {
                        v97 = v95 - 2;
                        if (v97 < 2) {
                            v96 = 0;
                        } else {
                            v96 = 1;
                        }
                    }
                    v98 = (uint32_t)sub_141094b80(local_3d8, v78, v93, &local_4fc, v96, 1, &local_4d0);
                    if (v98 != 3 || local_2ae == 0) {
                        v99 = v98;
                    } else {
                        v100 = (struct s_1410a1c50_37 *)a1->f0xa0_64;
                        if (v100 != NULL) {
                            v101 = (void *)local_4b8;
                            while (v100 != v101) {
                                v100 = (struct s_1410a1c50_37 *)v100->f0x0_64;
                                if (v100 == NULL) goto L_b155;
                            }
                            v102 = (struct s_1410a1c50_33 *)a1->f0xa8_64;
                            if (v102 != NULL) {
                                v103 = (struct s_1410a1c50_37 *)v100->f0x0_64;
                                if (v103 != NULL) {
                                    while ((void *)v103 != v102) {
                                        v103 = (struct s_1410a1c50_37 *)v103->f0x0_64;
                                        if (v103 == NULL) goto L_b143;
                                    }
                                    local_4b8 = (uint64_t)v103;
                                    if (v103 == NULL) goto L_b155;
                                    v100 = v103;
                                }
                            }
                        L_b143:
                            v104 = (struct s_1410a1c50_37 *)v100->f0x0_64;
                            if (v104 != NULL) {
                                v105 = v104;
                                v106 = (struct s_1410a1c50_37 *)local_4a8;
                                for (;;) {
                                    v104 = (struct s_1410a1c50_37 *)v104->f0x0_64;
                                    v107 = v105->f0x0_64;
                                    if ((uint64_t)v105 != a1->f0xa0_64) {
                                        v100->f0x0_64 = v107;
                                    } else {
                                        a1->f0xa0_64 = v107;
                                    }
                                    if ((uint64_t)v105 == a1->f0x98_64) {
                                        a1->f0x98_64 = (uint64_t)v100;
                                    }
                                    v105->f0x0_64 = 0;
                                    if (v18 != NULL) {
                                        v106->f0x0_64 = (uint64_t)v105;
                                    } else {
                                        v18 = v105;
                                    }
                                    if (v104 != NULL) {
                                        v106 = v105;
                                        v105 = v104;
                                    } else {
                                        break;
                                    }
                                }
                                local_4a8 = (uint64_t)v105;
                                v78 = local_4e0;
                            }
                        }
                    L_b155:
                        VCALL(a1, 21)(a1, local_3d8) /* likely */;
                        v108 = *(uint16_u *)&local_488[4];
                        v109 = (v108 >> 3) & 7;
                        if (v109 == 1) {
                            v110 = 0;
                        } else if ((int8_t)v108 > -1) {
                            v110 = 1;
                        } else {
                            v111 = v109 - 2;
                            if (v111 < 2) {
                                v110 = 0;
                            } else {
                                v110 = 1;
                            }
                        }
                        v99 = (uint32_t)sub_141094b80(local_3d8, v78, v93, &local_4fc, v110, 1, &local_4d0);
                    }
                    local_180 = 0x1000001;
                    local_1a8 = 0;
                    local_198 = 0;
                    local_1a0 = 0;
                    local_190 = 0;
                    local_188 = 0;
                    if (!v74 && v99 == 1) {
                        *(uint64_u *)(v22->f0x8_64 + 112) = local_4d0;
                        local_190 = local_190 + 1;
                        local_4e0 = (uint64_t)v22;
                        sub_141094e90(local_2a8, &local_4e0);
                        v112 = *(ptr_u *)(local_4e0 + 8);
                        VCALL(v112, 20)(v112, local_2a8, 0) /* likely */;
                        v113 = local_51c;
                        local_190 = local_190 - 1;
                        v99 = (uint32_t)sub_141094b80(local_2a8, local_428, v113 & 0x1f, &local_47c, (uint8_t)v99, (uint8_t)v99, &local_418);
                    }
                    v114 = *(uint16_u *)&local_488[4];
                    v115 = (v114 >> 3) & 7;
                    if (v115 == 1 || ((int8_t)v114 <= -1 && (uint16_t)(v115 - 2) <= 1)) {
                        if (v99 != 1) goto L_1410a2c10;
                        if (*(uint64_u *)shadow_2 == 0 && *(uint64_u *)(local_2d0 + 32) != 0) {
                            if (v115 != (uint16_t)v99) {
                                v19 = (void *)shadow_3;
                                v116 = *(ptr_u *)v19;
                                v117 = VCALL(v116, 19)(v116, &local_498, local_518, local_4f0, &local_524, local_4bc, local_4fc, 1) /* likely */;
                            } else {
                                v118 = local_4d0;
                                v119 = sub_141093eb0(&local_2d0, v118 - sub_141094a20(local_3d8, 0));
                                v19 = (void *)shadow_3;
                                v120 = local_518;
                                *(uint32_u *)local_420 = v119;
                                v121 = *(ptr_u *)v19;
                                *(uint8_t *)&local_420[4] = 0;
                                *(uint64_u *)local_4f0 = *(uint64_u *)local_420;
                                v117 = VCALL(v121, 19)(v121, &local_498, v120, local_4f0, &local_524, local_4bc, 0, (uint8_t)v99) /* likely */;
                            }
                            if ((uint32_t)v117 == 0) {
                                *(uint64_u *)v19 = 0;
                                AK__TempAlloc__DumpTempAllocsToFile();
                                goto break_b230;
                            }
                            v122 = local_524;
                            if (v74) {
                                local_520 = v122;
                                v123 = v122;
                            } else {
                                v124 = local_520;
                                v125 = (struct s_1410976e0_0 *)sub_14108e6d0(local_4d8, 0);
                                if (v125 == NULL) {
                                    v126 = v122 - (uint32_t)(uint64_t)v125;
                                    v123 = v126 < v124 ? v124 : v126;
                                    v93 = local_480;
                                } else {
                                    v127 = v122 - (uint32_t)sub_1410976e0(v125);
                                    v123 = v127 < v124 ? v124 : v127;
                                    v93 = local_480;
                                }
                            }
                            v128 = local_4c8;
                            v129 = v123;
                            if (v129 > (int64_t)(local_4d0 - v128)) goto continue_1410a2965;
                        }
                    } else if (v99 != 1) goto L_1410a2c10;
                    local_2c0 = local_2c0 + 1;
                    v130 = *(ptr_u *)sub_141094d20(local_3d8, local_510);
                    local_2c0 = local_2c0 - 1;
                    v131 = (struct s_1410a1c50_37 *)a1->f0xa0_64;
                    local_4b8 = (uint64_t)v130;
                    if (v131 != NULL) {
                        while (v131 != v130) {
                            v131 = (struct s_1410a1c50_37 *)v131->f0x0_64;
                            if (v131 == NULL) goto L_b186;
                        }
                        v132 = (struct s_1410a1c50_33 *)a1->f0xa8_64;
                        if (v132 != NULL) {
                            v133 = (struct s_1410a1c50_37 *)v131->f0x0_64;
                            if (v133 != NULL) {
                                while ((void *)v133 != v132) {
                                    v133 = (struct s_1410a1c50_37 *)v133->f0x0_64;
                                    if (v133 == NULL) goto L_b197;
                                }
                                local_4b8 = (uint64_t)v133;
                                if (v133 == NULL) {
                                    v130 = v133;
                                    goto L_b186;
                                }
                                v131 = v133;
                                v130 = v133;
                            }
                        }
                    L_b197:
                        v134 = (struct s_1410a1c50_37 *)v131->f0x0_64;
                        if (v134 != NULL) {
                            v135 = v134;
                            v136 = (struct s_1410a1c50_37 *)local_4a8;
                            for (;;) {
                                v134 = (struct s_1410a1c50_37 *)v134->f0x0_64;
                                v137 = v135->f0x0_64;
                                if ((uint64_t)v135 != a1->f0xa0_64) {
                                    v131->f0x0_64 = v137;
                                } else {
                                    a1->f0xa0_64 = v137;
                                }
                                if ((uint64_t)v135 == a1->f0x98_64) {
                                    a1->f0x98_64 = (uint64_t)v131;
                                }
                                v135->f0x0_64 = 0;
                                if (v18 != NULL) {
                                    v136->f0x0_64 = (uint64_t)v135;
                                } else {
                                    v18 = v135;
                                }
                                if (v134 != NULL) {
                                    v136 = v135;
                                    v135 = v134;
                                } else {
                                    break;
                                }
                            }
                            local_4a8 = (uint64_t)v135;
                        }
                    }
                L_b186:
                    VCALL(a1, 21)(a1, local_3d8) /* likely */;
                    if (*(uint8_t *)(a1->f0x80_64 + 368) != 0 && *(uint64_u *)shadow_2 == 0) {
                        v138 = (struct s_1410a1c50_52 *)v130->f0x8_64;
                        v139 = (struct s_1410a1c50_53 *)VCALL(v138, 23)(v138) /* likely */;
                        if (v139 == NULL) {
                            v140 = shadow_1 == 0;
                        } else {
                            v140 = v139->f0x20_32 == shadow_1;
                        }
                        if (v140) {
                            AK__TempAlloc__DumpTempAllocsToFile();
                            v19 = (void *)shadow_3;
                            goto break_b230;
                        }
                    }
                    a1->f0xb0_64 = (uint64_t)v130;
                    local_528 = 0;
                    local_4a0 = 0;
                    sub_141094d50(local_3d8, &local_4a0);
                    v141 = (void *)local_4a0;
                    if (v141 != NULL) {
                        v142 = local_4d0;
                        if (*(uint64_u *)(local_2d0 + 32) == 0) {
                            v143 = 0;
                        } else {
                            sub_141093eb0(&local_2d0, v142 - sub_141094a20(local_3d8, 0), /*out rax*/ &v143);
                            v141 = (void *)local_4a0;
                        }
                        if ((uint32_t)VCALL(v141, 15)(v141) /* likely */ != 8) {
                            v144 = 0;
                            VCALL(a1, 16)(a1, *(uint32_u *)(local_4a0 + 32), (uint32_t)v143, v144) /* likely */;
                        } else {
                            v145 = (struct s_1410a1c50_55 *)local_2d0;
                            if (v145 == NULL) {
                                v146 = 0;
                                VCALL(a1, 16)(a1, *(uint32_u *)(local_4a0 + 32), (uint32_t)v143, v146) /* likely */;
                            } else {
                                v147 = (struct s_1410a1c50_56 *)v145->f0x20_64;
                                if (v147 == NULL) {
                                    v148 = 0;
                                    VCALL(a1, 16)(a1, *(uint32_u *)(local_4a0 + 32), (uint32_t)v143, v148) /* likely */;
                                } else {
                                    v149 = v147->f0xa8_32;
                                    VCALL(a1, 16)(a1, *(uint32_u *)(local_4a0 + 32), (uint32_t)v143, v149) /* likely */;
                                }
                            }
                        }
                    }
                    v150 = local_4c8;
                    sub_1410a2fa0(a1, v150, v22, local_458, local_440, local_3d8, local_520, local_4d0, 0, local_3f0);
                    if (v74) break;
                    sub_1410a2fa0(a1, v150, v23, local_470, &local_498, local_2a8, local_524, local_418, 1, local_3f0);
                    break;
                continue_1410a2965:
                    v78 = v129 + v128;
                }
            L_b223:
                AK__TempAlloc__DumpTempAllocsToFile();
                v19 = (void *)shadow_3;
                if (v99 == 1) break;
                v21 = local_518;
                continue;
            L_1410a2c10:
                v151 = (void *)a1->f0x0_64;
                local_4f8 = 0xffffffff;
                VTCALL(v151, 20)(a1, local_3d8, 0) /* likely */;
                goto L_b223;
            }
        break_b230:
            if (local_528 != 0) {
                if (v22 != NULL) {
                    v152 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                    if (v23 != NULL) {
                        v22->f0x48_8 = v22->f0x48_8 & 0xfc;
                        sub_14108d7c0(v152);
                        v153 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                        v22->f0x8_64 = 0;
                        if (v153 != NULL) {
                            sub_14108d5b0(v153);
                        }
                        v154 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                        if (v154 != NULL) {
                            sub_14108d5b0(v154);
                            v22->f0x8_64 = 0;
                        }
                        AK__MemoryMgr__Free(0) /* likely */;
                        v155 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                        v23->f0x8_64 = 0;
                        if (v155 != NULL) {
                            sub_14108d5b0(v155);
                        }
                        v156 = (struct s_1410a1c50_45 *)v23->f0x8_64;
                        if (v156 != NULL) {
                            sub_14108d5b0(v156);
                            v23->f0x8_64 = 0;
                        }
                    } else {
                        v22->f0x8_64 = 0;
                        if (v152 != NULL) {
                            sub_14108d5b0(v152);
                        }
                        v157 = (struct s_1410a1c50_44 *)v22->f0x8_64;
                        if (v157 != NULL) {
                            sub_14108d5b0(v157);
                            v22->f0x8_64 = 0;
                        }
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v158 = *(ptr_u *)v19;
                if (v158 != NULL) {
                    sub_14108d7c0(v158);
                    *(uint64_u *)v19 = 0;
                }
                v159 = *(ptr_u *)(a1->f0x98_64 + 8);
                if ((uint8_t)VCALL(v159, 24)(v159) /* likely */ != 0) {
                    v160 = (struct s_1410a1c50_37 *)a1->f0x98_64;
                    v161 = v160->f0x48_8;
                    if ((v161 & 6) != 4) {
                        v160->f0x48_8 = v161 & 0xfd;
                    } else {
                        sub_141090600((uint32_t)local_4c8 - v160->f0x38_32, /*out rax*/ &v162);
                        v163 = (struct s_1410a1c50_52 *)v160->f0x8_64;
                        *(uint32_u *)local_510 = v162;
                        *(uint32_u *)&local_510[4] = v160->f0x44_32;
                        *(uint32_u *)&local_510[8] = 0;
                        sub_14108d8d0(v163, local_510);
                    }
                    v160->f0x48_8 = v160->f0x48_8 & 0xfb;
                    v160->f0x18_8 = 0;
                }
            }
            sub_1410904f0(a1->f0x68_64, local_3f0);
            goto L_b283;
        }
    L_b256:
        v164 = (struct s_1410a1c50_37 *)a1->f0xa0_64;
        if (v164 == NULL) {
            v18 = *(ptr_u *)&local_510[8];
        } else {
            while ((void *)v164 != v3) {
                v164 = (struct s_1410a1c50_37 *)v164->f0x0_64;
                if (v164 == NULL) {
                    v18 = *(ptr_u *)&local_510[8];
                    goto L_b260;
                }
            }
            v165 = (struct s_1410a1c50_33 *)a1->f0xa8_64;
            if (v165 != NULL) {
                v166 = (struct s_1410a1c50_37 *)v164->f0x0_64;
                if (v166 != NULL) {
                    while ((void *)v166 != v165) {
                        v166 = (struct s_1410a1c50_37 *)v166->f0x0_64;
                        if (v166 == NULL) goto L_b269;
                    }
                    if (v166 == NULL) {
                        v18 = *(ptr_u *)&local_510[8];
                        goto L_b260;
                    }
                    v164 = v166;
                }
            }
        L_b269:
            v167 = (struct s_1410a1c50_37 *)v164->f0x0_64;
            if (v167 == NULL) {
                v18 = *(ptr_u *)&local_510[8];
            } else {
                v18 = *(ptr_u *)&local_510[8];
                v168 = *(ptr_u *)local_510;
                do {
                    v169 = (struct s_1410a1c50_37 *)v167->f0x0_64;
                    if ((uint64_t)v167 != a1->f0xa0_64) {
                        v164->f0x0_64 = (uint64_t)v169;
                    } else {
                        a1->f0xa0_64 = (uint64_t)v169;
                    }
                    if ((uint64_t)v167 == a1->f0x98_64) {
                        a1->f0x98_64 = (uint64_t)v164;
                    }
                    v167->f0x0_64 = 0;
                    if (v18 != NULL) {
                        v168->f0x0_64 = (uint64_t)v167;
                    } else {
                        v18 = v167;
                    }
                    v168 = v167;
                    v167 = v169;
                } while (v167 != NULL);
            }
        }
    L_b260:
        VCALL(a1, 21)(a1, local_3d8) /* likely */;
        sub_14108d7c0(*(uint64_u *)a4);
        *(uint64_u *)a4 = 0;
        v170 = *(ptr_u *)(a1->f0x98_64 + 8);
        if ((uint8_t)VCALL(v170, 24)(v170) /* likely */ != 0) {
            v171 = (struct s_1410a1c50_37 *)a1->f0x98_64;
            v172 = v171->f0x48_8;
            if ((v172 & 6) != 4) {
                v171->f0x48_8 = v172 & 0xfd;
            } else {
                sub_141090600((uint32_t)local_4c8 - v171->f0x38_32, /*out rax*/ &v173);
                v174 = (struct s_1410a1c50_52 *)v171->f0x8_64;
                *(uint32_u *)local_510 = v173;
                *(uint32_u *)&local_510[4] = v171->f0x44_32;
                *(uint32_u *)&local_510[8] = 0;
                sub_14108d8d0(v174, local_510);
            }
            v171->f0x48_8 = v171->f0x48_8 & 0xfb;
            v171->f0x18_8 = 0;
        }
    L_b283:
        if (v18 == NULL) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        v175 = v18;
        do {
            v176 = (struct s_1410a1c50_37 *)v18->f0x0_64;
            if (v18 != v175) {
                *(ptr_u *)0 = v176;
            } else {
                v175 = v176;
            }
            v177 = (struct s_1410a1c50_52 *)v18->f0x8_64;
            v18->f0x48_8 = v18->f0x48_8 & 0xfc;
            sub_14108d7c0(v177);
            v178 = (struct s_1410a1c50_52 *)v18->f0x8_64;
            v18->f0x8_64 = 0;
            if (v178 != NULL) {
                sub_14108d5b0(v178);
            }
            v179 = (struct s_1410a1c50_52 *)v18->f0x8_64;
            if (v179 != NULL) {
                sub_14108d5b0(v179);
                v18->f0x8_64 = 0;
            }
            AK__MemoryMgr__Free(0) /* likely */;
            v18 = v176;
        } while (v18 != NULL);
    } else {
        sub_14108d7c0(*(uint64_u *)a4);
        *(uint64_u *)a4 = 0;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
