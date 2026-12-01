/* sub_140735830 @ 0x140735830
 * 8238 bytes, 315 blocks, 1707 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407358ce sub_14094d270
 *   0x140735980 sqrt (import)
 *   0x140735aed sub_14072ca60
 *   0x140735b29 sub_1403933c0
 *   0x140735bc0 sub_1405e1590
 *   0x140735c81 (indirect)
 *   0x140735d1a sub_140324c10
 *   0x140735d3d memcpy (import)
 *   0x140735d4d sub_1403c4d50
 *   0x140735d90 sub_140324c10
 *   0x140735db3 memcpy (import)
 *   0x140735dc3 sub_1403c4d50
 *   0x140735de8 sub_1403963c0
 *   0x140735dfd sub_140324820
 *   0x140735e16 sub_140324820
 *   0x140735e3e sub_1405b0210
 *   0x140735ed1 sub_140737860
 *   0x140735fd3 sub_1405bda80
 *   0x140736057 sub_140324c10
 *   0x14073607a memcpy (import)
 *   0x1407360a9 sub_140324c10
 *   0x1407360cc memcpy (import)
 *   0x1407360dc sub_1403c4d50
 *   0x140736124 sub_140324c10
 *   0x140736147 memcpy (import)
 *   0x140736157 sub_1403c4d50
 *   0x140736182 sub_1403963c0
 *   0x140736197 sub_140324820
 *   0x1407361b0 sub_140324820
 *   0x14073629d sub_1405e1590
 *   0x140736345 sub_14036c520
 *   0x14073635b sub_14036c520
 *   0x1407364ea sub_140390380
 *   0x1407365fd sub_140735830
 *   0x140736643 sub_14080aef0
 *   0x14073664f sub_14080ccd0
 *   0x140736699 (indirect)
 *   0x1407366f5 sub_1403a9c70
 *   0x14073670a (indirect)
 *   0x140736794 (indirect)
 *   0x1407367ae sub_140375a70
 *   0x140736935 sub_14094d270
 *   0x140736a76 sub_140730370
 *   0x140736ac5 sub_1405e1590
 *   0x140736b4c sub_1405aebb0
 *   0x140736b5c (indirect)
 *   0x140736b87 sub_140894e10
 *   0x140736bfa sub_140735830
 *   0x140736c6e sub_14094d270
 *   0x140736d9a sub_140730370
 *   0x140736ddf sub_1405e1590
 *   0x140736e66 sub_1405aebb0
 *   0x140736e76 (indirect)
 *   0x140736ea1 sub_140894e10
 *   0x140736ed9 sub_140735830
 *   0x140736efc sub_14036c520
 *   0x14073704a sub_1403886e0
 *   0x1407370a9 sub_140735830
 *   0x14073712f sub_1405bda80
 *   0x1407371ca (indirect)
 *   0x1407371f0 (indirect)
 *   0x140737200 sub_1407475c0
 *   0x1407372f9 sub_1405cdb00
 *   0x14073732d (indirect)
 *   0x1407373a9 sub_1405e1590
 *   0x14073742f sub_140735830
 *   0x140737441 (indirect)
 *   0x140737492 (indirect)
 *   0x1407374aa (indirect)
 *   0x1407374f6 sub_14053af80
 *   0x140737502 sub_14053e2c0
 *   0x1407375dd (indirect)
 *   0x140737616 sub_140737860
 *   0x14073764f sub_1405bda80
 *   0x14073767a sub_1405ad560
 *   0x140737704 sub_1405bda80
 *   0x140737733 sub_1405ad560
 *   0x140737747 sub_1405cd7d0
 *   0x140737757 (indirect)
 *   0x140737784 sub_1403933c0
 *   0x1407377ab (indirect)
 *   0x1407377e7 sub_1403933c0
 * structure: 152 ifs, 0 switches, 16 loops, 33 gotos, 20 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c8fbd0 u"%s is attached to %s which is in another level.  Using actor..."
 *   0x141c8fd60 u"%s collisioncomponent %s not initialized deleteme %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fc938 g_1424fc938 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140735830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140735830_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_3) == 12, "");

struct s_140735830_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_2) == 12, "");

struct s_140735830_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64; /* pointer */
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[33];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[22];
            uint64_t f0xe0_64; /* struct s_140735830_1 * */
            uint8_t _pad_0xe8[16];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[207];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[8];
            uint64_t f0x1e0_64; /* pointer */
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint8_t _pad_0x1fc[12];
            uint64_t f0x208_64; /* struct s_140735830_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[4];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_1) == 528, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140735830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_32) == 44, "");

struct s_140735830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_33) == 68, "");

struct s_140735830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_34) == 48, "");

struct s_140735830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_35) == 56, "");

struct s_140735830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_36) == 484, "");

struct s_140735830_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[92];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_37) == 176, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140735830_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_38) == 12, "");

struct s_140735830_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140735830_39 * */
    uint64_t f0x8_64; /* struct s_140735830_41 * */
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_39) == 104, "");

struct s_140735830_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_40) == 104, "");

struct s_140735830_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140735830_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_41) == 232, "");

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_140735830_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[8];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_42) == 496, "");

struct s_140735830_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140735830_43 * */
            uint64_t f0x8_64; /* struct s_140735830_44 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_43) == 40, "");

struct s_140735830_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140735830_45 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[33];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[22];
            uint64_t f0xe0_64; /* struct s_140735830_1 * */
            uint8_t _pad_0xe8[16];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[207];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[8];
            uint64_t f0x1e0_64; /* pointer */
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint8_t _pad_0x1fc[211];
            uint8_t f0x2cf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[4];
            uint64_t f0x9c_64;
            uint8_t _pad1_0xa4[92];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_44) == 720, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140735830_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140735830_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_45) == 136, "");

struct s_140735830_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_46) == 156, "");

struct s_140735830_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_47) == 484, "");

struct s_140735830_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_48) == 156, "");

struct s_140735830_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_49) == 484, "");

struct s_140735830_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140735830_51 * */
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_50) == 72, "");

struct s_140735830_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_51) == 252, "");

struct s_140735830_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_52) == 484, "");

struct s_140735830_53 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140735830_54 * */
            uint8_t _pad_0x58[64];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[11];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint8_t _pad_0xb0[224];
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint64_t f0xa4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_53) == 404, "");

struct s_140735830_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140735830_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_54) == 136, "");

struct s_140735830_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140735830_55 * */
    uint64_t f0x8_64; /* struct s_1405ad560_1 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_55) == 72, "");

struct s_1405ad560_1; /* likely: accessed elsewhere (types.h) */

struct s_140735830_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_56) == 68, "");

struct s_140735830_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_57) == 48, "");

struct s_140735830_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_58) == 56, "");

struct s_140735830_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_59) == 48, "");

struct s_140735830_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735830_60) == 56, "");

// 0x140735830 sub_140735830 (8238 bytes)
// likely: the result (heuristic)
int32_t sub_140735830(struct s_140737860_0 *a1, struct s_140735830_1 *a2, struct s_140735830_2 *a3, struct s_140735830_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140735830_32 *v1;
    uint8_t v2, v20, v112, v136;
    float v3, v4, v5, v6, v7, v8, v9, v10, v27, v28, v29, v65, v72, v73, v74, v85, v86, v104, v105, v106,
        v108, v109, v110, v111, v119, v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132,
        v133, v134, v135, v143, v144, v158, v159, v162, v163;
    uint128_t v11, v82, v83, v84, v87, v88, v89, v90, v121, v145, v146, v147, v148, v149;
    double v12, v13;
    uint32_t v14, v15, v16, v18, v19, v21, v24, v31, v32, v33, v35, v39, v43, v48, v49, v50, v52, v57,
        v62, v64, v66, v79, v80, v81, v96, v97, v99, v101, v103, v154, v155, v156, v168, v174, v178, v179;
    uint64_t v17, v36, v37, v40, v42, v44, v46, v47, v53, v55, v58, v60, v61, v76, v77, v78, v91, v102,
        v107, v113, v114, v131, v137, v138, v150, v152, v184, v186, v188;
    struct s_140735830_39 *v22, *v68;
    struct s_140735830_33 *v23;
    bool v25, v151;
    int32_t v26, v41, v45, v54, v56, v59, v115, v117, v139, v141, v153;
    struct s_140735830_37 *v30, *v34, *v51;
    struct s_140735830_1 *v38, *v70, *v118, *v142, *v161, *v166, *v176, *v181;
    struct s_140735830_38 *v63;
    struct s_140735830_40 *v67;
    struct s_140735830_41 *v69, *v71, *v180, *v182;
    struct s_140735830_42 *v75;
    struct s_140735830_43 *v92, *v94;
    struct s_140735830_44 *v93, *v157, *v160;
    void *v95, *v98, *v167, *v171;
    struct s_140735830_45 *v100;
    struct s_140735830_48 *v116;
    struct s_140735830_46 *v140;
    struct s_140735830_50 *v164;
    struct s_140735830_51 *v165;
    struct s_140737860_0 *v169;
    struct s_140735830_53 *v170;
    struct s_140735830_54 *v172;
    struct s_140735830_55 *v173;
    struct s_1405ad560_1 *v175, *v177;
    struct s_140735830_56 *v183;
    struct s_140735830_57 *v185;
    struct s_140735830_34 *v187;
    struct s_140735830_59 *v189;
    uint8_t local_4d8[8];
    uint32_t local_4d0;
    uint64_t local_4c8;
    uint8_t local_4c0[8];
    uint32_t local_4b8;
    uint32_t local_4b4;
    uint64_t local_4b0;
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint32_t local_498;
    uint32_t local_490;
    uint8_t local_488[8];
    uint32_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint32_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[8];
    uint32_t local_440;
    uint32_t local_438;
    uint32_t local_428;
    uint32_t local_424;
    uint8_t local_420[8];
    uint32_t local_418;
    uint64_t local_410;
    uint64_t local_408;
    uint8_t local_400[8];
    uint32_t local_3f8;
    uint8_t local_3f0[8];
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint64_t local_3d0;
    uint8_t local_3c8[8];
    uint32_t local_3c0;
    uint32_t local_3b8;
    uint32_t local_3a8;
    uint32_t local_398;
    uint32_t local_388;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_370;
    uint32_t local_368;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint64_t local_350;
    uint32_t local_348;
    uint32_t local_340;
    uint32_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[8];
    uint32_t local_300;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[8];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[8];
    uint8_t local_f8[8];

    local_410 = (uint64_t)a1;
    v1 = (struct s_140735830_32 *)a6;
    local_3d0 = (uint64_t)v1;
    v2 = a2->f0xf8_32;
    if ((v2 & 0x10) != 0) {
        return 0;
    }
    if ((v2 & 1) != 0 || (a2->f0xfc_32 & 0x40000) == 0) {
        if ((uint32_t)sub_14094d270(a1) != 0) {
            return 0;
        }
    }
    v1->f0x8_64 = 0;
    v1->f0x28_32 = 0x3f800000;
    v3 = a3->f0x0_f32;
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        v4 = a3->f0x4_f32;
        if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
            v5 = a3->f0x8_f32;
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                if (a4->f0x0_32 != a2->f0x9c_32 || a4->f0x4_32 != a2->f0xa0_32 || a4->f0x8_32 != a2->f0xa4_32 || (a2->f0xf8_32 & 0x10000) != 0) {
                    v6 = 0.0f;
                    goto L_b20;
                }
                return 1;
            }
        }
    }
    v7 = a3->f0x8_f32;
    v8 = a3->f0x4_f32;
    v9 = v7 * v7;
    v10 = v3 * v3 + v8 * v8 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v9, v10) /* likely */);
        v6 = (float)v12;
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v11));
        v6 = (float)v13;
    }
L_b20:
    v14 = a5;
    v15 = v14 & 2;
    local_35c = v15;
    v16 = v14 & 1;
    local_424 = v16;
    local_478 = (uint64_t)&g_1423b0d20;
    local_470 = *(uint64_u *)&g_1423b0d30;
    local_468 = *(uint64_u *)&g_1423b0d48;
    local_460 = 0;
    local_458 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_478;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_3dc = 0;
    local_408 = 0;
    *(uint64_u *)local_4d8 = a3->f0x0_64;
    local_4d0 = a3->f0x8_32;
    v17 = a2->f0x9c_64;
    local_1c8 = v17;
    *(uint64_u *)local_420 = v17;
    v18 = a2->f0xa4_32;
    local_428 = v18;
    local_418 = v18;
    *(uint64_u *)local_3c8 = a2->f0x90_64;
    local_3c0 = a2->f0x98_32;
    local_4b8 = 0;
    v19 = a2->f0xfc_32;
    if ((v19 >> 26) & 1) {
        v20 = a2->f0xc9_8;
        if (v20 == 9 || v20 == 7 || (a2->f0x100_8 & 4) != 0) {
            if ((a2->f0x100_8 & 2) != 0 || v15 != 0) {
                a2->f0x90_f32 = *(float_u *)local_4d8 + a2->f0x90_f32;
                a2->f0x94_f32 = *(float_u *)&local_4d8[4] + a2->f0x94_f32;
                a2->f0x98_f32 = as_f32(local_4d0) + a2->f0x98_f32;
                a2->f0x9c_64 = a4->f0x0_64;
                a2->f0xa4_32 = a4->f0x8_32;
                sub_1405e1590(a2, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
                v21 = v18;
                v22 = NULL;
                goto L_b119;
            }
            *(uint64_u *)local_488 = a4->f0x0_64;
            local_480 = a4->f0x8_32;
            *(float_u *)local_448 = *(float_u *)local_4d8 + a2->f0x90_f32;
            *(float_u *)&local_448[4] = *(float_u *)&local_4d8[4] + a2->f0x94_f32;
            local_440 = as_u32(as_f32(local_4d0) + a2->f0x98_f32);
            if ((uint32_t)sub_14072ca60(a1, a2, local_448, local_488, 1) /* likely */ == 0) {
                v21 = v18;
                v22 = NULL;
                goto L_b119;
            }
            v23 = (struct s_140735830_33 *)local_478;
            if (v23 == NULL) {
                v24 = 0;
                goto L_b306;
            }
            v25 = local_460 == 0;
            goto L_b29;
        }
    }
    if (v16 == 0 || !((v19 >> 11) & 1) || a2->f0xe0_64 == 0 || !((v19 >> 14) & 1) || (v19 >> 29) & 1) {
        v26 = a2->f0xfc_32;
        if (((uint32_t)v26 & 0xc000000) == 0) {
            v22 = NULL;
            v27 = *(float_u *)local_4d8;
            v28 = *(float_u *)&local_4d8[4];
            v29 = as_f32(local_4d0);
        } else {
            v30 = (struct s_140735830_37 *)a2->f0x208_64;
            if (v30 == NULL) {
                v22 = NULL;
                v27 = *(float_u *)local_4d8;
                v28 = *(float_u *)&local_4d8[4];
                v29 = as_f32(local_4d0);
            } else if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
                if (((uint8_t)v14 & 4) == 0) {
                    v31 = 0;
                } else {
                    v31 = 2048;
                }
                if (((uint8_t)v14 & 8) != 0) {
                    v31 = v31 | 0x440;
                }
                if (((uint32_t)v26 >> 26) & 1) {
                    v31 = v31 | 0x19;
                }
                if (((uint32_t)v26 >> 27) & 1) {
                    v31 = v31 | 0x2086;
                }
                if (((uint32_t)v26 >> 28) & 1) {
                    v31 = v31 | 0x20000;
                }
                v32 = v31 | 0x100000;
                local_4b8 = v32;
                if (v26 <= -1) {
                    local_4b8 = v32;
                }
                if ((uint32_t)VCALL(v30, 86)(v30, v30, v14, (uint32_t)v26) /* likely */ == 0) {
                    v33 = a2->f0x98_32;
                    *(uint64_u *)local_400 = a2->f0x90_64;
                    local_3f8 = v33;
                } else {
                    v34 = (struct s_140735830_37 *)a2->f0x208_64;
                    if ((v34->f0x98_8 & 1) != 0) {
                        *(uint64_u *)local_400 = v34->f0xa4_64;
                        v35 = v34->f0xac_32;
                        local_3f8 = v35;
                    } else {
                        if (a2->f0xe0_64 != 0) {
                            v36 = a2->f0x80_64;
                            v37 = v36 + ((int64_t)(int32_t)a2->f0x88_32 << 3);
                            while (v36 < v37) {
                                if (*(uint64_u *)v36 == (uint64_t)v34) {
                                    if ((uint32_t)((v36 - a2->f0x80_64) >> 3) != -1) goto L_14073601c;
                                    break;
                                }
                                v36 = v36 + 8;
                            }
                            v38 = (struct s_140735830_1 *)a2->f0xe0_64;
                            if (v38->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v38 + 72, &local_4b0);
                                v39 = *(uint32_u *)local_4a8;
                            } else {
                                local_4b0 = 0;
                                *(uint32_u *)local_4a8 = 16;
                                *(uint32_u *)&local_4a8[4] = 16;
                                v40 = sub_140324c10(0, 32, 8) /* likely */;
                                local_4b0 = v40;
                                v41 = *(uint32_u *)local_4a8;
                                if (v41 == 0) {
                                    v39 = v41;
                                } else {
                                    memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                                    v39 = *(uint32_u *)local_4a8;
                                }
                            }
                            v42 = v39 != 0 ? local_4b0 : (uint64_t)&g_141a682c0;
                            if (a2->f0x38_32 != -1) {
                                sub_1403c4d50((void *)a2 + 72, &local_4c8);
                                v43 = *(uint32_u *)local_4c0;
                            } else {
                                local_4c8 = 0;
                                *(uint32_u *)local_4c0 = 16;
                                *(uint32_u *)&local_4c0[4] = 16;
                                v44 = sub_140324c10(0, 32, 8) /* likely */;
                                local_4c8 = v44;
                                v45 = *(uint32_u *)local_4c0;
                                if (v45 == 0) {
                                    v43 = v45;
                                } else {
                                    memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                                    v43 = *(uint32_u *)local_4c0;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s is attached to %s which is in another level.  Using actor's location as collision center.", v43 != 0 ? local_4c8 : (uint64_t)&g_141a682c0, v42) /* likely */;
                            *(uint64_u *)local_4c0 = 0;
                            v46 = local_4c8;
                            if (v46 != 0) {
                                sub_140324820(v46) /* likely */;
                                local_4c8 = 0;
                            }
                            *(uint64_u *)local_4a8 = 0;
                            v47 = local_4b0;
                            if (v47 == 0) {
                                v48 = a2->f0x98_32;
                                *(uint64_u *)local_400 = a2->f0x90_64;
                                local_3f8 = v48;
                                goto L_b78;
                            }
                            sub_140324820(v47) /* likely */;
                            v49 = a2->f0x98_32;
                            *(uint64_u *)local_400 = a2->f0x90_64;
                            local_3f8 = v49;
                            goto L_b78;
                        }
                    L_14073601c:
                        v50 = (a2->f0xf8_32 >> 4) & 1;
                        v51 = (struct s_140735830_37 *)a2->f0x208_64;
                        if (v51 != NULL) {
                            if (v51->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v51 + 72, &local_4c8);
                                v52 = *(uint32_u *)local_4c0;
                            } else {
                                local_4c8 = 0;
                                *(uint32_u *)local_4c0 = 16;
                                *(uint32_u *)&local_4c0[4] = 16;
                                v53 = sub_140324c10(0, 32, 8) /* likely */;
                                local_4c8 = v53;
                                v54 = *(uint32_u *)local_4c0;
                                if (v54 == 0) {
                                    v52 = v54;
                                } else {
                                    memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                                    v52 = *(uint32_u *)local_4c0;
                                }
                            }
                        } else {
                            local_4c8 = 0;
                            *(uint32_u *)local_4c0 = 5;
                            *(uint32_u *)&local_4c0[4] = 5;
                            v55 = sub_140324c10(v51, 10, 8) /* likely */;
                            local_4c8 = v55;
                            v56 = *(uint32_u *)local_4c0;
                            if (v56 == 0) {
                                v52 = v56;
                            } else {
                                memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
                                v52 = *(uint32_u *)local_4c0;
                            }
                        }
                        local_408 = v52 != 0 ? local_4c8 : (uint64_t)&g_141a682c0;
                        if (a2->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a2 + 72, &local_4b0);
                            v57 = *(uint32_u *)local_4a8;
                        } else {
                            local_4b0 = 0;
                            *(uint32_u *)local_4a8 = 16;
                            *(uint32_u *)&local_4a8[4] = 16;
                            v58 = sub_140324c10(0, 32, 8) /* likely */;
                            local_4b0 = v58;
                            v59 = *(uint32_u *)local_4a8;
                            if (v59 == 0) {
                                v57 = v59;
                            } else {
                                memcpy(v58, u"<uninitialized>", (int64_t)v59 << 1) /* likely */;
                                v57 = *(uint32_u *)local_4a8;
                            }
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s collisioncomponent %s not initialized deleteme %d", v57 != 0 ? local_4b0 : (uint64_t)&g_141a682c0, local_408, v50) /* likely */;
                        *(uint64_u *)local_4a8 = 0;
                        v60 = local_4b0;
                        if (v60 != 0) {
                            sub_140324820(v60) /* likely */;
                            local_4b0 = 0;
                        }
                        *(uint64_u *)local_4c0 = 0;
                        v61 = local_4c8;
                        if (v61 != 0) {
                            sub_140324820(v61) /* likely */;
                            local_4c8 = 0;
                        }
                    }
                }
            L_b78:
                v62 = local_4b8;
                v63 = (struct s_140735830_38 *)sub_1405b0210(a2, &local_4b0);
                v64 = v63->f0x8_32;
                v65 = v63->f0x4_f32 * 1.001f;
                local_2b8 = as_u32(v63->f0x0_f32 * 1.001f);
                local_2b4 = as_u32(v65);
                local_2b0 = v64;
                *(float_u *)local_448 = *(float_u *)local_400 + a3->f0x0_f32;
                *(float_u *)&local_448[4] = *(float_u *)&local_400[4] + a3->f0x4_f32;
                local_440 = as_u32(as_f32(local_3f8) + a3->f0x8_f32);
                v22 = (struct s_140735830_39 *)sub_140737860(a1, &g_1423b0d20, local_448, local_400, &local_2b8, v62, a2, 0);
                local_408 = (uint64_t)v22;
                v66 = a2->f0xfc_32;
                if ((v66 >> 27) & 1 || (v66 >> 29) & 1) {
                    *(uint64_u *)local_238 = 0;
                    *(uint32_u *)&local_238[8] = 0x3f800000;
                    *(uint32_u *)&local_238[12] = 0xffffffff;
                    *(uint64_u *)local_208 = 0;
                    *(uint64_u *)&local_208[8] = 0;
                    *(uint32_u *)local_1f8 = 0xffffffff;
                    *(uint32_u *)&local_1f8[4] = 0;
                    v67 = (struct s_140735830_40 *)local_3d0;
                    *(uint128_u *)v67 = 0;
                    *(uint128_u *)((void *)v67 + 16) = 0;
                    *(uint128_u *)((void *)v67 + 32) = *(uint128_u *)local_238;
                    *(uint128_u *)((void *)v67 + 48) = 0;
                    *(uint128_u *)((void *)v67 + 64) = 0;
                    *(uint128_u *)((void *)v67 + 80) = *(uint128_u *)local_208;
                    v67->f0x60_64 = *(uint64_u *)local_1f8;
                    if (v22 != NULL) {
                        v68 = v22;
                        do {
                            if (local_424 != 0) {
                                v69 = (struct s_140735830_41 *)v68->f0x8_64;
                                v70 = a2;
                                do {
                                    if ((void *)v70 == v69) goto continue_b91;
                                    v70 = (struct s_140735830_1 *)v70->f0xe0_64;
                                } while (v70 != NULL);
                            }
                            v71 = (struct s_140735830_41 *)v68->f0x8_64;
                            while (v71 != NULL) {
                                if ((void *)v71 == a2) goto continue_b91;
                                v71 = (struct s_140735830_41 *)v71->f0xe0_64;
                            }
                            local_3dc = 1;
                            if ((uint32_t)sub_1405bda80(a2, v68->f0x8_64, v68->f0x40_64) != 0) {
                                v67 = (struct s_140735830_40 *)local_3d0;
                                *(uint128_u *)v67 = *(uint128_u *)v68;
                                *(uint128_u *)((void *)v67 + 16) = *(uint128_u *)((void *)v68 + 16);
                                *(uint128_u *)((void *)v67 + 32) = *(uint128_u *)((void *)v68 + 32);
                                *(uint128_u *)((void *)v67 + 48) = *(uint128_u *)((void *)v68 + 48);
                                *(uint128_u *)((void *)v67 + 64) = *(uint128_u *)&v68->f0x40_64;
                                *(uint128_u *)((void *)v67 + 80) = *(uint128_u *)((void *)v68 + 80);
                                v67->f0x60_64 = v68->f0x60_64;
                                goto L_b93;
                            }
                        continue_b91:
                            v68 = (struct s_140735830_39 *)v68->f0x0_64;
                        } while (v68 != NULL);
                        v67 = (struct s_140735830_40 *)local_3d0;
                    }
                L_b93:
                    v72 = v67->f0x28_f32;
                    v73 = v72 * a3->f0x0_f32;
                    *(float_u *)local_4d8 = v73;
                    v74 = v72 * a3->f0x4_f32;
                    *(float_u *)&local_4d8[4] = v74;
                    v29 = v72 * a3->f0x8_f32;
                    local_4d0 = as_u32(v29);
                    v27 = v73;
                    v28 = v74;
                } else {
                    v27 = *(float_u *)local_4d8;
                    v28 = *(float_u *)&local_4d8[4];
                    v29 = as_f32(local_4d0);
                }
            } else {
                v22 = NULL;
                v27 = *(float_u *)local_4d8;
                v28 = *(float_u *)&local_4d8[4];
                v29 = as_f32(local_4d0);
            }
        }
    } else {
        v22 = NULL;
        v27 = *(float_u *)local_4d8;
        v28 = *(float_u *)&local_4d8[4];
        v29 = as_f32(local_4d0);
    }
    a2->f0x90_f32 = v27 + a2->f0x90_f32;
    a2->f0x94_f32 = v28 + a2->f0x94_f32;
    a2->f0x98_f32 = v29 + a2->f0x98_f32;
    a2->f0x9c_64 = a4->f0x0_64;
    a2->f0xa4_32 = a4->f0x8_32;
    v75 = *(ptr_u *)&g_1424ffc98;
    if (v75->f0x1e0_32 == 0) {
        v76 = 0;
        sub_1405e1590(a2, v76, 1);
        v21 = local_428;
    } else if (v75->f0x1ec_32 == 0) {
        v77 = 1;
        sub_1405e1590(a2, v77, 1);
        v21 = local_428;
    } else {
        v78 = 0;
        sub_1405e1590(a2, v78, 1);
        v21 = local_428;
    }
L_b119:
    v79 = *(uint32_u *)&local_420[4];
    local_3d4 = v79;
    v80 = *(uint32_u *)local_420;
    local_360 = v80;
    if ((int32_t)a2->f0x1e8_32 >= 1) {
        *(uint64_u *)local_3f0 = 0;
        local_3e8 = 0;
        v81 = a2->f0x9c_32;
        if (v80 != v81 || v79 != a2->f0xa0_32 || v21 != a2->f0xa4_32) {
            local_490 = 1;
            *(uint32_u *)local_3f0 = (v81 & 0xfffc) - (v80 & 0xfffc);
            *(uint32_u *)&local_3f0[4] = (a2->f0xa0_32 & 0xfffc) - (v79 & 0xfffc);
            local_3e8 = (a2->f0xa4_32 & 0xfffc) - (v21 & 0xfffc);
        } else {
            local_490 = 0;
        }
        sub_14036c520(&local_198, local_420, local_3c8);
        sub_14036c520(local_2f8, a4, (void *)a2 + 144);
        local_3d8 = 0;
        local_450 = 0;
        v82 = local_168;
        local_118 = v82;
        v83 = *(uint128_u *)local_178;
        local_128 = v83;
        v84 = local_188;
        local_318 = v84;
        local_328 = local_198;
        local_358 = *(uint32_u *)&local_2c8[8];
        v85 = *(float_u *)&local_2c8[4];
        local_4b4 = as_u32(v85);
        v86 = *(float_u *)local_2c8;
        local_438 = as_u32(v86);
        v87 = *(uint128_u *)local_2c8;
        local_368 = *(uint32_u *)&local_2d8[8];
        local_370 = *(uint32_u *)&local_2d8[4];
        local_388 = *(uint32_u *)local_2d8;
        v88 = *(uint128_u *)local_2d8;
        local_338 = *(uint32_u *)&local_2e8[8];
        local_378 = *(uint32_u *)&local_2e8[4];
        local_3a8 = *(uint32_u *)local_2e8;
        v89 = *(uint128_u *)local_2e8;
        local_278 = v89;
        local_340 = *(uint32_u *)&local_2f8[8];
        local_374 = *(uint32_u *)&local_2f8[4];
        local_398 = *(uint32_u *)local_2f8;
        v90 = *(uint128_u *)local_2f8;
        local_268 = v90;
        v91 = 0;
        v92 = NULL;
        for (;;) {
            v93 = *(ptr_u *)(a2->f0x1e0_64 + (v91 << 3));
            if (v93 == NULL) goto continue_b228;
            if (v93->f0x1d0_64 != 0) goto continue_b228;
            v94 = (struct s_140735830_43 *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
            v95 = (void *)v94 + 40;
            if ((uint64_t)v95 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, 48);
                v94 = (struct s_140735830_43 *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                v95 = (void *)v94 + 40;
            }
            *(ptr_u *)&g_1423b0d30 = v95;
            if (v94 != NULL) {
                v94->f0x0_64 = (uint64_t)v92;
                v94->f0x8_64 = (uint64_t)v93;
                v94->f0x10_64 = v93->f0x90_64;
                v94->f0x18_32 = v93->f0x98_32;
                v94->f0x1c_64 = v93->f0x9c_64;
                v94->f0x24_32 = v93->f0xa4_32;
            }
            local_258 = 0;
            local_248 = 0;
            *(uint64_u *)local_238 = 0;
            *(uint32_u *)&local_238[8] = 0x3f800000;
            *(uint32_u *)&local_238[12] = 0xffffffff;
            local_228 = 0;
            local_218 = 0;
            *(uint64_u *)local_208 = 0;
            *(uint64_u *)&local_208[8] = 0;
            *(uint32_u *)local_1f8 = 0xffffffff;
            *(uint32_u *)&local_1f8[4] = 0;
            if (v93->f0xc9_8 != 7) {
                v96 = v93->f0xfc_32;
                if ((v96 & 0x20000800) != 2048) {
                    if ((v96 >> 12) & 1) {
                        sub_140735830(a1, v93, local_4d8, (void *)v93 + 156, 1, &local_258) /* likely */;
                        goto L_b215;
                    }
                    *(uint32_u *)local_4a0 = v93->f0x9c_32 + *(uint32_u *)local_3f0;
                    *(uint32_u *)&local_4a0[4] = v93->f0xa0_32 + *(uint32_u *)&local_3f0[4];
                    v97 = local_3e8 + v93->f0xa4_32;
                    local_498 = v97;
                    v98 = *(ptr_u *)&g_1424fe9f8;
                    if (v98 != NULL) {
                        v99 = v97;
                    } else {
                        *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                        sub_14080ccd0();
                        v98 = *(ptr_u *)&g_1424fe9f8;
                        v99 = local_498;
                        if (v98 == NULL) goto L_b145;
                    }
                    v100 = (struct s_140735830_45 *)v93->f0x50_64;
                    while (v100 != NULL) {
                        if (v100 == v98) goto L_b145;
                        v100 = (struct s_140735830_45 *)v100->f0x80_64;
                    }
                    if (local_490 != 0) {
                        VCALL(v93, 140)(v93, local_4a0, local_3f0) /* likely */;
                        v101 = 0;
                        goto L_b147;
                    L_b145:
                        local_3e0 = (uint32_t)v93->f0x2cf_8 & 1;
                        *(uint64_u *)local_1a8 = v93->f0x9c_64;
                        local_3b8 = v93->f0xa4_32;
                        local_1d8 = *(uint64_u *)local_4a0;
                        local_1d0 = v99;
                        v102 = *(uint64_u *)(v93->f0x0_64 + 536);
                        ((fn_t)v102)(v93, sub_1403a9c70(v93, *(uint64_u *)&g_1424fc938, 0), &local_1d8, 0) /* likely */;
                        *(uint64_u *)local_4a0 = v93->f0x9c_64;
                        v103 = v93->f0xa4_32;
                        local_498 = v103;
                        if (local_490 == 0) {
                            if (local_3e0 == 0) goto L_b206;
                            v104 = as_f32(local_4d0) + v93->f0x98_f32;
                            v105 = *(float_u *)&local_4d8[4] + v93->f0x94_f32;
                            v106 = *(float_u *)local_4d8 + v93->f0x90_f32;
                            if ((v93->f0xf8_8 & 1) != 0 || (v93->f0xfc_32 & 0x40000) == 0) {
                                if ((uint32_t)sub_14094d270(a1) != 0) goto L_b205;
                            }
                            v107 = v93->f0x90_64;
                            *(float_u *)local_448 = v106;
                            *(float_u *)&local_448[4] = v105;
                            local_440 = as_u32(v104);
                            v108 = v93->f0x98_f32;
                            *(uint64_u *)local_f8 = v107;
                            v109 = *(float_u *)local_f8;
                            v110 = v93->f0x90_f32;
                            if (!f32_unordered(v109, v110) && !f32_lessgreater(v109, v110)) {
                                v111 = v93->f0x94_f32;
                                if (!f32_unordered(as_f32((uint32_t)(v107 >> 32)), v111) && !f32_lessgreater(as_f32((uint32_t)(v107 >> 32)), v111)) {
                                    if (!f32_unordered(v108, v108) && !f32_lessgreater(v108, v108)) goto L_140736d00;
                                }
                            }
                            if ((v93->f0xfc_32 & 0x4000000) != 0) {
                                v112 = v93->f0xc9_8;
                                if (v112 != 9 && v112 != 7 && (v93->f0x100_8 & 4) == 0) goto L_b205;
                            L_140736d00:
                                v93->f0x100_32 = v93->f0x100_32 | 0x400;
                                if ((int32_t)v93->f0x1e8_32 >= 1) {
                                    v113 = local_410;
                                    v114 = 0;
                                    v115 = 0;
                                    do {
                                        v116 = *(ptr_u *)(v114 + v93->f0x1e0_64);
                                        if (v116 != NULL) {
                                            *(float_u *)local_3c8 = v106 + v116->f0x90_f32 - v109;
                                            *(float_u *)&local_3c8[4] = v105 + v116->f0x94_f32 - as_f32((uint32_t)(v107 >> 32));
                                            local_3c0 = as_u32(v104 + v116->f0x98_f32 - v108);
                                            sub_140730370(v113, v116, local_3c8, 0, 1, 1) /* likely */;
                                        }
                                        v117 = v115 + 1;
                                        v114 = v114 + 8;
                                        v115 = v117;
                                    } while (v115 < (int32_t)v93->f0x1e8_32);
                                    v22 = (struct s_140735830_39 *)local_408;
                                }
                                v93->f0x90_64 = *(uint64_u *)local_448;
                                v93->f0x98_32 = local_440;
                                sub_1405e1590(v93, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
                                v118 = (struct s_140735830_1 *)v93->f0xe0_64;
                                if (v118 != NULL && (v93->f0xfc_32 & 0x800) == 0 && v93->f0xc9_8 != 7 && v93->f0x1d0_64 == 0) {
                                    v119 = v93->f0x98_f32 - v118->f0x98_f32;
                                    v120 = v93->f0x94_f32 - v118->f0x94_f32;
                                    v93->f0x1f0_f32 = v93->f0x90_f32 - v118->f0x90_f32;
                                    v93->f0x1f4_f32 = v120;
                                    v93->f0x1f8_f32 = v119;
                                }
                                if ((v93->f0xfc_32 & 0x4000000) == 0) {
                                    VCALL(v93, 115)(v93, 0, 0) /* likely */;
                                    a1 = (struct s_140737860_0 *)local_410;
                                } else {
                                    sub_1405aebb0(v93);
                                    VCALL(v93, 115)(v93, 0, 0) /* likely */;
                                    a1 = (struct s_140737860_0 *)local_410;
                                }
                            }
                        L_b205:
                            local_1e8 = *(uint64_u *)local_4a0;
                            local_1e0 = local_498;
                            sub_140894e10(v93, &local_1e8) /* likely */;
                            v91 = local_450;
                            v86 = as_f32(local_438);
                            v89 = local_278;
                            v90 = local_268;
                            goto L_b215;
                        }
                        local_2a8 = (*(uint32_u *)local_4a0 & 0xfffc) - (*(uint32_u *)local_1a8 & 0xfffc);
                        local_2a4 = ((uint32_t)(*(uint64_u *)local_4a0 >> 32) & 0xfffc) - (*(uint32_u *)&local_1a8[4] & 0xfffc);
                        local_2a0 = (v103 & 0xfffc) - (local_3b8 & 0xfffc);
                        VCALL(v93, 140)(v93, local_4a0, &local_2a8) /* likely */;
                        v101 = local_3e0;
                    L_b147:
                        v121 = sub_140375a70(0, v84, v83, v82);
                        v122 = v93->f0x98_f32;
                        v123 = v93->f0x94_f32;
                        v124 = v93->f0x90_f32;
                        v125 = v124 * as_f32((uint32_t)v121) + v123 * as_f32((uint32_t)__clobbered_xmm1) + v122 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
                        v126 = v124 * as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 5, 5)) + v123 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v122 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                        v127 = v124 * as_f32((uint32_t)v_shuffle32x4(v121, v121, 2, 2, 6, 6)) + v123 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v122 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                        v128 = as_f32(local_3a8) * v126 + as_f32(local_398) * v125 + as_f32(local_388) * v127 + v86;
                        v129 = as_f32(local_378) * v126 + as_f32(local_374) * v125 + as_f32(local_370) * v127 + v85;
                        v130 = as_f32(local_338) * v126 + as_f32(local_340) * v125 + as_f32(local_368) * v127 + as_f32(local_358);
                        if (v101 == 0) {
                            local_288 = as_u32(v128 - v124);
                            local_284 = as_u32(v129 - v123);
                            local_280 = as_u32(v130 - v122);
                            sub_140735830(a1, v93, &local_288, local_4a0, 1, &local_258) /* likely */;
                            v91 = local_450;
                            v83 = local_128;
                            v82 = local_118;
                            v86 = as_f32(local_438);
                            v89 = local_278;
                            v90 = local_268;
                            goto L_b215;
                        }
                        if ((v93->f0xf8_8 & 1) != 0 || (v93->f0xfc_32 & 0x40000) == 0) {
                            if ((uint32_t)sub_14094d270(a1) != 0) goto L_b175;
                        }
                        v131 = v93->f0x90_64;
                        *(float_u *)local_308 = v128;
                        *(float_u *)&local_308[4] = v129;
                        local_300 = as_u32(v130);
                        v132 = v93->f0x98_f32;
                        *(uint64_u *)local_108 = v131;
                        v133 = *(float_u *)local_108;
                        v134 = v93->f0x90_f32;
                        if (!f32_unordered(v133, v134) && !f32_lessgreater(v133, v134)) {
                            v135 = v93->f0x94_f32;
                            if (!f32_unordered(as_f32((uint32_t)(v131 >> 32)), v135) && !f32_lessgreater(as_f32((uint32_t)(v131 >> 32)), v135)) {
                                if (!f32_unordered(v132, v132) && !f32_lessgreater(v132, v132)) goto L_1407369d0;
                            }
                        }
                        if ((v93->f0xfc_32 & 0x4000000) != 0) {
                            v136 = v93->f0xc9_8;
                            if (v136 != 9 && v136 != 7 && (v93->f0x100_8 & 4) == 0) goto L_b175;
                        L_1407369d0:
                            v93->f0x100_32 = v93->f0x100_32 | 0x400;
                            if ((int32_t)v93->f0x1e8_32 >= 1) {
                                v137 = local_410;
                                v138 = 0;
                                v139 = 0;
                                do {
                                    v140 = *(ptr_u *)(v138 + v93->f0x1e0_64);
                                    if (v140 != NULL) {
                                        local_298 = as_u32(v128 + v140->f0x90_f32 - v133);
                                        local_294 = as_u32(v129 + v140->f0x94_f32 - as_f32((uint32_t)(v131 >> 32)));
                                        local_290 = as_u32(v130 + v140->f0x98_f32 - v132);
                                        sub_140730370(v137, v140, &local_298, 0, 1, 1) /* likely */;
                                    }
                                    v141 = v139 + 1;
                                    v138 = v138 + 8;
                                    v139 = v141;
                                } while (v139 < (int32_t)v93->f0x1e8_32);
                                v22 = (struct s_140735830_39 *)local_408;
                            }
                            v93->f0x90_64 = *(uint64_u *)local_308;
                            v93->f0x98_32 = local_300;
                            sub_1405e1590(v93, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
                            v142 = (struct s_140735830_1 *)v93->f0xe0_64;
                            if (v142 != NULL && (v93->f0xfc_32 & 0x800) == 0 && v93->f0xc9_8 != 7 && v93->f0x1d0_64 == 0) {
                                v143 = v93->f0x98_f32 - v142->f0x98_f32;
                                v144 = v93->f0x94_f32 - v142->f0x94_f32;
                                v93->f0x1f0_f32 = v93->f0x90_f32 - v142->f0x90_f32;
                                v93->f0x1f4_f32 = v144;
                                v93->f0x1f8_f32 = v143;
                            }
                            if ((v93->f0xfc_32 & 0x4000000) == 0) {
                                VCALL(v93, 115)(v93, 0, 0) /* likely */;
                                a1 = (struct s_140737860_0 *)local_410;
                            } else {
                                sub_1405aebb0(v93);
                                VCALL(v93, 115)(v93, 0, 0) /* likely */;
                                a1 = (struct s_140737860_0 *)local_410;
                            }
                        }
                    L_b175:
                        local_1b8 = *(uint64_u *)local_4a0;
                        local_1b0 = local_498;
                        sub_140894e10(v93, &local_1b8) /* likely */;
                        v91 = local_450;
                        v83 = local_128;
                        v82 = local_118;
                        v86 = as_f32(local_438);
                        v89 = local_278;
                        v90 = local_268;
                        goto L_b215;
                    }
                L_b206:
                    sub_140735830(a1, v93, local_4d8, local_4a0, 1, &local_258) /* likely */;
                    v91 = local_450;
                    goto L_b215;
                }
            }
            sub_14036c520(&local_198, (void *)v93 + 508, (void *)v93 + 496);
            v145 = local_198;
            *(uint128_u *)local_2f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v89), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 4, 4), v90)), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), v87));
            v146 = local_188;
            *(uint128_u *)local_2e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), v89), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 4, 4), v90)), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v87));
            v147 = *(uint128_u *)local_178;
            *(uint128_u *)local_2d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v89), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 4, 4), v90)), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v87));
            v148 = local_168;
            v149 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v89), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 4, 4), v90)), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v87));
            *(uint128_u *)local_2c8 = v149;
            if ((v93->f0xfc_32 & 0x1000) == 0) {
                v150 = sub_1403886e0(local_2f8, &local_4c8);
            } else {
                local_350 = v93->f0x9c_64;
                local_348 = v93->f0xa4_32;
                v150 = (uint64_t)&local_350;
            }
            *(uint64_u *)local_420 = *(uint64_u *)v150;
            local_418 = *(uint32_u *)(v150 + 8);
            *(float_u *)local_488 = as_f32((uint32_t)v149) - v93->f0x90_f32;
            *(float_u *)&local_488[4] = as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 5, 5)) - v93->f0x94_f32;
            local_480 = as_u32(as_f32((uint32_t)v_shuffle32x4(v149, v149, 2, 2, 6, 6)) - v93->f0x98_f32);
            sub_140735830(a1, v93, local_488, local_420, 1, &local_258) /* likely */;
            if (1.0f > *(float_u *)&local_238[8] || *(uint32_u *)local_420 != v93->f0x9c_32 || *(uint32_u *)&local_420[4] != v93->f0xa0_32 || local_418 != v93->f0xa4_32) break;
            v89 = local_278;
            v90 = local_268;
        L_b215:
            if (local_35c == 0) {
                if ((a2->f0x100_8 & 2) == 0 || (v93->f0x100_8 & 2) == 0) {
                    if ((uint32_t)sub_1405bda80(v93, a2, a2->f0x208_64) != 0) {
                        v151 = v93->f0xe0_64 != (uint64_t)a2;
                        if (!v151) {
                            v93->f0xe0_64 = 0;
                        }
                        local_198 = 0;
                        local_188 = 0;
                        *(uint64_u *)local_178 = 0;
                        *(uint32_u *)&local_178[8] = 0x3f800000;
                        *(uint32_u *)&local_178[12] = 0xffffffff;
                        local_168 = 0;
                        local_158 = 0;
                        local_148 = 0;
                        local_140 = 0;
                        local_138 = 0xffffffff;
                        local_134 = 0;
                        v152 = VCALL(v93, 103)(v93, a2, &local_198, 0, 0) /* likely */;
                        if (!v151) {
                            v93->f0xe0_64 = (uint64_t)a2;
                        }
                        if ((uint32_t)v152 != 0) {
                            if ((uint32_t)VCALL(v93, 207)(v93, a2, &local_198) /* likely */ == 0) {
                                if ((uint32_t)sub_1407475c0(a2, v93) != 0) break;
                            }
                        }
                        v91 = local_450;
                    }
                }
            }
            v92 = v94;
            v84 = local_318;
            v85 = as_f32(local_4b4);
        continue_b228:
            v153 = local_3d8 + 1;
            local_3d8 = v153;
            v91 = v91 + 1;
            local_450 = v91;
            if (v153 >= (int32_t)a2->f0x1e8_32) {
                v154 = local_360;
                v155 = local_3d4;
                goto L_b230;
            }
        }
        a2->f0x90_f32 = a2->f0x90_f32 - *(float_u *)local_4d8;
        a2->f0x94_f32 = a2->f0x94_f32 - *(float_u *)&local_4d8[4];
        a2->f0x98_f32 = a2->f0x98_f32 - as_f32(local_4d0);
        a2->f0x9c_64 = local_1c8;
        a2->f0xa4_32 = local_428;
        sub_1405e1590(a2, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
        v156 = local_490;
        while (v94 != NULL) {
            v157 = (struct s_140735830_44 *)v94->f0x8_64;
            if (v157 == NULL || (v157->f0xf8_8 & 0x10) != 0) goto continue_b248;
            v158 = v94->f0x18_f32 - v157->f0x98_f32;
            v159 = v94->f0x14_f32 - v157->f0x94_f32;
            *(float_u *)local_488 = v94->f0x10_f32 - v157->f0x90_f32;
            *(float_u *)&local_488[4] = v159;
            local_480 = as_u32(v158);
            sub_140735830(a1, v157, local_488, (void *)v94 + 28, 1, &local_258) /* likely */;
            if (v156 != 0) {
                v160 = (struct s_140735830_44 *)v94->f0x8_64;
                VCALL(v160, 141)(v160) /* likely */;
            }
        continue_b248:
            v94 = (struct s_140735830_43 *)v94->f0x0_64;
        }
        v23 = (struct s_140735830_33 *)local_478;
        if (v23 == NULL) {
            v24 = 0;
            goto L_b306;
        }
        v25 = local_460 == 0;
        goto L_b29;
    }
    v154 = v80;
    v155 = v79;
L_b230:
    v161 = (struct s_140735830_1 *)a2->f0xe0_64;
    if (v161 != NULL && (a2->f0xfc_32 & 0x800) == 0 && a2->f0xc9_8 != 7 && a2->f0x1d0_64 == 0) {
        v162 = a2->f0x98_f32 - v161->f0x98_f32;
        v163 = a2->f0x94_f32 - v161->f0x94_f32;
        a2->f0x1f0_f32 = a2->f0x90_f32 - v161->f0x90_f32;
        a2->f0x1f4_f32 = v163;
        a2->f0x1f8_f32 = v162;
        if ((v161->f0xf8_32 & 0x100) == 0 && (v154 != a2->f0x9c_32 || v155 != a2->f0xa0_32 || local_428 != a2->f0xa4_32)) {
            sub_1405cdb00(a2);
        }
    }
    v164 = (struct s_140735830_50 *)local_3d0;
    v165 = (struct s_140735830_51 *)v164->f0x8_64;
    if (v165 != NULL) {
        if ((v165->f0xf8_32 & 0x100) == 0) {
            v166 = a2;
            while ((void *)v166 != v165) {
                v166 = (struct s_140735830_1 *)v166->f0xe0_64;
                if (v166 == NULL) {
                    v167 = (void *)v164 + 28;
                    VCALL(v165, 106)(v165, a2, a2->f0x208_64, v167) /* likely */;
                    VCALL(a2, 106)(a2, v164->f0x8_64, v164->f0x40_64, v167) /* likely */;
                    break;
                }
            }
        } else {
            VCALL(a2, 107)(a2, (void *)v164 + 16, (void *)v164 + 28) /* likely */;
        }
    }
    if ((a2->f0xfc_32 & 0x4000000) != 0) {
        if (a2->f0x78_32 != 0) {
            v168 = 0;
            v169 = (struct s_140737860_0 *)local_410;
            do {
                v170 = *(ptr_u *)(a2->f0x70_64 + ((int64_t)(int32_t)v168 << 3));
                if (v170 == NULL) goto continue_b283;
                if (*(uint64_u *)&g_1424f66d0 == 0) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                }
                v171 = *(ptr_u *)&g_1424f66d0;
                if (v171 != NULL) {
                    v172 = (struct s_140735830_54 *)v170->f0x50_64;
                    if (v172 == NULL) goto continue_b283;
                    while (v172 != v171) {
                        v172 = (struct s_140735830_54 *)v172->f0x80_64;
                        if (v172 == NULL) goto continue_b283;
                    }
                }
                if ((v170->f0x98_8 & 1) == 0 || (uint8_t)(v170->f0x190_32 & 0xc) != 12 || a2->f0x208_64 == (uint64_t)v170) goto continue_b283;
                *(float_u *)local_488 = v170->f0xa4_f32 - *(float_u *)local_4d8;
                *(float_u *)&local_488[4] = v170->f0xa8_f32 - *(float_u *)&local_4d8[4];
                local_480 = as_u32(v170->f0xac_f32 - as_f32(local_4d0));
                local_350 = v170->f0xa4_64;
                local_348 = v170->f0xac_32;
                local_4b8 = 25;
                if ((a2->f0xfc_32 & 0x10000000) != 0) {
                    local_4b8 = 0x20019;
                }
                VCALL(v170, 136)(v170, &local_4b8) /* likely */;
                v173 = (struct s_140735830_55 *)sub_140737860(v169, &g_1423b0d20, &local_350, local_488, (void *)v170 + 176, local_4b8, a2, 0);
                if (v173 == NULL) goto continue_b283;
                v174 = local_424;
                do {
                    if (v174 != 0) {
                        v175 = (struct s_1405ad560_1 *)v173->f0x8_64;
                        v176 = a2;
                        do {
                            if ((void *)v176 == v175) goto continue_b281;
                            v176 = (struct s_140735830_1 *)v176->f0xe0_64;
                        } while (v176 != NULL);
                    }
                    if ((uint32_t)sub_1405bda80(a2, v173->f0x8_64, v173->f0x40_64) != 0) goto continue_b281;
                    v177 = (struct s_1405ad560_1 *)v173->f0x8_64;
                    if ((void *)a2 != v177) {
                        sub_1405ad560(a2, v177, v173->f0x40_64, (void *)v173 + 16, (void *)v173 + 28, v170);
                    }
                continue_b281:
                    v173 = (struct s_140735830_55 *)v173->f0x0_64;
                } while (v173 != NULL);
                v169 = (struct s_140737860_0 *)local_410;
            continue_b283:
                v178 = v168 + 1;
                v168 = v178;
            } while (v168 < a2->f0x78_32);
            v22 = (struct s_140735830_39 *)local_408;
            v164 = (struct s_140735830_50 *)local_3d0;
        }
    }
    if ((local_3dc != 0 || (a2->f0xfc_32 & 0x2c000000) == 0x4000000) && v22 != NULL) {
        v179 = local_424;
        do {
            if (!(v164->f0x28_f32 > v22->f0x28_f32)) break;
            if (v179 != 0) {
                v180 = (struct s_140735830_41 *)v22->f0x8_64;
                v181 = a2;
                do {
                    if ((void *)v181 == v180) goto continue_b297;
                    v181 = (struct s_140735830_1 *)v181->f0xe0_64;
                } while (v181 != NULL);
            }
            if ((uint32_t)sub_1405bda80(a2, v22->f0x8_64, v22->f0x40_64) != 0) goto continue_b297;
            v182 = (struct s_140735830_41 *)v22->f0x8_64;
            if ((void *)a2 != v182) {
                sub_1405ad560(a2, v182, v22->f0x40_64, (void *)v22 + 16, (void *)v22 + 28, v22->f0x48_64);
            }
        continue_b297:
            v22 = (struct s_140735830_39 *)v22->f0x0_64;
        } while (v22 != NULL);
    }
    sub_1405cd7d0(a2);
    VCALL(a2, 115)(a2, 0, 0) /* likely */;
    v183 = (struct s_140735830_56 *)local_478;
    if (v183 != NULL && local_460 == 0) {
        local_460 = 1;
        v183->f0x40_32 = v183->f0x40_32 - 1;
        v184 = local_468;
        v185 = (struct s_140735830_57 *)local_478;
        if (v184 != v185->f0x28_64) {
            sub_1403933c0(v185, v184);
            v185 = (struct s_140735830_57 *)local_478;
        }
        v185->f0x10_64 = local_470;
        *(uint64_u *)(local_478 + 48) = local_458;
        local_470 = 0;
    }
    VCALL(a2, 149)(a2) /* likely */;
    v24 = v164->f0x28_f32 > 0.0f;
    v23 = (struct s_140735830_33 *)local_478;
    goto L_b306;
L_b29:
    if (v25) {
        local_460 = 1;
        v23->f0x40_32 = v23->f0x40_32 - 1;
        v186 = local_468;
        v187 = (struct s_140735830_34 *)local_478;
        if (v186 != v187->f0x28_64) {
            sub_1403933c0(v187, v186);
            v187 = (struct s_140735830_34 *)local_478;
        }
        v187->f0x10_64 = local_470;
        *(uint64_u *)(local_478 + 48) = local_458;
        local_470 = 0;
        v24 = 0;
        v23 = (struct s_140735830_33 *)local_478;
    } else {
        v24 = 0;
    }
L_b306:
    if (v23 != NULL && local_460 == 0) {
        local_460 = 1;
        v23->f0x40_32 = v23->f0x40_32 - 1;
        v188 = local_468;
        v189 = (struct s_140735830_59 *)local_478;
        if (v188 != v189->f0x28_64) {
            sub_1403933c0(v189, v188);
            v189 = (struct s_140735830_59 *)local_478;
        }
        v189->f0x10_64 = local_470;
        *(uint64_u *)(local_478 + 48) = local_458;
    }
    return v24;
}
