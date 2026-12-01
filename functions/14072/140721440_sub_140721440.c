/* sub_140721440 @ 0x140721440
 * 4292 bytes, 202 blocks, 1026 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407214e7 sub_1408c1100
 *   0x140721528 sub_1405f1e20
 *   0x140721534 sub_1405f5540
 *   0x1407215a1 sub_1405e10c0
 *   0x1407215c5 sub_1408c0910
 *   0x1407215d1 sub_1408c43a0
 *   0x140721624 sub_1402d7bd0
 *   0x14072164c sub_140324c10
 *   0x1407216ca sub_1408cc820
 *   0x140721719 sub_140324c10
 *   0x14072173c memcpy (import)
 *   0x140721768 sub_140324c10
 *   0x14072178b memcpy (import)
 *   0x14072179b sub_1403c4d50
 *   0x1407217c1 sub_1403963c0
 *   0x1407217d6 sub_140324820
 *   0x1407217ec sub_1403963c0
 *   0x1407217ff sub_14094ce20
 *   0x140721895 sub_1408da150
 *   0x1407218e4 sub_14036c520
 *   0x1407219e6 sub_140388610
 *   0x1407219fe sub_140388610
 *   0x140721a7e (indirect)
 *   0x140721af2 sub_14080aef0
 *   0x140721afe sub_14080ccd0
 *   0x140721bde sub_1402d7bd0
 *   0x140721c03 sub_140324c10
 *   0x140721d19 sub_14038f5c0
 *   0x140721d4f sub_140301160
 *   0x140721db7 sub_1402d86e0
 *   0x140721e6c sub_1417096b8
 *   0x140721e76 sub_140374230
 *   0x140721ebf rand (import)
 *   0x140721fd3 sub_14038ce70
 *   0x14072206a sub_1402d86e0
 *   0x14072211c sub_14030ce40
 *   0x140722152 sub_1408cc820
 *   0x140722194 sub_1408cc740
 *   0x1407221d0 sub_1408c1100
 *   0x140722201 sub_1408de020
 *   0x140722226 sub_1408da150
 *   0x140722289 sub_1408c4f80
 *   0x1407222d0 sub_1402d86e0
 *   0x140722325 sub_1402d86e0
 *   0x1407223b3 sub_14030ce40
 *   0x1407223c1 sub_140324820
 *   0x1407223f0 sub_1403933c0
 *   0x14072241d sub_140324820
 *   0x14072244c sub_1403933c0
 *   0x140722492 sub_1408cc820
 *   0x1407224ac __security_check_cookie
 * structure: 112 ifs, 0 switches, 19 loops, 18 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c7ec90 u"Track control not found for mesh [%s]."
 *   0x141c7ece0 u"Head Track control is only supported for SkeletalMeshActorMA..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff578 g_1424ff578 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140721440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140721440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_140721440_32 * */
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_2) == 208, "");

struct s_140721440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_0) == 240, "");

struct s_1408c1100_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140721440_39 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_140721440_38 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_140721440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_32) == 672, "");

struct s_140721440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140721440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140721440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140721440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_34) == 136, "");

struct s_140721440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140721440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_35) == 88, "");

struct s_140721440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140721440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_36) == 136, "");

struct s_140721440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_37) == 284, "");

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_38) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_39) == 168, "");

struct s_140721440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_40) == 412, "");

struct s_140721440_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_41) == 12, "");

struct s_140721440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_42) == 432, "");

struct s_140721440_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140721440_43 * */
    uint64_t f0x8_64; /* struct s_140721440_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_43) == 16, "");

struct s_140721440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[19];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_44) == 268, "");

struct s_140721440_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140721440_46 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_45) == 256, "");

struct s_140721440_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140721440_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_46) == 136, "");

struct s_140721440_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_47) == 28, "");

struct s_140721440_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_48) == 236, "");

struct s_140721440_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_49) == 8, "");

struct s_140721440_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_50) == 252, "");

struct s_140721440_51 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140721440_53 * */
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_51) == 28, "");

struct s_140721440_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_52) == 28, "");

struct s_140721440_53 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_53) == 436, "");

struct s_140721440_54 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_54) == 12, "");

struct s_140721440_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_55) == 76, "");

struct s_1408cc740_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_56) == 284, "");

struct s_1408da150_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_57) == 284, "");

struct s_140721440_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_58) == 300, "");

struct s_1408c4f80_0; /* likely: accessed elsewhere (types.h) */

struct s_140721440_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_59) == 28, "");

struct s_140721440_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_60) == 28, "");

struct s_140721440_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_61) == 76, "");

struct s_140721440_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_62) == 68, "");

struct s_140721440_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_63) == 48, "");

struct s_140721440_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_64) == 56, "");

struct s_140721440_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_65) == 68, "");

struct s_140721440_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_66) == 48, "");

struct s_140721440_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721440_67) == 56, "");

// 0x140721440 sub_140721440 (4292 bytes)
// likely: that there is no result (heuristic)
void sub_140721440(struct s_140721440_0 *a1, struct s_1408c1100_0 *a2, struct s_140721440_2 *a3, float a4)
{
    struct s_140721440_32 *v1, *v30;
    bool v2;
    struct s_140721440_33 *v3, *v6;
    void *v4, *v9, *v40, *v43, *v45, *v50, *v55, *v57, *v59, *v65, *v77, *v79, *v146;
    struct s_140721440_34 *v5;
    int32_t v7, v11, v12, v13, v16, v20, v22, v25, v28, v52, v53, v61, v63, v67, v78, v122, v124, v126,
        v127, v129, v130, v136, v138, v142, v144, v145, v150, v152, v160, v161;
    struct s_140721440_35 *v8;
    struct s_140721440_36 *v10;
    uint64_t v14, v15, v19, v21, v23, v24, v26, v49, v62, v64, v66, v75, v82, v91, v100, v125, v128, v132,
        v137, v141, v154, v157, v159;
    struct s_140721440_38 *v17, *v35;
    uint32_t v18, v27, v33, v46, v51, v60, v68, v69, v70, v71, v72, v73, v74, v76, v80, v85, v121, v123,
        v133, v140, v149, v151;
    uint128_t v29, v34, v139;
    struct s_140721440_39 *v31;
    struct s_140721440_40 *v32;
    struct s_140721440_41 *v36;
    float v37, v38, v39, v83, v84, v89, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v107,
        v108, v109, v110, v111, v113, v115, v116, v117, v118, v119;
    struct s_140721440_43 *v41;
    int64_t v42, v56;
    struct s_140721440_44 *v44;
    struct s_140721440_45 *v47, *v54;
    struct s_140721440_46 *v48, *v58;
    struct s_140721440_47 *v81;
    struct s_140721440_49 *v86, *v88;
    struct s_140721440_50 *v87;
    struct s_140721440_51 *v90, *v92;
    struct s_140721440_53 *v93, *v106, *v114, *v131;
    struct s_140721440_54 *v112;
    struct s_140721440_55 *v120;
    struct s_1408da150_0 *v134;
    struct s_140721440_57 *v135;
    struct s_140721440_58 *v143;
    struct s_140721440_60 *v147;
    struct s_140721440_61 *v148;
    struct s_140721440_62 *v153;
    struct s_140721440_63 *v155;
    struct s_140721440_65 *v156;
    struct s_140721440_66 *v158;
    uint64_t local_208;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];

    local_1a0 = as_u32(a4);
    local_190 = (uint64_t)a3;
    local_1f0 = (uint64_t)a1;
    if (a3->f0xc8_32 == 0) {
        v1 = (struct s_140721440_32 *)sub_1408c1100(a2);
        v2 = v1 == NULL;
        if (!v2 && v1->f0x280_64 != 0) {
            v3 = (struct s_140721440_33 *)v1->f0x298_64;
            if (v3 != NULL) {
                v4 = *(ptr_u *)&g_1424f9f60;
                if (v4 == NULL) {
                    *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
                    sub_1405f5540();
                    v4 = *(ptr_u *)&g_1424f9f60;
                    if (v4 == NULL) goto L_b10;
                }
                v5 = (struct s_140721440_34 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b28;
                while (v5 != v4) {
                    v5 = (struct s_140721440_34 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b28;
                }
            L_b10:
                v6 = (struct s_140721440_33 *)v1->f0x298_64;
                if (v6 != NULL) {
                    if ((int32_t)a1->f0xe0_32 >= 1) {
                        v7 = 0;
                        do {
                            v8 = (struct s_140721440_35 *)sub_1405e10c0(v6, *(uint64_u *)(a1->f0xd8_64 + ((int64_t)v7 << 3)));
                            if (v8 == NULL) goto continue_b26;
                            v9 = *(ptr_u *)&g_1424ff578;
                            if (v9 == NULL) {
                                *(uint64_u *)&g_1424ff578 = sub_1408c0910(u"Engine");
                                sub_1408c43a0();
                                v9 = *(ptr_u *)&g_1424ff578;
                                if (v9 == NULL) goto L_b21;
                            }
                            v10 = (struct s_140721440_36 *)v8->f0x50_64;
                            if (v10 == NULL) goto continue_b26;
                            while (v10 != v9) {
                                v10 = (struct s_140721440_36 *)v10->f0x80_64;
                                if (v10 == NULL) goto continue_b26;
                            }
                        L_b21:
                            v11 = a3->f0xc8_32;
                            v12 = v11 + 1;
                            a3->f0xc8_32 = v12;
                            v13 = a3->f0xcc_32;
                            if (v12 <= v13) {
                                *(ptr_u *)(a3->f0xc0_64 + ((int64_t)v11 << 3)) = v8;
                                a1 = (struct s_140721440_0 *)local_1f0;
                            } else {
                                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
                                a3->f0xcc_32 = v14;
                                v15 = a3->f0xc0_64;
                                if (v15 != 0 || (int32_t)v14 >= 1) {
                                    a3->f0xc0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                                    *(ptr_u *)(a3->f0xc0_64 + ((int64_t)v11 << 3)) = v8;
                                    a1 = (struct s_140721440_0 *)local_1f0;
                                } else {
                                    *(ptr_u *)(a3->f0xc0_64 + ((int64_t)v11 << 3)) = v8;
                                    a1 = (struct s_140721440_0 *)local_1f0;
                                }
                            }
                        continue_b26:
                            v16 = v7 + 1;
                            v7 = v16;
                        } while (v7 < (int32_t)a1->f0xe0_32);
                    }
                }
            }
        }
    L_b28:
        if ((int32_t)a3->f0xc8_32 < 1) {
            if (v2) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Head Track control is only supported for SkeletalMeshActorMAT or Pawn.") /* likely */;
            } else {
                v17 = (struct s_140721440_38 *)v1->f0x280_64;
                if (v17 != NULL) {
                    if (v17->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v17 + 72, &local_208);
                        v18 = *(uint32_u *)local_200;
                    } else {
                        local_208 = 0;
                        *(uint32_u *)local_200 = 16;
                        *(uint32_u *)&local_200[4] = 16;
                        v19 = sub_140324c10(0, 32, 8) /* likely */;
                        local_208 = v19;
                        v20 = *(uint32_u *)local_200;
                        if (v20 == 0) {
                            v18 = v20;
                        } else {
                            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                            v18 = *(uint32_u *)local_200;
                        }
                    }
                } else {
                    local_208 = 0;
                    *(uint32_u *)local_200 = 5;
                    *(uint32_u *)&local_200[4] = 5;
                    v21 = sub_140324c10(v17, 10, 8) /* likely */;
                    local_208 = v21;
                    v22 = *(uint32_u *)local_200;
                    if (v22 == 0) {
                        v18 = v22;
                    } else {
                        memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                        v18 = *(uint32_u *)local_200;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Track control not found for mesh [%s].", v18 != 0 ? local_208 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_200 = 0;
                v23 = local_208;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
            }
        } else {
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(uint64_u *)(v24 + a3->f0xc0_64) + 280;
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = (((a1->f0xec_32 << 5) ^ v27) & 0x20) ^ v27;
                sub_1408cc820(*(uint64_u *)(v24 + a3->f0xc0_64), 0.0, 0.25f);
                v28 = v25 + 1;
                v24 = v24 + 8;
                v25 = v28;
            } while (v25 < (int32_t)a3->f0xc8_32);
        }
        a3->f0xb8_64 = (uint64_t)v1;
    }
    v29 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    local_1f8 = v29;
    if ((int32_t)a3->f0xc8_32 < 1) {
        return;
    }
    v30 = (struct s_140721440_32 *)a3->f0xb8_64;
    if (v30 != NULL) {
        v31 = (struct s_140721440_39 *)v30->f0x90_64;
        if (v31 != NULL) {
            *(uint64_u *)local_1e8 = v31->f0x90_64;
            local_1e0 = v31->f0x98_32;
            local_208 = v31->f0x9c_64;
            *(uint32_u *)local_200 = v31->f0xa4_32;
            v32 = *(ptr_u *)a3->f0xc0_64;
            if (v32 != NULL) {
                v33 = v32->f0x198_32;
                if (v33 != -1) {
                    sub_1408da150(v30, &local_138, v33);
                    v34 = *(uint128_u *)local_128;
                    *(uint32_u *)local_1e8 = v34;
                    *(uint32_u *)&local_1e8[4] = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                    local_1e0 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                    v35 = *(ptr_u *)(a3->f0xb8_64 + 640);
                    if (v35 == NULL) {
                        v36 = (struct s_140721440_41 *)sub_140388610((void *)v32 + 380, &local_188);
                    } else {
                        sub_14036c520(&local_178, (void *)v35 + 188, &g_1423e7980);
                        v37 = v32->f0x184_f32;
                        v38 = v32->f0x180_f32;
                        v39 = v32->f0x17c_f32;
                        *(float_u *)local_1d8 = as_f32(local_178) * v39 + as_f32(local_168) * v38 + as_f32(local_158) * v37 + as_f32(local_148) * 0.0f;
                        *(float_u *)&local_1d8[4] = as_f32(local_174) * v39 + as_f32(local_164) * v38 + as_f32(local_154) * v37 + as_f32(local_144) * 0.0f;
                        local_1d0 = as_u32(as_f32(local_170) * v39 + as_f32(local_160) * v38 + as_f32(local_150) * v37 + as_f32(local_140) * 0.0f);
                        local_1cc = as_u32(as_f32(local_16c) * v39 + as_f32(local_15c) * v38 + as_f32(local_14c) * v37 + as_f32(local_13c) * 0.0f);
                        v36 = (struct s_140721440_41 *)sub_140388610(local_1d8, &local_188);
                        v29 = local_1f8;
                    }
                    local_208 = v36->f0x0_64;
                    *(uint32_u *)local_200 = v36->f0x8_32;
                }
            }
            local_1c8 = (uint64_t)&g_1423b0d20;
            local_1c0 = *(uint64_u *)&g_1423b0d30;
            local_1b8 = *(uint64_u *)&g_1423b0d48;
            local_1b0 = 0;
            local_1a8 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_1c8;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            v40 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
            v41 = (struct s_140721440_43 *)VCALL(v40, 6)(v40, &g_1423b0d20, local_1e8, a1->f0xe8_32, 8339) /* likely */;
            *(uint64_u *)local_1d8 = 0;
            local_1d0 = 0;
            local_1cc = 0;
            if (v41 == NULL) {
                v42 = 0;
                v43 = NULL;
            } else {
                v44 = (struct s_140721440_44 *)local_1f0;
                v45 = *(ptr_u *)&g_1424fe9f8;
                v42 = 0;
                v43 = NULL;
                v46 = 0;
                do {
                    v47 = (struct s_140721440_45 *)v41->f0x8_64;
                    if (v47 == NULL || (v47->f0xfc_32 & 0x4000000) == 0) continue;
                    if ((v47->f0xf8_8 & 0x10) != 0) continue;
                    if ((v44->f0xec_8 & 2) != 0) {
                        if (v45 == NULL) {
                            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                            sub_14080ccd0();
                            v45 = *(ptr_u *)&g_1424fe9f8;
                            if (v45 == NULL) goto L_b72;
                        }
                        v48 = (struct s_140721440_46 *)v47->f0x50_64;
                        if (v48 == NULL) goto L_b64;
                        while (v48 != v45) {
                            v48 = (struct s_140721440_46 *)v48->f0x80_64;
                            if (v48 == NULL) goto L_b64;
                        }
                    L_b72:
                        if ((int32_t)v42 < 1) goto L_b81;
                        v49 = v41->f0x8_64;
                        v50 = v43;
                        v51 = 0;
                        while (*(uint64_u *)v50 != v49) {
                            v52 = v51 + 1;
                            if (v52 >= (int32_t)v42) goto L_b81;
                            v50 = v50 + 8;
                            v51 = v52;
                        }
                        v41 = (struct s_140721440_43 *)v41->f0x0_64;
                        continue;
                    }
                L_b64:
                    v53 = v44->f0x108_32;
                    if (v53 >= 1) {
                        v54 = (struct s_140721440_45 *)v41->f0x8_64;
                        v55 = (void *)v44->f0x100_64;
                        v56 = 0;
                        do {
                            v57 = *(ptr_u *)v55;
                            if (v57 != NULL) {
                                v58 = (struct s_140721440_46 *)v54->f0x50_64;
                                if (v58 == NULL) goto continue_140721b72;
                                while (v58 != v57) {
                                    v58 = (struct s_140721440_46 *)v58->f0x80_64;
                                    if (v58 == NULL) goto continue_140721b72;
                                }
                            }
                            if ((int32_t)v42 < 1) goto L_b81;
                            v59 = v43;
                            v60 = 0;
                            for (;;) {
                                if (*(uint64_u *)v59 == (uint64_t)v54) {
                                    v41 = (struct s_140721440_43 *)v41->f0x0_64;
                                    goto continue_b87;
                                }
                                v61 = v60 + 1;
                                if (v61 >= (int32_t)v42) goto L_b81;
                                v59 = v59 + 8;
                                v60 = v61;
                            }
                        continue_140721b72:
                            v56 = v56 + 1;
                            v55 = v55 + 8;
                        } while (v56 < v53);
                        v41 = (struct s_140721440_43 *)v41->f0x0_64;
                        continue;
                    L_b81:
                        v62 = (int32_t)v42;
                        v63 = (uint32_t)v42 + 1;
                        local_1d0 = v63;
                        if (v63 <= (int32_t)v46) {
                            *(uint64_u *)(v43 + (v62 << 3)) = v41->f0x8_64;
                            v45 = *(ptr_u *)&g_1424fe9f8;
                            v42 = (uint32_t)v63;
                            v41 = (struct s_140721440_43 *)v41->f0x0_64;
                            continue;
                        }
                        v64 = sub_1402d7bd0((uint32_t)v63, v46, 8);
                        local_1cc = v64;
                        v46 = v64;
                        if (v43 != NULL || (int32_t)v64 >= 1) {
                            v43 = (void *)sub_140324c10(v43, (uint32_t)(v64 << 3), 8) /* likely */;
                            *(ptr_u *)local_1d8 = v43;
                            *(uint64_u *)(v43 + (v62 << 3)) = v41->f0x8_64;
                            v45 = *(ptr_u *)&g_1424fe9f8;
                            v42 = (uint32_t)v63;
                        } else {
                            *(uint64_u *)(v43 + (v62 << 3)) = v41->f0x8_64;
                            v45 = *(ptr_u *)&g_1424fe9f8;
                            v42 = (uint32_t)v63;
                        }
                    }
                    v41 = (struct s_140721440_43 *)v41->f0x0_64;
                continue_b87:;
                } while (v41 != NULL);
                a3 = (struct s_140721440_2 *)local_190;
            }
            if ((int32_t)v42 >= 1) {
                v65 = v43;
                do {
                    v66 = *(uint64_u *)v65;
                    v67 = a3->f0xb0_32;
                    if (v67 != 0) {
                        v68 = (0x9e3779b9 - (uint32_t)v66) ^ ((uint32_t)v66 << 8);
                        v69 = -(uint32_t)(v68 + v66) ^ (v68 >> 13);
                        v70 = ((uint32_t)v66 - v69 - v68) ^ (v69 >> 12);
                        v71 = (v68 - v70 - v69) ^ (v70 << 16);
                        v72 = (v69 - v71 - v70) ^ (v71 >> 5);
                        v73 = (v70 - v72 - v71) ^ (v72 >> 3);
                        v74 = (v73 << 10) ^ (v71 - v73 - v72);
                        v75 = a3->f0xa8_64;
                        v76 = *(uint32_u *)(((v75 == 0 ? (uint64_t)a3 + 160 : 0) | v75) + ((((int32_t)(v72 - v74 - v73) ^ ((uint64_t)v74 >> 15)) & ((int64_t)v67 - 1)) << 2));
                        v77 = (void *)a3->f0x68_64;
                        v78 = v76;
                        while (v78 != -1) {
                            v79 = v77 + (int64_t)v78 * 24;
                            if (*(uint64_u *)v79 == v66) goto continue_b97;
                            v80 = *(uint32_u *)(v79 + 16);
                            v78 = v80;
                        }
                    }
                    v81 = (struct s_140721440_47 *)sub_14038f5c0(32) /* likely */;
                    local_188 = (uint64_t)v81;
                    v82 = *(uint64_u *)v65;
                    v81->f0x0_64 = v82;
                    v81->f0xc_32 = v29;
                    v81->f0x18_32 = v81->f0x18_32 & 0xfffffffe;
                    v81->f0x10_64 = 0;
                    v81->f0x8_32 = 0;
                    local_138 = v82;
                    *(ptr_u *)local_130 = v81;
                    sub_140301160((void *)a3 + 104, &local_198, &local_138, 0);
                continue_b97:
                    v65 = v65 + 8;
                    v42 = v42 - 1;
                } while (v42 != 0);
            }
            v83 = *(float_u *)(local_1f0 + 232);
            v84 = v83 * v83;
            local_138 = (uint64_t)&a3->f0x68_64;
            *(uint32_u *)local_130 = 0;
            *(uint32_u *)&local_130[4] = 1;
            *(ptr_u *)local_128 = (void *)a3 + 120;
            *(uint32_u *)&local_128[8] = 0xffffffff;
            *(uint32_u *)&local_128[12] = 0;
            local_118 = 0;
            if (a3->f0x90_32 == 0) {
                v85 = 0;
                v86 = (void *)a3 + 104;
            } else {
                sub_1402d86e0(local_130);
                v85 = *(uint32_u *)&local_128[12];
                v86 = (struct s_140721440_49 *)local_138;
            }
            local_110 = (uint64_t)&a3->f0x68_64;
            local_108 = (uint64_t)&a3->f0x68_64;
            *(uint64_u *)local_100 = 0;
            v87 = (struct s_140721440_50 *)local_1f0;
            v88 = (void *)a3 + 104;
            v89 = -99999.0f;
            v90 = NULL;
            for (;;) {
                if ((int32_t)v85 < 0) break;
                if ((int32_t)v85 >= *(int32_u *)(*(uint64_u *)local_128 + 24)) break;
                v91 = (int32_t)v85;
                v92 = *(ptr_u *)(v86->f0x0_64 + v91 * 24 + 8);
                v93 = (struct s_140721440_53 *)v92->f0x0_64;
                v94 = *(float_u *)local_1e8 - v93->f0x90_f32;
                v95 = *(float_u *)&local_1e8[4] - v93->f0x94_f32;
                v96 = as_f32(local_1e0) - v93->f0x98_f32;
                v97 = v95 * v95 + v94 * v94 + v96 * v96;
                v92->f0x10_f32 = v97;
                if (!(v97 > v84)) {
                    v98 = v87->f0xf8_f32;
                    v99 = (v98 - (as_f32((uint32_t)v29) - v92->f0xc_f32)) / v98;
                    v100 = rand(v86, v99, v91 * 3) /* likely */;
                    v101 = v87->f0xf4_f32;
                    v102 = (v87->f0xf0_f32 - v101) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v100)) / 32767.0f) + v101;
                    v103 = v92->f0x14_f32;
                    if ((v92->f0x18_8 & 1) == 0) {
                        v104 = as_f32((uint32_t)v29) - v103;
                        if (!(v102 + v102 > v104)) {
                            v105 = 0.8f;
                        } else {
                            v105 = (v102 - v104) / v102;
                        }
                    } else {
                        v105 = (v102 - (as_f32((uint32_t)v29) - v103)) / v102;
                    }
                    v106 = (struct s_140721440_53 *)v92->f0x0_64;
                    v107 = v106->f0x90_f32 - *(float_u *)local_1e8;
                    v108 = v106->f0x94_f32 - *(float_u *)&local_1e8[4];
                    v109 = v106->f0x98_f32 - as_f32(local_1e0);
                    v110 = v108 * v108 + v107 * v107 + v109 * v109;
                    if (f32_unordered(v110, 1.0f) || f32_lessgreater(v110, 1.0f)) {
                        if (!(1e-8f > v110)) {
                            v111 = 1.0f / f32_sqrt(v110);
                            v108 = v108 * v111;
                            v107 = v107 * v111;
                            v109 = v109 * v111;
                        } else {
                            v108 = 0.0f;
                            v107 = 0.0f;
                            v109 = 0.0f;
                        }
                    }
                    v112 = (struct s_140721440_54 *)sub_14038ce70(&local_208, &local_188);
                    v113 = v108 * v112->f0x4_f32 + v107 * v112->f0x0_f32 + v109 * v112->f0x8_f32;
                    v114 = (struct s_140721440_53 *)v92->f0x0_64;
                    v115 = v114->f0x1a8_f32;
                    if (f32_unordered(v115, 0.0f)) {
                        v116 = 1.0f;
                    } else if (f32_lessgreater(v115, 0.0f)) {
                        v116 = 1.0f;
                    } else {
                        v117 = v114->f0x1ac_f32;
                        if (f32_unordered(v117, 0.0f)) {
                            v116 = 1.0f;
                        } else if (f32_lessgreater(v117, 0.0f)) {
                            v116 = 1.0f;
                        } else {
                            v118 = v114->f0x1b0_f32;
                            if (f32_unordered(v118, 0.0f)) {
                                v116 = 1.0f;
                            } else if (f32_lessgreater(v118, 0.0f)) {
                                v116 = 1.0f;
                            } else {
                                v116 = 0.0f;
                            }
                        }
                    }
                    v119 = f32_max_x86(-1.0f, v99) + (1.0f - v97 / v84) + v105 + v113 + v116;
                    v92->f0x8_f32 = v119;
                    if (v119 > v89 && v114 != NULL) {
                        v89 = v119;
                        v90 = v92;
                    }
                } else {
                    sub_14038f780();
                    sub_140374230(v88, v85);
                    *(uint32_u *)local_100 = 1;
                }
                *(uint32_u *)&local_128[8] = *(uint32_u *)&local_128[8] & ~*(uint32_u *)&local_130[4];
                sub_1402d86e0(local_130);
                v85 = *(uint32_u *)&local_128[12];
                v86 = (struct s_140721440_49 *)local_138;
                v88 = (struct s_140721440_49 *)local_110;
                v29 = local_1f8;
            }
            local_198 = (uint64_t)v90;
            a3 = (struct s_140721440_2 *)local_190;
            if (*(uint32_u *)local_100 != 0 && *(uint32_u *)&local_100[4] != 0) {
                v120 = (struct s_140721440_55 *)local_108;
                v121 = v120->f0x8_32 - v120->f0x34_32;
                if (v121 < 4) {
                    v122 = 1;
                } else {
                    v123 = v121 >> 1;
                    v122 = (uint32_t)1 << ((uint8_t)((32 - clz32(v123 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v123 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v121 >= 1) {
                    v124 = v120->f0x48_32;
                    if (v124 != 0) {
                        if (v124 >= v122 && v124 <= v122) goto L_b137;
                    }
                    v120->f0x48_32 = v122;
                    sub_14030ce40(v120);
                }
            }
        L_b137:
            if (v90 != NULL) {
                if ((int32_t)a3->f0xc8_32 >= 1) {
                    v125 = 0;
                    v126 = 0;
                    do {
                        sub_1408cc820(*(uint64_u *)(v125 + a3->f0xc0_64), 1.0f, 0.25f);
                        v127 = v126 + 1;
                        v125 = v125 + 8;
                        v126 = v127;
                    } while (v126 < (int32_t)a3->f0xc8_32);
                }
                if ((v90->f0x18_8 & 1) == 0) {
                    v90->f0x14_32 = v29;
                    if ((int32_t)a3->f0xc8_32 >= 1) {
                        v128 = 0;
                        v129 = 0;
                        do {
                            sub_1408cc740(*(uint64_u *)(v128 + a3->f0xc0_64), 1.0f, 0.25f);
                            v130 = v129 + 1;
                            v128 = v128 + 8;
                            v129 = v130;
                        } while (v129 < (int32_t)a3->f0xc8_32);
                    }
                }
                v90->f0x18_32 = v90->f0x18_32 | 1;
                v131 = (struct s_140721440_53 *)v90->f0x0_64;
                v132 = v131->f0x90_64;
                v133 = v131->f0x98_32;
                if (*(uint32_u *)(local_1f0 + 280) != 0) {
                    v134 = (struct s_1408da150_0 *)sub_1408c1100(v131);
                    if (v134 != NULL) {
                        v135 = (struct s_140721440_57 *)local_1f0;
                        if ((int32_t)v135->f0x118_32 >= 1) {
                            v136 = 0;
                            for (;;) {
                                v137 = sub_1408de020(v134, *(uint64_u *)(v135->f0x110_64 + ((int64_t)v136 << 3)));
                                if ((uint32_t)v137 != -1) break;
                                v138 = v136 + 1;
                                v135 = (struct s_140721440_57 *)local_1f0;
                                if (v138 >= (int32_t)v135->f0x118_32) goto L_b153;
                                v136 = v138;
                            }
                            v139 = *(uint128_u *)(sub_1408da150(v134, &local_138, (uint32_t)v137) + 16);
                            v132 = v_shuffle32x4(v139, v_shuffle32x4(v139, v139, 1, 1, 5, 5), 0, 4, 1, 5);
                            v133 = v_shuffle32x4(v139, v139, 2, 2, 6, 6);
                        }
                    }
                }
            L_b153:
                if ((int32_t)a3->f0xc8_32 >= 1) {
                    v140 = local_1a0;
                    v141 = 0;
                    v142 = 0;
                    do {
                        v143 = *(ptr_u *)(v141 + a3->f0xc0_64);
                        v143->f0x120_64 = v132;
                        v143->f0x128_32 = v133;
                        sub_1408c4f80(*(uint64_u *)(v141 + a3->f0xc0_64), v140);
                        v144 = v142 + 1;
                        v141 = v141 + 8;
                        v142 = v144;
                    } while (v142 < (int32_t)a3->f0xc8_32);
                }
                local_138 = (uint64_t)&a3->f0x68_64;
                *(uint32_u *)local_130 = 0;
                *(uint32_u *)&local_130[4] = 1;
                *(ptr_u *)local_128 = (void *)a3 + 120;
                *(uint32_u *)&local_128[8] = 0xffffffff;
                *(uint32_u *)&local_128[12] = 0;
                local_118 = 0;
                if (a3->f0x90_32 == 0) {
                    v145 = 0;
                } else {
                    sub_1402d86e0(local_130);
                    v145 = *(uint32_u *)&local_128[12];
                }
                local_110 = (uint64_t)&a3->f0x68_64;
                local_108 = (uint64_t)&a3->f0x68_64;
                *(uint64_u *)local_100 = 0;
                v146 = (void *)local_198;
                for (;;) {
                    if (v145 < 0 || v145 >= *(int32_u *)(*(uint64_u *)local_128 + 24)) break;
                    v147 = *(ptr_u *)(*(uint64_u *)local_138 + (int64_t)v145 * 24 + 8);
                    if (v147 != v146) {
                        v147->f0x18_32 = v147->f0x18_32 & 0xfffffffe;
                    }
                    *(uint32_u *)&local_128[8] = *(uint32_u *)&local_128[8] & ~*(uint32_u *)&local_130[4];
                    sub_1402d86e0(local_130);
                    v145 = *(uint32_u *)&local_128[12];
                }
                if (*(uint32_u *)local_100 != 0 && *(uint32_u *)&local_100[4] != 0) {
                    v148 = (struct s_140721440_61 *)local_108;
                    v149 = v148->f0x8_32 - v148->f0x34_32;
                    if (v149 < 4) {
                        v150 = 1;
                    } else {
                        v151 = v149 >> 1;
                        v150 = (uint32_t)1 << ((uint8_t)((32 - clz32(v151 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v151 + 8)) << 26)) >> 31)) & 0x1f);
                    }
                    if ((int32_t)v149 >= 1) {
                        v152 = v148->f0x48_32;
                        if (v152 != 0) {
                            if (v152 >= v150 && v152 <= v150) goto L_b174;
                        }
                        v148->f0x48_32 = v150;
                        sub_14030ce40(v148);
                    }
                }
            L_b174:
                if (v43 != NULL) {
                    sub_140324820(v43) /* likely */;
                }
                v153 = (struct s_140721440_62 *)local_1c8;
                if (v153 != NULL && local_1b0 == 0) {
                    local_1b0 = 1;
                    v153->f0x40_32 = v153->f0x40_32 - 1;
                    v154 = local_1b8;
                    v155 = (struct s_140721440_63 *)local_1c8;
                    if (v154 != v155->f0x28_64) {
                        sub_1403933c0(v155, v154);
                        v155 = (struct s_140721440_63 *)local_1c8;
                    }
                    v155->f0x10_64 = local_1c0;
                    *(uint64_u *)(local_1c8 + 48) = local_1a8;
                }
                return;
            }
            if (v43 != NULL) {
                sub_140324820(v43) /* likely */;
            }
            v156 = (struct s_140721440_65 *)local_1c8;
            if (v156 != NULL && local_1b0 == 0) {
                local_1b0 = 1;
                v156->f0x40_32 = v156->f0x40_32 - 1;
                v157 = local_1b8;
                v158 = (struct s_140721440_66 *)local_1c8;
                if (v157 != v158->f0x28_64) {
                    sub_1403933c0(v158, v157);
                    v158 = (struct s_140721440_66 *)local_1c8;
                }
                v158->f0x10_64 = local_1c0;
                *(uint64_u *)(local_1c8 + 48) = local_1a8;
            }
        }
    }
    if ((int32_t)a3->f0xc8_32 >= 1) {
        v159 = 0;
        v160 = 0;
        do {
            sub_1408cc820(*(uint64_u *)(v159 + a3->f0xc0_64), 0.0, 0.25f);
            v161 = v160 + 1;
            v159 = v159 + 8;
            v160 = v161;
        } while (v160 < (int32_t)a3->f0xc8_32);
    }
    return;
}
