/* sub_141819d00 @ 0x141819d00
 * 5184 bytes, 199 blocks, 1193 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe4de, unwind sub_1419fe4ea, unwind sub_1419fe4f6, unwind sub_1419fe502
 * calls:
 *   0x141819d8c sub_1417d0550
 *   0x141819db8 TlsGetValue (import)
 *   0x141819dc6 sub_14180d7e0
 *   0x141819dd3 sub_1417dbf90
 *   0x141819de9 sub_1417c06e0
 *   0x141819e5d (indirect)
 *   0x141819e6e sub_14181c0b0
 *   0x141819f1d sub_14181b2a0
 *   0x141819f25 sub_141819920
 *   0x141819f4a sub_14181f050
 *   0x141819f94 (indirect)
 *   0x141819fa6 sub_14181e160
 *   0x141819fb0 (indirect)
 *   0x14181a115 sub_1417d0550
 *   0x14181a144 TlsGetValue (import)
 *   0x14181a152 sub_14180d7e0
 *   0x14181a15f sub_1417dbf90
 *   0x14181a175 sub_1417c06e0
 *   0x14181a18f (indirect)
 *   0x14181a1f1 (indirect)
 *   0x14181a204 (indirect)
 *   0x14181a21c (indirect)
 *   0x14181a231 (indirect)
 *   0x14181a248 (indirect)
 *   0x14181a25b sub_14181c300
 *   0x14181a283 (indirect)
 *   0x14181a29c (indirect)
 *   0x14181a2b7 (indirect)
 *   0x14181a2ca sub_14181c200
 *   0x14181a2e4 sub_1417c2b00
 *   0x14181a2f6 sub_1417c2b00
 *   0x14181a326 (indirect)
 *   0x14181a362 (indirect)
 *   0x14181a36e (indirect)
 *   0x14181a437 (indirect)
 *   0x14181a44e (indirect)
 *   0x14181a4a2 (indirect)
 *   0x14181a50c (indirect)
 *   0x14181a522 (indirect)
 *   0x14181a534 (indirect)
 *   0x14181a548 (indirect)
 *   0x14181a558 sub_14181c300
 *   0x14181a596 sub_1418d2730
 *   0x14181a5aa (indirect)
 *   0x14181a5d8 (indirect)
 *   0x14181a62d sub_141855430
 *   0x14181a706 sub_1418554e0
 *   0x14181a71e (indirect)
 *   0x14181a72a (indirect)
 *   0x14181a785 (indirect)
 *   0x14181a7aa (indirect)
 *   0x14181a7c8 sub_141819b90
 *   0x14181a7d7 (indirect)
 *   0x14181a818 (indirect)
 *   0x14181a86e sub_14181c200
 *   0x14181a89c sub_1417c2b00
 *   0x14181a8ae sub_1417c2b00
 *   0x14181a8fa (indirect)
 *   0x14181a98d (indirect)
 *   0x14181aa5e (indirect)
 *   0x14181aa85 (indirect)
 *   0x14181ab1d (indirect)
 *   0x14181ab76 (indirect)
 *   0x14181abb3 (indirect)
 *   0x14181abc5 (indirect)
 *   0x14181abd9 (indirect)
 *   0x14181abe9 sub_14181c300
 *   0x14181ac05 (indirect)
 *   0x14181ac5d (indirect)
 *   0x14181ac7c (indirect)
 *   0x14181ac8e (indirect)
 *   0x14181ac9d (indirect)
 *   0x14181acac (indirect)
 *   0x14181acba (indirect)
 *   0x14181accc (indirect)
 *   0x14181ad0d (indirect)
 *   0x14181ad60 sub_14181c200
 *   0x14181ad7e sub_1417c2b00
 *   0x14181ad92 sub_1417c2b00
 *   0x14181addf (indirect)
 *   0x14181ae6c (indirect)
 *   0x14181ae9e TlsGetValue (import)
 *   0x14181aeaf sub_14180d7e0
 *   0x14181aef9 QueryPerformanceCounter (import)
 *   0x14181af49 sub_1417c07d0
 *   0x14181af7e TlsGetValue (import)
 *   0x14181af8c sub_14180d7e0
 *   0x14181af99 sub_1417d9950
 *   0x14181afaf sub_1417c07d0
 *   0x14181afcd (indirect)
 *   0x14181afe9 (indirect)
 *   0x14181aff4 TlsGetValue (import)
 *   0x14181b005 sub_14180d7e0
 *   0x14181b04f QueryPerformanceCounter (import)
 *   0x14181b09f sub_1417c07d0
 *   0x14181b0ae TlsGetValue (import)
 *   0x14181b0bc sub_14180d7e0
 *   0x14181b0c9 sub_1417d9950
 *   0x14181b0df sub_1417c07d0
 *   0x14181b0ef __security_check_cookie
 * structure: 107 ifs, 0 switches, 10 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141819d00(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read rdx, r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141819920_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141819d00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_141819d00_35 * */
            uint8_t _pad_0x30[32];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64; /* pointer */
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[2];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[64];
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[18];
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[11];
            uint64_t f0xe0_64; /* pointer */
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[36];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[11];
            uint64_t f0x120_64; /* struct s_141819d00_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_0) == 296, "");

struct s_141819d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141819d00_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_33) == 20, "");

struct s_141819d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_34) == 112, "");

struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14181f050_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* pointer */
    uint8_t _pad_0x610[24];
    uint64_t f0x628_64; /* struct s_141819d00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_35) == 1584, "");

struct s_141819d00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_36) == 8, "");

struct s_141819d00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_37) == 8, "");

struct s_141819d00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141819d00_39 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_38) == 132, "");

struct s_141819d00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_39) == 24, "");

struct s_141819d00_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_40) == 120, "");

struct s_141819d00_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141819d00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_41) == 16, "");

struct s_141819d00_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141819d00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_42) == 16, "");

struct s_141819d00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_43) == 33, "");

struct s_141819d00_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[84];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_44) == 96, "");

struct s_141819d00_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_45) == 16, "");

struct s_141819d00_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* struct s_141819d00_46 * */
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64; /* struct s_1418d2730_0 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_46) == 80, "");

struct s_1418d2730_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_47) == 33, "");

struct s_141819d00_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_48) == 16, "");

struct s_141855430_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141819d00_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141819d00_46 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_49) == 128, "");

struct s_141819d00_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_50) == 16, "");

struct s_141819d00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_51) == 33, "");

struct s_141819d00_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_52) == 33, "");

struct s_141819d00_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_53) == 16, "");

struct s_141819d00_54 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_54) == 8, "");

struct s_14181c200_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_55) == 48, "");

struct s_141819d00_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_56) == 48, "");

struct s_141819d00_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_57) == 296, "");

struct s_141819d00_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_141819d00_59 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_58) == 116, "");

struct s_141819d00_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[4];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_59) == 664, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_141819d00_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_141819d00_61 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_60) == 116, "");

struct s_141819d00_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[4];
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[16];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819d00_61) == 552, "");

// 0x141819d00 sub_141819d00 (5184 bytes)
// likely: that there is no result (heuristic)
void sub_141819d00(struct s_141819d00_0 *a1, float a2, float a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    struct s_141819d00_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint64_t v3, v4, v5, v12, v19, v27, v36, v37, v39, v47, v58, v59, v63, v66, v68, v69, v70, v71, v73,
        v77, v79, v83, v84, v85, v86, v90, v96, v100, v103, v104, v112, v113, v115, v117, v119, v122,
        v123, v130, v138, v143, v145, v152, v159, v160, v162, v163, v165, v176, v183;
    int64_t v6, v14, v60, v89, v126, v146;
    uint32_t v7, v8, v9, v10, v15, v17, v21, v22, v23, v24, v25, v26, v29, v32, v38, v44, v46, v49, v61,
        v62, v64, v65, v78, v98, v105, v110, v116, v132, v140, v141, v142, v147, v149, v150, v172, v174,
        v177, v181;
    void *v11, *v13, *v45, *v67, *v72, *v74, *v75, *v76, *v81, *v82, *v88, *v99, *v102, *v107, *v111,
        *v114, *v120, *v121, *v125, *v131, *v133, *v134, *v135, *v136, *v137, *v139, *v154, *v155, *v157,
        *v158, *v161, *v178, *v179;
    struct s_141819d00_36 *v16;
    struct s_141819d00_37 *v18, *v20;
    bool v28, v30, v50, v51, v80, v118;
    uint8_t v31, v33, v34, v52, v53, v54, v56, v95;
    int8_t v35, v55;
    struct s_141819d00_38 *v40;
    struct s_1417dbf90_0 *v41;
    struct s_141819d00_40 *v42;
    struct s_1417d9950_0 *v43;
    struct s_141819d00_41 *v48;
    struct s_141819d00_46 *v57, *v106, *v109;
    struct s_141819d00_53 *v87;
    float v91, v92, v93, v127, v128, v129, v166, v167, v168, v169, v170, v171;
    uint128_t v94;
    struct s_141819d00_54 *v97;
    struct s_141819d00_57 *v101;
    struct s_1418d2730_0 *v108;
    struct s_141819d00_50 *v124;
    struct s_141819d00_48 *v144;
    struct s_141855430_0 *v148;
    struct s_141819d00_49 *v151;
    struct s_141819d00_42 *v153;
    struct s_141819d00_44 *v156;
    struct s_141819d00_45 *v164;
    struct s_141819d00_58 *v173;
    struct s_141819d00_59 *v175;
    struct s_141819d00_60 *v180;
    struct s_141819d00_61 *v182;
    struct s_1417d9950_0 *v184;
    uint8_t local_338[64];
    uint8_t local_2f8;
    uint8_t local_2f7;
    uint8_t local_2f6;
    uint64_t local_2f0;
    uint8_t local_2e8;
    uint8_t local_2e7;
    uint8_t local_2e6;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint32_t local_2b8;
    uint8_t local_2b0[8];
    uint32_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint8_t local_278[16];
    uint32_t local_268;
    uint32_t local_264;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_200[16];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint8_t local_1a4[8];
    uint32_t local_19c;
    uint128_t local_190;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint128_t local_160;
    uint128_t local_150;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_128;
    uint8_t local_120[16];
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[12];
    uint8_t local_9c[20];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_f8 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_1f0 = (uint64_t)a4;
    local_290 = (uint64_t)a1;
    local_280 = 0;
    v1 = (struct s_141819d00_32 *)sub_1417d0550(a1->f0x28_64);
    local_240 = (uint64_t)v1;
    local_f0 = 9;
    local_e8 = (uint64_t)v1;
    local_e0 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 9);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 18), 0);
    if ((uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0xe0_64;
        v6 = a1->f0xe8_64 - v5;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v8 + *(uint32_u *)(*(uint64_u *)(v5 + ((uint64_t)v7 << 3)) + 108);
            v10 = v7 + 1;
            v7 = v10;
            v8 = v9;
        } while (v7 < (uint32_t)((uint64_t)v6 >> 3));
        if (v9 != 0) {
            v11 = (void *)a1->f0x60_64;
            if (v11 == NULL) {
                *(uint128_u *)local_1c8 = *(uint128_u *)((void *)a1 + 48);
                *(uint128_u *)local_1b8 = *(uint128_u *)((void *)a1 + 64);
                local_1a8 = a1->f0x50_32;
                *(uint32_u *)local_1a4 = a1->f0x54_32;
                *(uint32_u *)&local_1a4[4] = a1->f0x58_32;
                local_19c = a1->f0x5c_32;
                v12 = (uint64_t)local_1c8;
            } else {
                v12 = sub_14181c0b0(VCALL(v11, 9)(v11, local_1c8, v9, v6 >> 3) /* likely */, &local_190, (void *)a1 + 48);
            }
            local_160 = *(uint128_u *)v12;
            local_150 = *(uint128_u *)(v12 + 16);
            local_140 = *(uint32_u *)(v12 + 32);
            local_13c = *(uint32_u *)(v12 + 36);
            local_138 = *(uint32_u *)(v12 + 40);
            local_134 = *(uint32_u *)(v12 + 44);
            if (a1->f0x114_8 == 0) {
                sub_14181b2a0(a1);
            }
            sub_141819920(a1);
            v13 = (void *)a1->f0xe0_64;
            v14 = a1->f0xe8_64 - (uint64_t)v13;
            if ((uint32_t)((uint64_t)v14 >> 3) != 0) {
                v15 = v14 >> 3;
                do {
                    sub_14181f050(*(uint64_u *)v13);
                    v13 = v13 + 8;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            local_2d8 = 0;
            local_2e0 = 0;
            local_2f8 = 1;
            *(uint128_u *)local_218 = 0;
            local_208 = 0;
            v16 = *(ptr_u *)(a1->f0x28_64 + 1576);
            local_288 = (uint64_t)v16;
            v17 = a1->f0x7c_32;
            local_29c = v17;
            v18 = (struct s_141819d00_37 *)a1->f0x120_64;
            v19 = VCALL(v18, 3)(v18) /* likely */;
            v20 = (struct s_141819d00_37 *)a1->f0x120_64;
            if ((uint32_t)v19 != 0) {
                if ((uint32_t)VCALL(v20, 3)(v20) /* likely */ != 1) {
                    v21 = v17;
                } else {
                    v22 = a1->f0x7c_32 == 3 ? 0 : v17;
                    local_29c = v22;
                    v21 = v22;
                }
            } else {
                sub_14181e160(v20, a1->f0x7c_32);
                v21 = v17;
            }
            *(uint128_u *)local_200 = *(uint128_u *)((void *)a1 + (((uint64_t)v21 + 8) << 4));
            v23 = a1->f0x78_32;
            local_238 = v23;
            v24 = a1->f0x6c_32;
            local_228 = v24;
            v25 = a1->f0x70_32;
            local_220 = v25;
            v26 = a1->f0x74_32;
            local_224 = v26;
            local_d8 = 0;
            local_c8 = 0;
            v27 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 1544) + ((uint64_t)a1->f0x68_16 << 3));
            local_260 = v27 != 0 ? v27 : (uint64_t)&local_d8;
            v28 = v23 != 3;
            if (v28) {
                local_2a0 = 5;
            } else {
                v29 = a1->f0xd4_32 & 0x100;
                local_2a0 = 0;
                if (v29 != 0) {
                    local_2a0 = 5;
                }
            }
            v30 = v24 != 3;
            if (v30) {
                local_2b8 = 2;
            } else {
                v31 = a1->f0xd4_8 & 0x20;
                local_2b8 = 1;
                if (v31 != 0) {
                    local_2b8 = 2;
                }
            }
            if (v28) {
                local_2e8 = 0;
            } else {
                v32 = a1->f0xd4_32 & 0x100;
                local_2e8 = 1;
                if (v32 == 0) {
                    local_2e8 = 0;
                }
            }
            if (v30) {
                local_2f6 = 0;
            } else {
                v33 = a1->f0xd4_8 & 0x20;
                local_2f6 = 1;
                if (v33 == 0) {
                    local_2f6 = 0;
                }
            }
            if (v25 != 3) {
                local_2e6 = 0;
            } else {
                v34 = a1->f0xd4_8 & 0x40;
                local_2e6 = 1;
                if (v34 == 0) {
                    local_2e6 = 0;
                }
            }
            if (v26 != 3) {
                local_2e7 = 0;
            } else {
                v35 = a1->f0xd4_8;
                local_2e7 = 1;
                if (v35 >= 0) {
                    local_2e7 = 0;
                }
            }
            local_2e4 = 0;
            v36 = *(uint64_u *)local_218;
            if ((uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3) != 0) {
                v37 = (uint64_t)local_338;
                v38 = 0;
                v39 = 0;
                for (;;) {
                    v40 = (struct s_141819d00_38 *)sub_1417d0550(a1->f0x28_64);
                    local_128 = (uint64_t)v40;
                    local_c0 = 11;
                    local_b8 = (uint64_t)v40;
                    local_b0 = 0;
                    v41 = (struct s_1417dbf90_0 *)TlsGetValue(v40->f0x80_32) /* likely */;
                    if (v41 == NULL) {
                        v41 = (struct s_1417dbf90_0 *)sub_14180d7e0(v40, __noarg, __noarg, __noarg) /* likely */;
                    }
                    sub_1417dbf90(v41, 11);
                    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v40->f0x0_64 + 22), 0);
                    v42 = *(ptr_u *)(a1->f0xe0_64 + ((uint64_t)v38 << 3));
                    if (((uint8_t)VCALL(v42, 7)(v42) /* likely */ & 1) != 0) {
                        v43 = (struct s_1417d9950_0 *)TlsGetValue(v40->f0x80_32) /* likely */;
                        if (v43 == NULL) {
                            v43 = (struct s_1417d9950_0 *)sub_14180d7e0(v40, __noarg, __noarg, __noarg) /* likely */;
                        }
                        sub_1417d9950(v43, 11);
                        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v40->f0x0_64 + 22), 0);
                        break;
                    }
                    v44 = v42->f0x6c_32;
                    v45 = (void *)v42->f0x70_64;
                    local_248 = v36;
                    *(uint64_u *)&local_218[8] = v36;
                    if (v44 != 0) {
                        v46 = v44;
                        v47 = __clobbered_rdx;
                        do {
                            local_280 = v46 - 1;
                            v48 = *(ptr_u *)v45;
                            v45 = v45 + 8;
                            local_2f0 = (uint64_t)v45;
                            if (((uint8_t)(uint64_t)v48 & 1) == 0) {
                                v49 = v48->f0x0_32;
                                if (v49 != 1) {
                                    v50 = v49 == 4;
                                    if (v50 || v49 == 3) {
                                        v47 = (v47 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v47 = (v47 & 0xffffffffffffff00) | 0;
                                    }
                                    v51 = v49 == 6;
                                    if (v51 || v49 == 5) {
                                        v52 = 1;
                                    } else {
                                        v52 = 0;
                                    }
                                    if ((uint8_t)v47 != 0) {
                                        if (local_220 == 4) goto L_b169;
                                        v53 = v50;
                                        local_2f7 = local_2e6;
                                        if (a1->f0x70_32 != 3) {
                                            local_2d0 = 2;
                                            local_298 = 284;
                                        } else {
                                            v54 = a1->f0xd4_8 & 0x40;
                                            local_2d0 = 1;
                                            if (v54 != 0) {
                                                local_2d0 = 2;
                                            }
                                            local_298 = 284;
                                        }
                                    } else {
                                        if (v52 == 0 || local_224 == 4) goto L_b169;
                                        v53 = v51;
                                        local_2f7 = local_2e7;
                                        if (a1->f0x74_32 != 3) {
                                            local_2d0 = 2;
                                            local_298 = 285;
                                        } else {
                                            v55 = a1->f0xd4_8;
                                            local_2d0 = 1;
                                            if (v55 <= -1) {
                                                local_2d0 = 2;
                                            }
                                            local_298 = 285;
                                        }
                                    }
                                    v56 = 0;
                                    if (v53 == 0) {
                                        v57 = *(ptr_u *)(v48->f0x8_64 + 32);
                                        local_258 = (uint64_t)v57;
                                        if (*(uint8_t *)(VCALL(v57, 2)(v57, v47) /* likely */ + 32) == 0) {
                                            v47 = __clobbered_rdx;
                                            v38 = local_2e4;
                                            goto L_b169;
                                        }
                                        v58 = local_248;
                                        v59 = *(uint64_u *)local_218;
                                        v60 = v58 - v59;
                                        if ((uint32_t)((uint64_t)v60 >> 3) != 0) {
                                            v61 = 0;
                                            do {
                                                if (*(uint64_u *)(v59 + ((uint64_t)v61 << 3)) == (uint64_t)v57) {
                                                    v56 = 1;
                                                    goto L_b142;
                                                }
                                                v62 = v61 + 1;
                                                v61 = v62;
                                            } while (v61 < (uint32_t)((uint64_t)v60 >> 3));
                                        }
                                        v63 = local_208;
                                        if (v63 <= v58) {
                                            v64 = (v60 >> 3 << 1) + 2;
                                            if (v59 != 0) {
                                                v65 = (int64_t)(v63 - v59) >> 3;
                                            } else {
                                                v65 = 0;
                                            }
                                            if (v65 < v64) {
                                                v66 = (uint64_t)v64 << 3;
                                                v67 = *(ptr_u *)&g_1425578d0;
                                                v68 = VCALL(v67, 2)(v67, v66, 289, v63) /* likely */;
                                                v69 = *(uint64_u *)local_218;
                                                v70 = v69 > local_248 ? 0 : (uint64_t)(v60 + 7) >> 3;
                                                if (v70 == 0) {
                                                    v71 = __clobbered_r8;
                                                } else {
                                                    v71 = v69 - v68;
                                                    v72 = (void *)v68;
                                                    v73 = 0;
                                                    do {
                                                        *(uint64_u *)v72 = *(uint64_u *)(v72 + v71);
                                                        v73 = v73 + 1;
                                                        v72 = v72 + 8;
                                                    } while (v73 != v70);
                                                }
                                                if (v69 != 0) {
                                                    v74 = *(ptr_u *)&g_1425578d0;
                                                    VCALL(v74, 5)(v74, v69, v71, v70) /* likely */;
                                                }
                                                local_208 = v68 + v66;
                                                *(uint64_u *)local_218 = v68;
                                                v58 = v68 + ((uint64_t)(uint32_t)((uint64_t)v60 >> 3) << 3);
                                                v16 = (struct s_141819d00_36 *)local_288;
                                            }
                                        }
                                        *(ptr_u *)v58 = v57;
                                        v75 = (void *)(v58 + 8);
                                        local_248 = (uint64_t)v75;
                                        *(ptr_u *)&local_218[8] = v75;
                                    } else {
                                        v57 = (struct s_141819d00_46 *)v48->f0x8_64;
                                        local_258 = (uint64_t)v57;
                                        if (*(uint8_t *)(VCALL(v57, 2)(v57, v47) /* likely */ + 32) == 0) {
                                            v47 = __clobbered_rdx;
                                            v38 = local_2e4;
                                            goto L_b169;
                                        }
                                    }
                                L_b142:
                                    v76 = (void *)v16->f0x0_64;
                                    v77 = VCALL(v57, 12)(v57) /* likely */;
                                    if ((uint8_t)VTCALL(v76, 89)(v16, a1->f0xc0_16, (uint16_t)v77) /* likely */ == 0) {
                                        v47 = __clobbered_rdx;
                                        v38 = local_2e4;
                                    } else if ((uint32_t)sub_14181c300(v16, (void *)a1 + 196, VCALL(v57, 13)(v57) /* likely */) /* likely */ == 0) {
                                        v47 = __clobbered_rdx;
                                        v38 = local_2e4;
                                    } else if (v56 != 0) {
                                        v47 = __clobbered_rdx;
                                        v38 = local_2e4;
                                    } else {
                                        v78 = (uint32_t)VCALL(v57, 77)(v57) /* likely */;
                                        v79 = local_2d8;
                                        v80 = v79 == 0;
                                        if (v80 || v78 > local_2e0) {
                                            if (local_2f8 == 0) {
                                                if (!v80) {
                                                    v81 = *(ptr_u *)&g_1425578d0;
                                                    VCALL(v81, 5)(v81, v79) /* likely */;
                                                }
                                            } else if (v78 <= 256) {
                                                local_2d8 = v37 - 3008;
                                                local_2e0 = 256;
                                                v37 = v37 - 3072;
                                                goto L_b153;
                                            }
                                            local_2f8 = 0;
                                            v82 = *(ptr_u *)&g_1425578d0;
                                            local_2d8 = VCALL(v82, 2)(v82, (uint64_t)v78 * 12, 1) /* likely */;
                                            local_2e0 = v78;
                                        }
                                    L_b153:
                                        v83 = VCALL(v57, 122)(v57) /* likely */;
                                        v84 = VCALL(v57, 123)(v57) /* likely */;
                                        v85 = (uint32_t)VCALL(v57, 124)(v57) /* likely */;
                                        local_250 = (uint32_t)VCALL(v57, 125)(v57) /* likely */;
                                        v86 = VCALL(v57, 126)(v57) /* likely */;
                                        v87 = (struct s_141819d00_53 *)local_260;
                                        v88 = (void *)v87->f0x0_64;
                                        v89 = v87->f0x8_64 - (uint64_t)v88;
                                        v47 = v89 >> 2;
                                        v90 = (uint16_t)v86;
                                        if ((uint16_t)v86 < (uint32_t)((uint64_t)v89 >> 2)) {
                                            v91 = *(float_u *)(v88 + (v90 << 2));
                                            v86 = v90;
                                        } else {
                                            v91 = 1.0f;
                                        }
                                        v92 = v91 * a3;
                                        if (local_2f7 == 0) {
                                            v93 = v92;
                                        } else {
                                            v94 = VCALL(v57, 37)(v57, v47, v88, /*out rax*/ &v86) /* likely */;
                                            v93 = v92 / as_f32((uint32_t)v94);
                                            v47 = __clobbered_rdx;
                                        }
                                        local_2f7 = 0;
                                        if (v78 == 0) {
                                            v95 = 0;
                                        } else {
                                            v96 = local_250;
                                            v97 = (struct s_141819d00_54 *)(local_2d8 + 4);
                                            v98 = 0;
                                            do {
                                                local_1d8 = 0;
                                                local_1d0 = 0;
                                                if ((uint8_t)sub_14181c200(local_290, v83, local_2e4) == 0) {
                                                    v97->f0x0_64 = 0;
                                                    *(uint32_u *)((void *)v97 - 4) = 0;
                                                    v95 = local_2f7;
                                                } else {
                                                    sub_1417c2b00(*(uint64_u *)(local_290 + 40) + 112, 281);
                                                    sub_1417c2b00(*(uint64_u *)(local_290 + 40) + 112, local_298);
                                                    v97->f0x0_64 = 0;
                                                    v99 = (void *)v97 - 4;
                                                    *(uint32_u *)v99 = 0;
                                                    v100 = local_2d8 + (uint64_t)v98 * 12;
                                                    v101 = (struct s_141819d00_57 *)local_290;
                                                    v102 = (void *)v101 + *(int32_u *)&local_200[8];
                                                    v103 = v101->f0x120_64;
                                                    *(uint64_u *)(v37 + 48) = v103;
                                                    *(uint64_u *)(v37 + 40) = v84;
                                                    *(uint64_u *)(v37 + 32) = v83;
                                                    v104 = ((fn_t)*(uint64_u *)local_200)(v102, v100, &local_1d8, &local_160, v83, v84, v103) /* likely */;
                                                    *(float_u *)v99 = v93 * *(float_u *)v99;
                                                    v97->f0x0_f32 = v93 * v97->f0x0_f32;
                                                    v97->f0x4_f32 = v93 * v97->f0x4_f32;
                                                    local_2f7 = 1;
                                                    v95 = 1;
                                                }
                                                v105 = v98 + 1;
                                                v83 = v83 + v85;
                                                v97 = (void *)v97 + 12;
                                                v98 = v105;
                                                v84 = v84 + v96;
                                            } while (v98 < v78);
                                            v57 = (struct s_141819d00_46 *)local_258;
                                            v47 = __clobbered_rdx;
                                            a1 = (struct s_141819d00_0 *)local_290;
                                        }
                                        local_110 = local_2d0;
                                        local_108 = local_2d8;
                                        local_100 = 12;
                                        if (v95 == 0) {
                                            v16 = (struct s_141819d00_36 *)local_288;
                                            v38 = local_2e4;
                                        } else {
                                            VCALL(v57, 121)(v57, &local_110) /* likely */;
                                            v47 = __clobbered_rdx;
                                            v16 = (struct s_141819d00_36 *)local_288;
                                            v38 = local_2e4;
                                        }
                                    }
                                } else {
                                    if (local_228 == 4) goto continue_b170;
                                    *(uint64_u *)local_278 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_278[8] = 0xff7fffff7f7fffff;
                                    local_268 = 0xff7fffff;
                                    local_264 = 0xff7fffff;
                                    v106 = (struct s_141819d00_46 *)v48->f0x8_64;
                                    v107 = (void *)v106->f0x18_64;
                                    if ((uint32_t)VCALL(v107, 5)(v107) /* likely */ != 4) {
                                        v108 = NULL;
                                    } else {
                                        v108 = (struct s_1418d2730_0 *)v106->f0x48_64;
                                    }
                                    v109 = (struct s_141819d00_46 *)v106->f0x20_64;
                                    local_258 = (uint64_t)v109;
                                    *(uint32_u *)local_278 = v106->f0x0_32;
                                    *(uint32_u *)&local_278[4] = v106->f0x4_32;
                                    *(uint32_u *)&local_278[8] = v106->f0x8_32;
                                    *(uint32_u *)&local_278[12] = v106->f0xc_32;
                                    local_268 = v106->f0x10_32;
                                    v110 = v106->f0x14_32;
                                    local_264 = v110;
                                    if (*(uint8_t *)(VCALL(v109, 2)(v109, v110) /* likely */ + 32) == 0) {
                                        v47 = __clobbered_rdx;
                                    } else {
                                        v111 = (void *)v16->f0x0_64;
                                        v112 = VCALL(v109, 12)(v109) /* likely */;
                                        if ((uint8_t)VTCALL(v111, 89)(v16, a1->f0xc0_16, (uint16_t)v112) /* likely */ == 0) {
                                            v47 = __clobbered_rdx;
                                        } else if ((uint32_t)sub_14181c300(v16, (void *)a1 + 196, VCALL(v109, 13)(v109) /* likely */) /* likely */ == 0) {
                                            v47 = __clobbered_rdx;
                                        } else {
                                            local_190 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                            local_180 = 0xff7fffff;
                                            local_17c = 0xff7fffff;
                                            if (v108 == NULL) {
                                                v113 = VCALL(v109, 88)(v109, &local_190, local_278) /* likely */;
                                            } else {
                                                v113 = sub_1418d2730(v108, &local_190);
                                            }
                                            if ((uint8_t)v113 == 0) {
                                                v47 = __clobbered_rdx;
                                            } else {
                                                v114 = (void *)v109->f0x0_64;
                                                if (local_1f0 == 0) {
                                                    VTCALL(v114, 90)(v109) /* likely */;
                                                    v115 = VCALL(v109, 89)(v109) /* likely */;
                                                    v116 = local_174;
                                                    v117 = local_2d8;
                                                    v118 = v117 == 0;
                                                    if (v118 || v116 > local_2e0) {
                                                        if (local_2f8 == 0) {
                                                            if (v118) {
                                                                v119 = v116;
                                                            } else {
                                                                v120 = *(ptr_u *)&g_1425578d0;
                                                                VCALL(v120, 5)(v120, v117) /* likely */;
                                                                v119 = local_174;
                                                            }
                                                        } else {
                                                            if (v116 <= 256) {
                                                                local_2d8 = v37 - 3008;
                                                                local_2e0 = 256;
                                                                v37 = v37 - 3072;
                                                                goto L_b88;
                                                            }
                                                            v119 = v116;
                                                        }
                                                        local_2f8 = 0;
                                                        v121 = *(ptr_u *)&g_1425578d0;
                                                        local_2d8 = VCALL(v121, 2)(v121, v119 * 12, 1) /* likely */;
                                                        local_2e0 = local_174;
                                                    }
                                                L_b88:
                                                    v122 = sub_141819b90(a1, local_278, v38);
                                                    v123 = VCALL(v109, 86)(v109) /* likely */;
                                                    v124 = (struct s_141819d00_50 *)local_260;
                                                    v125 = (void *)v124->f0x0_64;
                                                    v126 = v124->f0x8_64 - (uint64_t)v125;
                                                    if ((uint16_t)v123 < (uint32_t)((uint64_t)v126 >> 2)) {
                                                        v127 = *(float_u *)(v125 + ((uint64_t)(uint16_t)v123 << 2));
                                                    } else {
                                                        v127 = 1.0f;
                                                    }
                                                    v128 = v127 * a2;
                                                    if (local_2f6 == 0) {
                                                        v129 = v128;
                                                    } else {
                                                        v129 = v128 / as_f32((uint32_t)VCALL(v109, 79)(v109, v126 >> 2, v125) /* likely */);
                                                    }
                                                    v130 = v115 + ((uint64_t)local_178 << 6);
                                                    if (local_174 != 0) {
                                                        v131 = (void *)local_2d8;
                                                        v132 = 0;
                                                        do {
                                                            local_1e8 = 0;
                                                            local_1e0 = 0;
                                                            if ((uint8_t)v122 == 0) {
                                                                if ((uint8_t)sub_14181c200(a1, v130, local_2e4) == 0) {
                                                                    v133 = v131 + (uint64_t)v132 * 12;
                                                                    *(uint64_u *)(v133 + 4) = 0;
                                                                    *(uint32_u *)v133 = 0;
                                                                    goto continue_b99;
                                                                }
                                                            }
                                                            sub_1417c2b00(a1->f0x28_64 + 112, 281);
                                                            sub_1417c2b00(a1->f0x28_64 + 112, 283);
                                                            v134 = (void *)(v130 + 16);
                                                            v135 = v131 + (uint64_t)v132 * 12;
                                                            v136 = v135 + 4;
                                                            *(uint64_u *)v136 = 0;
                                                            *(uint32_u *)v135 = 0;
                                                            v137 = (void *)a1 + *(int32_u *)&local_200[8];
                                                            v138 = a1->f0x120_64;
                                                            *(uint64_u *)(v37 + 48) = v138;
                                                            *(ptr_u *)(v37 + 40) = v134;
                                                            *(uint64_u *)(v37 + 32) = v130;
                                                            ((fn_t)*(uint64_u *)local_200)(v137, v135, &local_1e8, &local_160, v130, v134, v138) /* likely */;
                                                            *(float_u *)v135 = v129 * *(float_u *)v135;
                                                            *(float_u *)v136 = v129 * *(float_u *)v136;
                                                            v139 = v135 + 8;
                                                            *(float_u *)v139 = v129 * *(float_u *)v139;
                                                        continue_b99:
                                                            v140 = v132 + 1;
                                                            v130 = v130 + 64;
                                                            v132 = v140;
                                                        } while (v132 < local_174);
                                                        v109 = (struct s_141819d00_46 *)local_258;
                                                    }
                                                    *(uint32_u *)&local_1c8[4] = 0;
                                                    *(uint64_u *)&local_1b8[8] = 0;
                                                    *(uint64_u *)local_1a4 = 0;
                                                    *(uint32_u *)local_1c8 = local_2b8;
                                                    *(uint64_u *)&local_1c8[8] = local_2d8;
                                                    *(uint64_u *)local_1b8 = 0;
                                                    local_1a8 = 12;
                                                    VCALL(v109, 73)(v109, local_1c8, &local_190) /* likely */;
                                                    v47 = __clobbered_rdx;
                                                    v16 = (struct s_141819d00_36 *)local_288;
                                                    v38 = local_2e4;
                                                } else {
                                                    v141 = local_178;
                                                    v142 = local_174;
                                                    v143 = VTCALL(v114, 86)(v109) /* likely */;
                                                    v144 = (struct s_141819d00_48 *)local_260;
                                                    v145 = v144->f0x0_64;
                                                    v146 = v144->f0x8_64 - v145;
                                                    if ((uint16_t)v143 < (uint32_t)((uint64_t)v146 >> 2)) {
                                                        v147 = *(uint32_u *)(v145 + ((uint64_t)(uint16_t)v143 << 2));
                                                    } else {
                                                        v147 = 0x3f800000;
                                                    }
                                                    if (v142 == 0) {
                                                        v47 = v146 >> 2;
                                                    } else {
                                                        v148 = (struct s_141855430_0 *)local_1f0;
                                                        v149 = v142;
                                                        for (;;) {
                                                            v150 = v149 < 1024 ? v149 : 1024;
                                                            v151 = (struct s_141819d00_49 *)sub_141855430(v148);
                                                            v152 = a1->f0x120_64;
                                                            v151->f0x0_64 = (uint64_t)a1;
                                                            v151->f0x8_64 = v152;
                                                            v151->f0x10_64 = (uint64_t)v109;
                                                            v151->f0x18_32 = v141;
                                                            v151->f0x1c_32 = v150;
                                                            v151->f0x20_32 = *(uint32_u *)local_278;
                                                            v151->f0x24_32 = *(uint32_u *)&local_278[4];
                                                            v151->f0x28_32 = *(uint32_u *)&local_278[8];
                                                            v151->f0x2c_32 = *(uint32_u *)&local_278[12];
                                                            v151->f0x30_32 = local_268;
                                                            v151->f0x34_32 = local_264;
                                                            v151->f0x38_32 = v38;
                                                            v151->f0x3c_32 = as_u32(a2);
                                                            v151->f0x40_32 = v147;
                                                            v151->f0x44_8 = local_2f6;
                                                            v151->f0x48_32 = local_29c;
                                                            *(uint128_u *)((void *)v151 + 76) = local_160;
                                                            *(uint128_u *)((void *)v151 + 92) = local_150;
                                                            v151->f0x6c_32 = local_140;
                                                            v151->f0x70_32 = local_13c;
                                                            v151->f0x74_32 = local_138;
                                                            v151->f0x78_32 = local_134;
                                                            v151->f0x7c_32 = local_2b8;
                                                            sub_1418554e0(v148, v151);
                                                            if (v149 != v150) {
                                                                v149 = v149 - v150;
                                                                v141 = v141 + v150;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v47 = __clobbered_rdx;
                                                        v16 = (struct s_141819d00_36 *)local_288;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (local_238 == 4) goto continue_b170;
                                v153 = (struct s_141819d00_42 *)((uint64_t)v48 & 0xfffffffffffffffe);
                                v154 = (void *)v153->f0x0_64;
                                if (*(uint8_t *)(VCALL(v154, 3)(v154) /* likely */ + 32) == 0) {
                                    v47 = __clobbered_rdx;
                                } else {
                                    v155 = (void *)v153->f0x0_64;
                                    v156 = (struct s_141819d00_44 *)VCALL(v155, 9)(v155) /* likely */;
                                    for (;;) {
                                        v157 = (void *)v153->f0x0_64;
                                        v158 = (void *)v16->f0x0_64;
                                        v159 = VCALL(v157, 25)(v157) /* likely */;
                                        if ((uint8_t)VTCALL(v158, 89)(v16, a1->f0xc0_16, (uint16_t)v159) /* likely */ != 0) {
                                            if ((uint32_t)sub_14181c300(v16, (void *)a1 + 196, VCALL(v157, 27)(v157, local_9c) /* likely */) /* likely */ != 0) {
                                                if ((uint64_t)v156 == a1->f0x60_64) {
                                                    v47 = __clobbered_rdx;
                                                    break;
                                                }
                                                if ((uint8_t)VCALL(v156, 29)(v156) /* likely */ == 0) {
                                                    v47 = __clobbered_rdx;
                                                    break;
                                                }
                                                if ((uint8_t)VCALL(v156, 91)(v156, 128) /* likely */ != 0) {
                                                    v47 = __clobbered_rdx;
                                                    break;
                                                }
                                                VCALL(v156, 43)(v156, local_120) /* likely */;
                                                if ((uint8_t)sub_14181c200(a1, local_120, v38) == 0) {
                                                    v47 = __clobbered_rdx;
                                                    break;
                                                }
                                                sub_1417c2b00(a1->f0x28_64 + 112, 281);
                                                sub_1417c2b00(a1->f0x28_64 + 112, 282);
                                                *(uint64_u *)local_2c8 = 0;
                                                local_2c0 = 0;
                                                *(uint64_u *)local_2b0 = 0;
                                                local_2a8 = 0;
                                                v160 = VCALL(v156, 58)(v156, local_a8) /* likely */;
                                                v161 = (void *)a1 + *(int32_u *)&local_200[8];
                                                v162 = a1->f0x120_64;
                                                *(uint64_u *)(v37 + 48) = v162;
                                                *(uint64_u *)(v37 + 40) = v160;
                                                *(ptr_u *)(v37 + 32) = local_120;
                                                ((fn_t)*(uint64_u *)local_200)(v161, local_2c8, local_2b0, &local_160, local_120, v160, v162) /* likely */;
                                                v163 = VCALL(v156, 101)(v156) /* likely */;
                                                v164 = (struct s_141819d00_45 *)local_260;
                                                v165 = v164->f0x0_64;
                                                if ((uint16_t)v163 < (uint32_t)((v164->f0x8_64 - v165) >> 2)) {
                                                    v166 = *(float_u *)(v165 + ((uint64_t)(uint16_t)v163 << 2));
                                                } else {
                                                    v166 = 1.0f;
                                                }
                                                v167 = *(float_u *)local_2c8 * v166;
                                                *(float_u *)local_2c8 = v167;
                                                v168 = *(float_u *)&local_2c8[4] * v166;
                                                *(float_u *)&local_2c8[4] = v168;
                                                v169 = as_f32(local_2c0) * v166;
                                                local_2c0 = as_u32(v169);
                                                *(float_u *)local_2b0 = *(float_u *)local_2b0 * v166;
                                                *(float_u *)&local_2b0[4] = *(float_u *)&local_2b0[4] * v166;
                                                local_2a8 = as_u32(as_f32(local_2a8) * v166);
                                                if (local_2e8 != 0) {
                                                    v170 = v156->f0x5c_f32;
                                                    if (f32_lessgreater(v170, 0.0f)) {
                                                        v171 = 1.0f / v170;
                                                        *(float_u *)local_2c8 = v167 * v171;
                                                        *(float_u *)&local_2c8[4] = v168 * v171;
                                                        local_2c0 = as_u32(v169 * v171);
                                                    }
                                                }
                                                VCALL(v156, 72)(v156, local_2c8, local_2a0, 1) /* likely */;
                                                VCALL(v156, 74)(v156, local_2b0, local_2a0, 1) /* likely */;
                                                v47 = __clobbered_rdx;
                                                break;
                                            }
                                        }
                                        v153 = (struct s_141819d00_42 *)v153->f0x8_64;
                                        if (v153 == NULL) {
                                            v47 = __clobbered_rdx;
                                            break;
                                        }
                                    }
                                }
                            }
                        L_b169:
                            v45 = (void *)local_2f0;
                        continue_b170:
                            v172 = local_280;
                            v46 = v172;
                        } while (v46 != 0);
                        v40 = (struct s_141819d00_38 *)local_128;
                        v36 = *(uint64_u *)local_218;
                    }
                    v173 = (struct s_141819d00_58 *)TlsGetValue(v40->f0x80_32) /* likely */;
                    if (v173 == NULL) {
                        v173 = (struct s_141819d00_58 *)sub_14180d7e0(v40, __noarg, __noarg, __noarg) /* likely */;
                    }
                    v174 = (uint32_t)((int64_t)(v173->f0x10_64 - v173->f0x8_64) / 56) - 1;
                    if (v174 < 12) goto continue_b177;
                    v175 = (struct s_141819d00_59 *)v173->f0x60_64;
                    if (v175->f0x268_64 != 0) {
                        QueryPerformanceCounter(&local_230, v174) /* likely */;
                        v175->f0x290_64 = local_230 - v175->f0x290_64;
                        v173->f0x70_32 = v173->f0x70_32 - 1;
                        v175->f0x274_32 = v175->f0x274_32 + 1;
                        v175->f0x278_64 = v175->f0x278_64 + v175->f0x290_64;
                        v173->f0x68_64 = v173->f0x68_64 - 4;
                        v176 = (uint64_t)*(uint32_u *)v173->f0x68_64 * 56 + v173->f0x60_64 + 24;
                        *(uint64_u *)v176 = *(uint64_u *)v176 + v175->f0x290_64;
                    }
                continue_b177:
                    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v40->f0x0_64 + 22), 0);
                    v177 = v38 + 1;
                    local_2e4 = v177;
                    v39 = local_2d8;
                    if (v177 >= (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3)) break;
                    v38 = v177;
                }
                if (local_2f8 == 0 && v39 != 0) {
                    v178 = *(ptr_u *)&g_1425578d0;
                    VCALL(v178, 5)(v178, v39) /* likely */;
                }
                v1 = (struct s_141819d00_32 *)local_240;
            }
            if (v36 != 0) {
                v179 = *(ptr_u *)&g_1425578d0;
                VCALL(v179, 5)(v179, v36) /* likely */;
            }
            v180 = (struct s_141819d00_60 *)TlsGetValue(v1->f0x80_32) /* likely */;
            if (v180 == NULL) {
                v180 = (struct s_141819d00_60 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
            }
            v181 = (uint32_t)((int64_t)(v180->f0x10_64 - v180->f0x8_64) / 56) - 1;
            if (v181 >= 10) {
                v182 = (struct s_141819d00_61 *)v180->f0x60_64;
                if (v182->f0x1f8_64 != 0) {
                    QueryPerformanceCounter(&local_230, v181) /* likely */;
                    v182->f0x220_64 = local_230 - v182->f0x220_64;
                    v180->f0x70_32 = v180->f0x70_32 - 1;
                    v182->f0x204_32 = v182->f0x204_32 + 1;
                    v182->f0x208_64 = v182->f0x208_64 + v182->f0x220_64;
                    v180->f0x68_64 = v180->f0x68_64 - 4;
                    v183 = (uint64_t)*(uint32_u *)v180->f0x68_64 * 56 + v180->f0x60_64 + 24;
                    *(uint64_u *)v183 = *(uint64_u *)v183 + v182->f0x220_64;
                }
            }
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 18), 0);
            return;
        }
        v3 = v10;
        v4 = v9;
    }
    v184 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32, v3, v4) /* likely */;
    if (v184 == NULL) {
        v184 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v184, 9);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 18), 0);
    return;
}
