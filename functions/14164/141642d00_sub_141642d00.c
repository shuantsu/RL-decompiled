/* sub_141642d00 @ 0x141642d00
 * 3226 bytes, 222 blocks, 788 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642d6d sub_141576ad0
 *   0x141642daa sub_1416413a0
 *   0x141642e12 sub_1416413a0
 *   0x141642e75 sub_141622590
 *   0x141642ec9 sub_1416455a0
 *   0x141642edd sub_1416455a0
 *   0x141642f05 sub_141646140
 *   0x14164300d sub_141646030
 *   0x141643014 sub_141646140
 *   0x14164303d sub_1416455a0
 *   0x14164309a sub_1416455a0
 *   0x1416430c0 sub_141613380
 *   0x1416430d2 sub_14165ad40
 *   0x1416430e2 sub_1413c5580
 *   0x141643130 sub_141576ad0
 *   0x141643148 sub_141622590
 *   0x1416431d5 sub_1416413a0
 *   0x14164323e sub_1416413a0
 *   0x1416432ba sub_141622590
 *   0x14164330c sub_1416455a0
 *   0x14164331b sub_1416455a0
 *   0x14164333b sub_141646140
 *   0x14164346d sub_141646030
 *   0x141643474 sub_141646140
 *   0x141643495 sub_1416455a0
 *   0x1416434de sub_1416455a0
 *   0x1416434ed sub_141622590
 *   0x141643519 sub_141613380
 *   0x14164352b sub_14165ad40
 *   0x14164353b sub_1413c5580
 *   0x141643585 sub_141576ad0
 *   0x1416435ca sub_1416413a0
 *   0x141643632 sub_1416413a0
 *   0x1416436cc sub_141622590
 *   0x141643764 sub_1416455a0
 *   0x141643778 sub_1416455a0
 *   0x14164379d sub_141646140
 *   0x14164387b sub_14165b070
 *   0x1416438bb sub_141646030
 *   0x1416438c5 sub_141646140
 *   0x1416438ee sub_1416455a0
 *   0x141643944 sub_1416455a0
 * structure: 117 ifs, 0 switches, 12 loops, 27 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: void sub_141642d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141642d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_1) == 32, "");

struct s_141642d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141642d00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_0) == 40, "");

struct s_141642d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141642d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_2) == 32, "");

struct s_141642d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_32) == 104, "");

struct s_141642d00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_33) == 16, "");

struct s_141642d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_34) == 48, "");

struct s_141642d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_35) == 48, "");

struct s_141642d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_141642d00_37 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_141642d00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_36) == 640, "");

struct s_141642d00_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[31];
            uint64_t f0x90_64; /* struct s_141642d00_37 * */
            uint8_t _pad_0x98[48];
            uint64_t f0xc8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_37) == 208, "");

struct s_141642d00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141642d00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_38) == 40, "");

struct s_141642d00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_39) == 48, "");

struct s_141642d00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_40) == 48, "");

struct s_141642d00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141642d00_42 * */
    uint64_t f0x1e0_64; /* struct s_141642d00_37 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_141642d00_43 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_141642d00_44 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_41) == 632, "");

struct s_141642d00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_42) == 208, "");

struct s_1416455a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141642d00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_43) == 208, "");

struct s_141642d00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_44) == 208, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141642d00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_45) == 28, "");

struct s_141642d00_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_46) == 16, "");

struct s_141642d00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141642d00_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_47) == 40, "");

struct s_141642d00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_48) == 48, "");

struct s_141642d00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_49) == 48, "");

struct s_141642d00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_141642d00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_50) == 488, "");

struct s_141642d00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141642d00_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_51) == 40, "");

struct s_141642d00_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_52) == 48, "");

struct s_141642d00_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_53) == 48, "");

struct s_141642d00_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141642d00_56 * */
    uint64_t f0x1e0_64; /* struct s_141642d00_55 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_141642d00_57 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_141642d00_58 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_54) == 632, "");

struct s_141642d00_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_55) == 208, "");

struct s_141642d00_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_56) == 208, "");

struct s_141642d00_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_57) == 208, "");

struct s_141642d00_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_58) == 208, "");

struct s_141642d00_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_59) == 28, "");

struct s_141642d00_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_60) == 40, "");

struct s_141642d00_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_61) == 16, "");

struct s_141642d00_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141642d00_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_62) == 40, "");

struct s_141642d00_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_64 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_63) == 48, "");

struct s_141642d00_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642d00_65 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_64) == 48, "");

struct s_141642d00_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141642d00_67 * */
    uint64_t f0x1e0_64; /* struct s_141642d00_66 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_141642d00_71 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_141642d00_73 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
    uint64_t f0x278_64; /* struct s_141642d00_66 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_65) == 640, "");

struct s_141642d00_66 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[31];
            uint64_t f0x90_64; /* struct s_141642d00_66 * */
            uint8_t _pad_0x98[48];
            uint64_t f0xc8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_66) == 208, "");

struct s_141642d00_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_67) == 208, "");

struct s_141642d00_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_68) == 128, "");

struct s_141642d00_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_69) == 128, "");

struct s_141642d00_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_70) == 128, "");

struct s_141642d00_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_71) == 208, "");

struct s_141646140_0; /* likely: accessed elsewhere (types.h) */

struct s_14165b070_0; /* likely: accessed elsewhere (types.h) */

struct s_141642d00_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_72) == 20, "");

struct s_141646030_0; /* likely: accessed elsewhere (types.h) */

struct s_141642d00_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642d00_73) == 208, "");

// 0x141642d00 sub_141642d00 (3226 bytes)
// likely: that there is no result (heuristic)
void sub_141642d00(struct s_141642d00_0 *a1, struct s_141642d00_1 *a2, struct s_141642d00_2 *a3)
{
    uint64_t r13; // = r13 at entry
    void *v1, *v6, *v7, *v17, *v18, *v19, *v20, *v30, *v31, *v42, *v43, *v44, *v45, *v58, *v60, *v76,
        *v77, *v78, *v79;
    struct s_141642d00_32 *v2;
    struct s_141642d00_33 *v3;
    uint64_t v4, v5, v27, v28, v29, v53, v55, v56, v57, v71, v85, v87, v88;
    uint32_t v8, v11, v25, v32, v33, v36, v37, v51, v61, v65, v68, v70, v74;
    struct s_141642d00_37 *v9, *v12, *v22, *v34, *v38, *v47;
    struct s_141642d00_36 *v10, *v23, *v35;
    struct s_141642d00_38 *v13;
    struct s_141642d00_41 *v14, *v16;
    uint8_t v15, v48, v73, v82, v84, v86, v89;
    bool v21, v46, v62, v80;
    struct s_141642d00_45 *v24;
    struct s_141642d00_46 *v26;
    struct s_141642d00_50 *v39;
    struct s_141642d00_51 *v40;
    struct s_141642d00_54 *v41, *v49;
    struct s_141642d00_59 *v50;
    struct s_141642d00_60 *v52;
    struct s_141642d00_61 *v54;
    struct s_141642d00_62 *v59;
    struct s_141642d00_66 *v63, *v66, *v81;
    struct s_141642d00_65 *v64, *v67, *v75;
    struct s_141642d00_68 *v69;
    struct s_141642d00_69 *v72;
    struct s_141646030_0 *v83;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a2->f0x18_64;
    v2 = (struct s_141642d00_32 *)a3->f0x18_64;
    local_88 = (uint64_t)v1;
    local_78 = (uint64_t)v2;
    v3 = v1 + 56;
    *(uint64_u *)local_70 = 0;
    local_68 = (uint64_t)v3;
    *(uint64_u *)shadow_3 = 0;
    if (v2->f0x40_64 != 0) {
        *(uint64_u *)shadow_2 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (v4 < v3->f0x8_64) {
                v6 = (void *)(v3->f0x0_64 + v5);
                v7 = (void *)(v2->f0x38_64 + v5);
                v8 = *(uint32_u *)v6 & 0x1f;
                if (v8 == 0) {
                    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                } else if (v8 == 8 || v8 == 9) {
                    v9 = *(ptr_u *)(v6 + 16);
                } else {
                    v9 = (struct s_141642d00_37 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v6);
                }
                if (v9 != NULL) {
                    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
                    if ((uint64_t)v9 == v10->f0x1d8_64) {
                        v9 = (struct s_141642d00_37 *)v10->f0x1e0_64;
                    }
                }
                v11 = *(uint32_u *)v7 & 0x1f;
                if (v11 == 0) {
                    v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                } else if (v11 == 8 || v11 == 9) {
                    v12 = *(ptr_u *)(v7 + 16);
                } else {
                    v12 = (struct s_141642d00_37 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v7);
                }
                v13 = (struct s_141642d00_38 *)shadow_0;
                if (v12 != NULL) {
                    v14 = *(ptr_u *)(*(uint64_u *)(v13->f0x20_64 + 40) + 40);
                    if ((uint64_t)v12 == v14->f0x1d8_64) {
                        v12 = (struct s_141642d00_37 *)v14->f0x1e0_64;
                    }
                }
                v15 = 0;
                if (v9 == v12) {
                    a1 = (struct s_141642d00_0 *)shadow_0;
                    r13 = v15;
                } else if (v8 != 0) {
                    v16 = *(ptr_u *)(*(uint64_u *)(v13->f0x20_64 + 40) + 40);
                    v17 = *(ptr_u *)(v16->f0x1e0_64 + 200);
                    if (v9 == v17) {
                        v5 = *(uint64_u *)shadow_2;
                        a1 = (struct s_141642d00_0 *)shadow_0;
                        r13 = v15;
                    } else {
                        v18 = *(ptr_u *)(v16->f0x1d8_64 + 200);
                        if (v9 == v18) {
                            v5 = *(uint64_u *)shadow_2;
                            a1 = (struct s_141642d00_0 *)shadow_0;
                            r13 = v15;
                        } else if (v12 == v17) {
                            a1 = (struct s_141642d00_0 *)shadow_0;
                            sub_141646140(a1, v6, v7, v17);
                            v5 = *(uint64_u *)shadow_2;
                            r13 = v15;
                        } else if (v12 == v18) {
                            a1 = (struct s_141642d00_0 *)shadow_0;
                            sub_141646140(a1, v6, v7, v17);
                            v5 = *(uint64_u *)shadow_2;
                            r13 = v15;
                        } else {
                            if ((uint8_t)sub_1416455a0(v13, v9) != 0) {
                                if ((uint8_t)sub_1416455a0(shadow_0, v12) != 0) {
                                    v19 = *(ptr_u *)(v16->f0x200_64 + 200);
                                    a1 = (struct s_141642d00_0 *)shadow_0;
                                    sub_141646140(a1, v6, v7, v19);
                                    v5 = *(uint64_u *)shadow_2;
                                    r13 = v15;
                                    goto L_b76;
                                }
                            }
                            if (v8 - 12 > 3 || *(uint64_u *)(v6 + 16) != 0) {
                                v20 = (void *)v16->f0x270_64;
                                if (v9 != v20) {
                                    if ((v11 - 12 <= 3 && *(uint64_u *)(v7 + 16) == 0) || v12 == v20) {
                                        a1 = (struct s_141642d00_0 *)shadow_0;
                                        if ((uint64_t)v9 == *(uint64_u *)(v16->f0x218_64 + 200)) {
                                            v5 = *(uint64_u *)shadow_2;
                                            r13 = v15;
                                            goto L_b76;
                                        }
                                        if ((uint8_t)sub_1416455a0(a1, v9) != 0) break;
                                        v5 = *(uint64_u *)shadow_2;
                                        r13 = v15;
                                        goto L_b76;
                                    }
                                    v21 = v9 == NULL;
                                    if (!v21) {
                                        v22 = v9;
                                        do {
                                            v22->f0x70_64 = v22->f0x70_64 | 0x80;
                                            v22 = (struct s_141642d00_37 *)v22->f0x90_64;
                                        } while (v22 != NULL);
                                    }
                                    if (v12 == NULL) {
                                        a1 = (struct s_141642d00_0 *)shadow_0;
                                    } else {
                                        for (;;) {
                                            if (v12->f0x70_8 >> 7 != 0) break;
                                            v12 = (struct s_141642d00_37 *)v12->f0x90_64;
                                            if (v12 == NULL) {
                                                a1 = (struct s_141642d00_0 *)shadow_0;
                                                goto L_b48;
                                            }
                                        }
                                        v15 = 1;
                                        a1 = (struct s_141642d00_0 *)shadow_0;
                                        if (((v12->f0x70_8 >> 5) & 1) == 0) {
                                            sub_141646140(a1, v6, v7, v12);
                                        } else {
                                            sub_141646030(a1, v6, v7, v12);
                                        }
                                    }
                                L_b48:
                                    if (!v21) {
                                        do {
                                            v9->f0x70_64 = v9->f0x70_64 & 0xffffffffffffff7f;
                                            v9 = (struct s_141642d00_37 *)v9->f0x90_64;
                                        } while (v9 != NULL);
                                    }
                                    if (v15 == 0) break;
                                    v5 = *(uint64_u *)shadow_2;
                                    r13 = v15;
                                    goto L_b76;
                                }
                            }
                            if (v11 - 12 > 3 || *(uint64_u *)(v7 + 16) != 0) {
                                if ((uint64_t)v12 == v16->f0x270_64) {
                                    v5 = *(uint64_u *)shadow_2;
                                    a1 = (struct s_141642d00_0 *)shadow_0;
                                    r13 = v15;
                                } else {
                                    if ((uint64_t)v12 == *(uint64_u *)(v16->f0x218_64 + 200)) {
                                        a1 = (struct s_141642d00_0 *)shadow_0;
                                    } else {
                                        a1 = (struct s_141642d00_0 *)shadow_0;
                                        if ((uint8_t)sub_1416455a0(a1, v12) != 0) break;
                                    }
                                    sub_141622590(v6, v7);
                                    v5 = *(uint64_u *)shadow_2;
                                    r13 = v15;
                                }
                            } else {
                                v5 = *(uint64_u *)shadow_2;
                                a1 = (struct s_141642d00_0 *)shadow_0;
                                r13 = v15;
                            }
                        }
                    }
                } else {
                    sub_141622590(v6, v7);
                    a1 = (struct s_141642d00_0 *)shadow_0;
                    r13 = v15;
                }
            } else {
                sub_141576ad0(v3, v2->f0x38_64 + v5);
            }
        L_b76:
            v5 = v5 + 32;
            v2 = (struct s_141642d00_32 *)local_78;
            v4 = *(uint64_u *)shadow_3 + 1;
            *(uint64_u *)shadow_3 = v4;
            *(uint64_u *)shadow_2 = v5;
            if (v4 >= v2->f0x40_64) goto L_b68;
            v3 = (struct s_141642d00_33 *)local_68;
        }
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
        sub_14165ad40(v23, sub_141613380(&local_60, 1068, v23), &g_142025710);
        v24 = (struct s_141642d00_45 *)local_58;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
        v2 = (struct s_141642d00_32 *)local_78;
    }
L_b68:
    v26 = (struct s_141642d00_46 *)(local_88 + 88);
    *(uint64_u *)shadow_3 = 0;
    v27 = v2->f0x60_64;
    local_68 = (uint64_t)v26;
    if (v27 != 0) {
        local_80 = 0;
        v28 = 0;
        v29 = 0;
        for (;;) {
            if (v28 < v26->f0x8_64) {
                v30 = (void *)(v26->f0x0_64 + v29);
                v31 = (void *)(v2->f0x58_64 + v29);
                v32 = *(uint32_u *)v30;
                v33 = v32 & 0x1f;
                if (v33 == 0) {
                    v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                } else if (v33 == 8 || v33 == 9) {
                    v34 = *(ptr_u *)(v30 + 16);
                } else {
                    v34 = (struct s_141642d00_37 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v30);
                }
                if (v34 != NULL) {
                    v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
                    if ((uint64_t)v34 == v35->f0x1d8_64) {
                        v34 = (struct s_141642d00_37 *)v35->f0x1e0_64;
                    }
                }
                v36 = *(uint32_u *)v31;
                v37 = v36 & 0x1f;
                if (v37 == 0) {
                    v38 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                } else if (v37 == 8 || v37 == 9) {
                    v38 = *(ptr_u *)(v31 + 16);
                } else {
                    v38 = (struct s_141642d00_37 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v31);
                }
                if (v38 != NULL) {
                    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(shadow_0 + 32) + 40) + 40);
                    if ((uint64_t)v38 == v39->f0x1d8_64) {
                        v38 = (struct s_141642d00_37 *)v39->f0x1e0_64;
                    }
                }
                *(uint8_t *)shadow_2 = 0;
                if ((((uint8_t)(v36 >> 8) ^ (uint8_t)(v32 >> 8)) & 1) == 0) {
                    if (v34 == v38) goto L_b108;
                    if (v33 == 0) {
                        sub_141622590(v30, v31);
                        goto L_b108;
                    }
                    v40 = (struct s_141642d00_51 *)shadow_0;
                    v41 = *(ptr_u *)(*(uint64_u *)(v40->f0x20_64 + 40) + 40);
                    v42 = *(ptr_u *)(v41->f0x1e0_64 + 200);
                    if (v34 == v42) goto L_b108;
                    v43 = *(ptr_u *)(v41->f0x1d8_64 + 200);
                    if (v34 == v43) goto L_b108;
                    if (v38 == v42) {
                        sub_141646140(v40, v30, v31, v42);
                        goto L_b108;
                    }
                    if (v38 == v43) {
                        sub_141646140(v40, v30, v31, v42);
                        goto L_b108;
                    }
                    if ((uint8_t)sub_1416455a0(v40, v34) != 0) {
                        if ((uint8_t)sub_1416455a0(v40, v38) != 0) {
                            v44 = *(ptr_u *)(v41->f0x200_64 + 200);
                            sub_141646140(v40, v30, v31, v44);
                            goto L_b108;
                        }
                    }
                    if (v33 - 12 > 3 || *(uint64_u *)(v30 + 16) != 0) {
                        v45 = (void *)v41->f0x270_64;
                        if (v34 != v45) {
                            if ((v37 - 12 <= 3 && *(uint64_u *)(v31 + 16) == 0) || v38 == v45) {
                                if ((uint64_t)v34 == *(uint64_u *)(v41->f0x218_64 + 200)) goto L_b108;
                                if ((uint8_t)sub_1416455a0(v40, v34) != 0) goto L_b142;
                                goto L_b108;
                            }
                            v46 = v34 == NULL;
                            if (!v46) {
                                v47 = v34;
                                do {
                                    v47->f0x70_64 = v47->f0x70_64 | 0x80;
                                    v47 = (struct s_141642d00_37 *)v47->f0x90_64;
                                } while (v47 != NULL);
                            }
                            if (v38 == NULL) {
                                v48 = *(uint8_t *)shadow_2;
                            } else {
                                for (;;) {
                                    if (v38->f0x70_8 >> 7 != 0) break;
                                    v38 = (struct s_141642d00_37 *)v38->f0x90_64;
                                    if (v38 == NULL) {
                                        v48 = *(uint8_t *)shadow_2;
                                        goto L_b124;
                                    }
                                }
                                v48 = 1;
                                if (((v38->f0x70_8 >> 5) & 1) == 0) {
                                    sub_141646140(v40, v30, v31, v38);
                                } else {
                                    sub_141646030(v40, v30, v31, v38);
                                }
                            }
                        L_b124:
                            if (!v46) {
                                do {
                                    v34->f0x70_64 = v34->f0x70_64 & 0xffffffffffffff7f;
                                    v34 = (struct s_141642d00_37 *)v34->f0x90_64;
                                } while (v34 != NULL);
                            }
                            if (v48 == 0) goto L_b142;
                            goto L_b108;
                        }
                    }
                    if ((v37 - 12 <= 3 && *(uint64_u *)(v31 + 16) == 0) || (uint64_t)v38 == v41->f0x270_64) goto L_b108;
                    if ((uint64_t)v38 != *(uint64_u *)(v41->f0x218_64 + 200)) {
                        if ((uint8_t)sub_1416455a0(v40, v38) != 0) goto L_b142;
                    }
                    sub_141622590(v30, v31);
                    goto L_b108;
                }
                v40 = (struct s_141642d00_51 *)shadow_0;
            L_b142:
                v49 = *(ptr_u *)(*(uint64_u *)(v40->f0x20_64 + 40) + 40);
                sub_14165ad40(v49, sub_141613380(&local_60, 1068, v49), &g_142025710);
                v50 = (struct s_141642d00_59 *)local_58;
                v51 = v50->f0x18_32;
                v50->f0x18_32 = v51 - 1;
                if (v51 == 1) {
                    sub_1413c5580(v50);
                }
                v2 = (struct s_141642d00_32 *)local_78;
                break;
            }
            sub_141576ad0(v26, v2->f0x58_64 + v29);
        L_b108:
            v28 = *(uint64_u *)shadow_3 + 1;
            v2 = (struct s_141642d00_32 *)local_78;
            v29 = local_80 + 32;
            *(uint64_u *)shadow_3 = v28;
            local_80 = v29;
            if (v28 >= v2->f0x60_64) break;
            v26 = (struct s_141642d00_46 *)local_68;
            a1 = (struct s_141642d00_0 *)shadow_0;
        }
    }
    v52 = (struct s_141642d00_60 *)local_88;
    v53 = v2->f0x20_64;
    v54 = (void *)v52 + 24;
    local_60 = (uint64_t)v54;
    if (v52->f0x20_64 != v53 || v53 == 0) {
        v55 = shadow_1 + 16;
        *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
        return;
    }
    local_68 = 0;
    v56 = 0;
    v57 = 0;
    for (;;) {
        if (v56 < v54->f0x8_64) {
            v58 = (void *)(v54->f0x0_64 + v57);
            v59 = (struct s_141642d00_62 *)shadow_0;
            v60 = (void *)(v2->f0x18_64 + v57);
            v61 = *(uint32_u *)v58 & 0x1f;
            v62 = v61 == 0;
            if (v62) {
                v63 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40) + 632);
            } else if (v61 == 8 || v61 == 9) {
                v63 = *(ptr_u *)(v58 + 16);
            } else {
                v63 = (struct s_141642d00_66 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40), v58);
            }
            if (v63 != NULL) {
                v64 = *(ptr_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40);
                if ((uint64_t)v63 == v64->f0x1d8_64) {
                    v63 = (struct s_141642d00_66 *)v64->f0x1e0_64;
                }
            }
            v65 = *(uint32_u *)v60 & 0x1f;
            if (v65 == 0) {
                v66 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40) + 632);
            } else if (v65 == 8 || v65 == 9) {
                v66 = *(ptr_u *)(v60 + 16);
            } else {
                v66 = (struct s_141642d00_66 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40), v60);
            }
            if (v66 != NULL) {
                v67 = *(ptr_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40);
                if ((uint64_t)v66 == v67->f0x1d8_64) {
                    v66 = (struct s_141642d00_66 *)v67->f0x1e0_64;
                }
            }
            v68 = *(uint32_u *)local_70;
            v69 = (struct s_141642d00_68 *)local_88;
            v70 = v68 & 7;
            v71 = (uint64_t)v68 >> 3;
            *(uint8_t *)shadow_2 = 0;
            *(uint32_u *)shadow_3 = shl32(1, (uint8_t)v70);
            v72 = (struct s_141642d00_69 *)local_78;
            v73 = *(uint32_u *)shadow_3;
            local_80 = v70;
            if ((*(uint8_t *)(v72->f0x78_64 + v71) & v73) == 0) {
                v74 = v70;
            } else if ((*(uint8_t *)(v69->f0x78_64 + v71) & v73) != 0) {
                if (v63 == v66) {
                    v74 = v70;
                } else if (v62) {
                    sub_141622590(v58, v60);
                    v69 = (struct s_141642d00_68 *)local_88;
                    v74 = local_80;
                } else {
                    v75 = *(ptr_u *)(*(uint64_u *)(v59->f0x20_64 + 40) + 40);
                    v76 = *(ptr_u *)(v75->f0x1e0_64 + 200);
                    if (v63 == v76) {
                        v74 = v70;
                    } else {
                        v77 = *(ptr_u *)(v75->f0x1d8_64 + 200);
                        if (v63 == v77) {
                            v74 = v70;
                        } else if (v66 == v76) {
                            sub_141646140(shadow_0, v58, v60, v76);
                            v69 = (struct s_141642d00_68 *)local_88;
                            v74 = local_80;
                        } else if (v66 == v77) {
                            sub_141646140(shadow_0, v58, v60, v76);
                            v69 = (struct s_141642d00_68 *)local_88;
                            v74 = local_80;
                        } else {
                            if ((uint8_t)sub_1416455a0(shadow_0, v63) != 0) {
                                if ((uint8_t)sub_1416455a0(shadow_0, v66) != 0) {
                                    v78 = *(ptr_u *)(v75->f0x200_64 + 200);
                                    sub_141646140(shadow_0, v58, v60, v78);
                                    v69 = (struct s_141642d00_68 *)local_88;
                                    v74 = local_80;
                                    goto L_b173;
                                }
                            }
                            if (v61 - 12 > 3 || *(uint64_u *)(v58 + 16) != 0) {
                                v79 = (void *)v75->f0x270_64;
                                if (v63 != v79) {
                                    if ((v65 - 12 <= 3 && *(uint64_u *)(v60 + 16) == 0) || v66 == v79) {
                                        if ((uint64_t)v63 == *(uint64_u *)(v75->f0x218_64 + 200)) {
                                            v69 = (struct s_141642d00_68 *)local_88;
                                            v74 = local_80;
                                            goto L_b173;
                                        }
                                        if ((uint8_t)sub_1416455a0(shadow_0, v63) != 0) break;
                                        v69 = (struct s_141642d00_68 *)local_88;
                                        v74 = local_80;
                                        goto L_b173;
                                    }
                                    v80 = v63 == NULL;
                                    if (!v80) {
                                        v81 = v63;
                                        do {
                                            v81->f0x70_64 = v81->f0x70_64 | 0x80;
                                            v81 = (struct s_141642d00_66 *)v81->f0x90_64;
                                        } while (v81 != NULL);
                                    }
                                    if (v66 == NULL) {
                                        v82 = *(uint8_t *)shadow_2;
                                    } else {
                                        for (;;) {
                                            if (v66->f0x70_8 >> 7 != 0) break;
                                            v66 = (struct s_141642d00_66 *)v66->f0x90_64;
                                            if (v66 == NULL) {
                                                v82 = *(uint8_t *)shadow_2;
                                                goto L_b200;
                                            }
                                        }
                                        v82 = 1;
                                        v83 = (struct s_141646030_0 *)shadow_0;
                                        if (((v66->f0x70_8 >> 5) & 1) == 0) {
                                            sub_141646140(v83, v58, v60, v66);
                                        } else {
                                            sub_141646030(v83, v58, v60, v66);
                                        }
                                    }
                                L_b200:
                                    if (!v80) {
                                        do {
                                            v63->f0x70_64 = v63->f0x70_64 & 0xffffffffffffff7f;
                                            v63 = (struct s_141642d00_66 *)v63->f0x90_64;
                                        } while (v63 != NULL);
                                    }
                                    if (v82 == 0) break;
                                    v69 = (struct s_141642d00_68 *)local_88;
                                    v74 = local_80;
                                    goto L_b173;
                                }
                            }
                            if (v65 - 12 > 3 || *(uint64_u *)(v60 + 16) != 0) {
                                if ((uint64_t)v66 == v75->f0x270_64) {
                                    v69 = (struct s_141642d00_68 *)local_88;
                                    v74 = local_80;
                                } else if ((uint64_t)v66 == *(uint64_u *)(v75->f0x218_64 + 200)) {
                                    sub_141622590(v58, v60);
                                    v69 = (struct s_141642d00_68 *)local_88;
                                    v74 = local_80;
                                } else {
                                    if ((uint8_t)sub_1416455a0(shadow_0, v66) != 0) break;
                                    sub_141622590(v58, v60);
                                    v69 = (struct s_141642d00_68 *)local_88;
                                    v74 = local_80;
                                }
                            } else {
                                v69 = (struct s_141642d00_68 *)local_88;
                                v74 = local_80;
                            }
                        }
                    }
                }
            } else {
                sub_141622590(v58, v60);
                v69 = (struct s_141642d00_68 *)local_88;
                v74 = local_80;
            }
        L_b173:
            v84 = *(uint32_u *)shadow_3;
            if ((*(uint8_t *)(*(uint64_u *)(local_78 + 120) + v71) & v84) != 0) {
                v85 = v69->f0x78_64;
                v86 = *(uint8_t *)(v85 + v71) | ((uint32_t)1 << (v74 & 0x1f));
                *(uint8_t *)(v85 + v71) = v86;
            } else {
                v87 = v69->f0x78_64;
                v88 = v87 + v71;
                if ((*(uint8_t *)v88 & v84) != 0) {
                    v87 = v69->f0x78_64;
                    v89 = *(uint8_t *)(v87 + v71) | ((uint32_t)1 << (v74 & 0x1f));
                } else {
                    v89 = *(uint8_t *)v88 & ~((uint32_t)1 << (v74 & 0x1f));
                }
                *(uint8_t *)(v87 + v71) = v89;
            }
        } else {
            sub_141576ad0(v54, v2->f0x18_64 + v57);
        }
        v56 = *(uint64_u *)local_70 + 1;
        v2 = (struct s_141642d00_32 *)local_78;
        v57 = local_68 + 32;
        *(uint64_u *)local_70 = v56;
        local_68 = v57;
        if (v56 >= v2->f0x20_64) {
            v55 = shadow_1 + 16;
            *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
            return;
        }
        v54 = (struct s_141642d00_61 *)local_60;
    }
    sub_14165b070(shadow_0);
    v55 = shadow_1 + 16;
    *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
    return;
}
