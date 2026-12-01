/* sub_1416472d0 @ 0x1416472d0
 * 3451 bytes, 229 blocks, 833 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164735d sub_141576ad0
 *   0x14164739a sub_1416413a0
 *   0x141647402 sub_1416413a0
 *   0x14164746b sub_141622590
 *   0x1416474c7 sub_1416455a0
 *   0x1416474df sub_1416455a0
 *   0x141647507 sub_141646140
 *   0x141647612 sub_141646030
 *   0x141647619 sub_141646140
 *   0x14164769b sub_1416455a0
 *   0x1416476c1 sub_141613380
 *   0x1416476d3 sub_14165ad40
 *   0x1416476e3 sub_1413c5580
 *   0x14164772a sub_141576ad0
 *   0x141647742 sub_141622590
 *   0x141647767 sub_141646140
 *   0x1416477ee sub_1416413a0
 *   0x14164785b sub_1416413a0
 *   0x1416478d3 sub_141622590
 *   0x14164795c sub_1416455a0
 *   0x141647973 sub_1416455a0
 *   0x14164799b sub_141646140
 *   0x141647a8e sub_141613380
 *   0x141647aa0 sub_14165ad40
 *   0x141647ab0 sub_1413c5580
 *   0x141647ace sub_141613380
 *   0x141647ae0 sub_14165ad40
 *   0x141647af4 sub_1413c5580
 *   0x141647b2c sub_141646030
 *   0x141647b36 sub_141646140
 *   0x141647ba7 sub_1416455a0
 *   0x141647bba sub_141622590
 *   0x141647bd2 sub_141622590
 *   0x141647c1d sub_141576ad0
 *   0x141647c5f sub_1416413a0
 *   0x141647cd0 sub_1416413a0
 *   0x141647d7d sub_141622590
 *   0x141647ded sub_1416455a0
 *   0x141647e05 sub_1416455a0
 *   0x141647efb sub_14165b070
 *   0x141647f2e sub_141646030
 *   0x141647f35 sub_141646140
 *   0x141647f8b sub_1416455a0
 *   0x141647f9e sub_141622590
 *   0x141647fae sub_141646140
 * structure: 121 ifs, 0 switches, 12 loops, 22 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: i64@rax sub_1416472d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416472d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416472d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_0) == 40, "");

struct s_1416472d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416472d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_3) == 32, "");

struct s_1416472d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_1416472d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_2) == 32, "");

struct s_1416472d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_32) == 128, "");

struct s_1416472d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_33) == 72, "");

struct s_1416472d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_34) == 16, "");

struct s_1416472d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_35) == 48, "");

struct s_1416472d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_36) == 48, "");

struct s_1416472d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_1416472d0_38 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_1416472d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_37) == 640, "");

struct s_1416472d0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[31];
            uint64_t f0x90_64; /* struct s_1416472d0_38 * */
            uint8_t _pad_0x98[48];
            uint64_t f0xc8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_38) == 208, "");

struct s_1416472d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416472d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_39) == 40, "");

struct s_1416472d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_40) == 48, "");

struct s_1416472d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_41) == 48, "");

struct s_1416472d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1416472d0_43 * */
    uint64_t f0x1e0_64; /* struct s_1416472d0_38 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_1416472d0_44 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_1416472d0_45 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_42) == 632, "");

struct s_1416472d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_43) == 208, "");

struct s_1416455a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416472d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_44) == 208, "");

struct s_1416472d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_45) == 208, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416472d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_46) == 28, "");

struct s_1416472d0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_47) == 16, "");

struct s_1416472d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416472d0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_48) == 40, "");

struct s_1416472d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_49) == 48, "");

struct s_1416472d0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_50) == 48, "");

struct s_1416472d0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1416472d0_52 * */
    uint64_t f0x1e0_64; /* struct s_1416472d0_38 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_1416472d0_53 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_1416472d0_59 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_51) == 632, "");

struct s_1416472d0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_52) == 208, "");

struct s_1416472d0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_53) == 208, "");

struct s_1416472d0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416472d0_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_54) == 40, "");

struct s_1416472d0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_55) == 48, "");

struct s_1416472d0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_56) == 48, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_1416472d0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_57) == 28, "");

struct s_1416472d0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_58) == 28, "");

struct s_1416472d0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_59) == 208, "");

struct s_1416472d0_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_60) == 16, "");

struct s_1416472d0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416472d0_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_61) == 40, "");

struct s_1416472d0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_62) == 48, "");

struct s_1416472d0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416472d0_64 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_63) == 48, "");

struct s_1416472d0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1416472d0_65 * */
    uint64_t f0x1e0_64; /* struct s_1416472d0_38 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_1416472d0_68 * */
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* struct s_1416472d0_69 * */
    uint8_t _pad_0x220[80];
    uint64_t f0x270_64; /* pointer */
    uint64_t f0x278_64; /* struct s_1416472d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_64) == 640, "");

struct s_1416472d0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_65) == 208, "");

struct s_1416472d0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_66) == 128, "");

struct s_1416472d0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_67) == 128, "");

struct s_1416472d0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_68) == 208, "");

struct s_14165b070_0; /* likely: accessed elsewhere (types.h) */

struct s_141646030_0; /* likely: accessed elsewhere (types.h) */

struct s_1416472d0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416472d0_69) == 208, "");

// 0x1416472d0 sub_1416472d0 (3451 bytes)
// likely: the result (heuristic)
void *sub_1416472d0(struct s_1416472d0_0 *a1, uint64_t a2, struct s_1416472d0_2 *a3, struct s_1416472d0_3 *a4)
{
    struct s_1416472d0_32 *v1;
    uint16_t v2;
    struct s_1416472d0_33 *v3;
    uint64_t v4, v6, v7, v29, v30, v51, v59, v61, v62, v76, v89, v91, v93, v94;
    struct s_1416472d0_34 *v5;
    void *v8, *v9, *v18, *v19, *v21, *v31, *v32, *v43, *v44, *v46, *v47, *v58, *v63, *v64, *v81, *v82,
        *v84;
    uint32_t v10, v13, v27, v33, v34, v37, v38, v54, v57, v65, v70, v74, v75, v79;
    struct s_1416472d0_38 *v11, *v14, *v23, *v35, *v39, *v49, *v67, *v71, *v86;
    struct s_1416472d0_37 *v12, *v25, *v36;
    struct s_1416472d0_39 *v15;
    struct s_1416472d0_42 *v16, *v17;
    uint8_t v20, v24, v45, v50, v78, v83, v87, v90, v92, v95;
    bool v22, v48, v66, v85;
    struct s_1416472d0_46 *v26;
    struct s_1416472d0_47 *v28;
    struct s_1416472d0_48 *v40;
    struct s_1416472d0_51 *v41, *v42;
    struct s_141613380_2 *v52, *v55;
    struct s_1416472d0_57 *v53;
    struct s_1416472d0_58 *v56;
    struct s_1416472d0_60 *v60;
    struct s_1416472d0_61 *v68;
    struct s_1416472d0_64 *v69, *v72, *v80;
    struct s_1416472d0_66 *v73;
    struct s_1416472d0_67 *v77;
    struct s_141646030_0 *v88;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1416472d0_32 *)a4->f0x18_64;
    v2 = a3->f0x14_32;
    v3 = (struct s_1416472d0_33 *)a3->f0x18_64;
    local_70 = (uint64_t)v1;
    local_88 = (uint64_t)v3;
    local_68 = 0;
    if (((uint8_t)(v2 >> 2) & 1) == 0) {
        v4 = v1->f0x40_64;
        v5 = (void *)v3 + 56;
        local_60 = (uint64_t)v5;
        if (v3->f0x40_64 == v4) {
            local_78 = 0;
            if (v4 != 0) {
                *(uint64_u *)shadow_3 = 0;
                v6 = 0;
                v7 = 0;
                for (;;) {
                    if (v6 < v5->f0x8_64) {
                        v8 = (void *)(v5->f0x0_64 + v7);
                        v9 = (void *)(v1->f0x38_64 + v7);
                        v10 = *(uint32_u *)v8 & 0x1f;
                        if (v10 == 0) {
                            v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                        } else if (v10 == 8 || v10 == 9) {
                            v11 = *(ptr_u *)(v8 + 16);
                        } else {
                            v11 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v8);
                        }
                        if (v11 != NULL) {
                            v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
                            if ((uint64_t)v11 == v12->f0x1d8_64) {
                                v11 = (struct s_1416472d0_38 *)v12->f0x1e0_64;
                            }
                        }
                        v13 = *(uint32_u *)v9 & 0x1f;
                        if (v13 == 0) {
                            v14 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                        } else if (v13 == 8 || v13 == 9) {
                            v14 = *(ptr_u *)(v9 + 16);
                        } else {
                            v14 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v9);
                        }
                        v15 = (struct s_1416472d0_39 *)shadow_0;
                        if (v14 != NULL) {
                            v16 = *(ptr_u *)(*(uint64_u *)(v15->f0x20_64 + 40) + 40);
                            if ((uint64_t)v14 == v16->f0x1d8_64) {
                                v14 = (struct s_1416472d0_38 *)v16->f0x1e0_64;
                            }
                        }
                        shadow_2 = 0;
                        if (v11 == v14) {
                            a1 = (struct s_1416472d0_0 *)shadow_0;
                        } else if (v10 != 0) {
                            v17 = *(ptr_u *)(*(uint64_u *)(v15->f0x20_64 + 40) + 40);
                            v18 = *(ptr_u *)(v17->f0x1e0_64 + 200);
                            if (v11 != v18) {
                                v19 = *(ptr_u *)(v17->f0x1d8_64 + 200);
                                if (v11 != v19) {
                                    if (v14 == v18 || v14 == v19) {
                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                        sub_141646140(a1, v8, v9, v18);
                                        v7 = *(uint64_u *)shadow_3;
                                        goto L_b77;
                                    }
                                    v20 = (uint8_t)sub_1416455a0(v15, v11);
                                    if (v20 != 0) {
                                        if ((uint8_t)sub_1416455a0(shadow_0, v14) != 0) {
                                            a1 = (struct s_1416472d0_0 *)shadow_0;
                                            sub_141646140(a1, v8, v9, *(uint64_u *)(v17->f0x200_64 + 200));
                                            v6 = local_78;
                                            v7 = *(uint64_u *)shadow_3;
                                            goto L_b77;
                                        }
                                    }
                                    if (v10 - 12 > 3 || *(uint64_u *)(v8 + 16) != 0) {
                                        v21 = (void *)v17->f0x270_64;
                                        if (v11 != v21) {
                                            if ((v13 - 12 <= 3 && *(uint64_u *)(v9 + 16) == 0) || v14 == v21) {
                                                if ((uint64_t)v11 == *(uint64_u *)(v17->f0x218_64 + 200)) {
                                                    v6 = local_78;
                                                    goto L_b75;
                                                }
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                                if (v20 != 0) break;
                                                v6 = local_78;
                                                v7 = *(uint64_u *)shadow_3;
                                                goto L_b77;
                                            }
                                            v22 = v11 == NULL;
                                            if (!v22) {
                                                v23 = v11;
                                                do {
                                                    v23->f0x70_64 = v23->f0x70_64 | 0x80;
                                                    v23 = (struct s_1416472d0_38 *)v23->f0x90_64;
                                                } while (v23 != NULL);
                                            }
                                            if (v14 == NULL) {
                                                v24 = shadow_2;
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                            } else {
                                                for (;;) {
                                                    if (v14->f0x70_8 >> 7 != 0) break;
                                                    v14 = (struct s_1416472d0_38 *)v14->f0x90_64;
                                                    if (v14 == NULL) {
                                                        v24 = shadow_2;
                                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                                        goto L_b47;
                                                    }
                                                }
                                                v24 = 1;
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                                if (((v14->f0x70_8 >> 5) & 1) == 0) {
                                                    sub_141646140(a1, v8, v9, v14);
                                                } else {
                                                    sub_141646030(a1, v8, v9, v14);
                                                }
                                            }
                                        L_b47:
                                            if (!v22) {
                                                do {
                                                    v11->f0x70_64 = v11->f0x70_64 & 0xffffffffffffff7f;
                                                    v11 = (struct s_1416472d0_38 *)v11->f0x90_64;
                                                } while (v11 != NULL);
                                            }
                                            if (v24 == 0) break;
                                            v6 = local_78;
                                            v7 = *(uint64_u *)shadow_3;
                                            goto L_b77;
                                        }
                                    }
                                    if (v13 - 12 > 3 || *(uint64_u *)(v9 + 16) != 0) {
                                        if ((uint64_t)v14 != v17->f0x270_64) {
                                            if ((uint64_t)v14 == *(uint64_u *)(v17->f0x218_64 + 200)) {
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                            } else {
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                                if ((uint8_t)sub_1416455a0(a1, v14) != 0) break;
                                            }
                                            sub_141622590(v8, v9);
                                            v6 = local_78;
                                            v7 = *(uint64_u *)shadow_3;
                                            goto L_b77;
                                        }
                                        v6 = local_78;
                                    } else {
                                        v6 = local_78;
                                    }
                                }
                            }
                        L_b75:
                            v7 = *(uint64_u *)shadow_3;
                            a1 = (struct s_1416472d0_0 *)shadow_0;
                        } else {
                            sub_141622590(v8, v9);
                            a1 = (struct s_1416472d0_0 *)shadow_0;
                        }
                    } else {
                        sub_141576ad0(v5, v1->f0x38_64 + v7);
                    }
                L_b77:
                    v1 = (struct s_1416472d0_32 *)local_70;
                    v6 = v6 + 1;
                    v7 = v7 + 32;
                    local_78 = v6;
                    *(uint64_u *)shadow_3 = v7;
                    if (v6 >= v1->f0x40_64) {
                        v3 = (struct s_1416472d0_33 *)local_88;
                        goto L_b67;
                    }
                    v5 = (struct s_1416472d0_34 *)local_60;
                }
                v25 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
                sub_14165ad40(v25, sub_141613380(&local_58, 1068, v25), &g_142025710);
                v26 = (struct s_1416472d0_46 *)local_50;
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 == 1) {
                    sub_1413c5580(v26);
                }
                v1 = (struct s_1416472d0_32 *)local_70;
                v3 = (struct s_1416472d0_33 *)local_88;
            }
        }
    L_b67:
        v28 = (void *)v3 + 88;
        local_60 = (uint64_t)v28;
        *(uint64_u *)shadow_3 = 0;
        if (v1->f0x60_64 != 0) {
            local_78 = 0;
            v29 = 0;
            v30 = 0;
            for (;;) {
                if (v29 < v28->f0x8_64) {
                    v31 = (void *)(v28->f0x0_64 + v30);
                    v32 = (void *)(v1->f0x58_64 + v30);
                    v33 = *(uint32_u *)v31;
                    v34 = v33 & 0x1f;
                    if (v34 == 0) {
                        v35 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                    } else if (v34 == 8 || v34 == 9) {
                        v35 = *(ptr_u *)(v31 + 16);
                    } else {
                        v35 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v31);
                    }
                    if (v35 != NULL) {
                        v36 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
                        if ((uint64_t)v35 == v36->f0x1d8_64) {
                            v35 = (struct s_1416472d0_38 *)v36->f0x1e0_64;
                        }
                    }
                    v37 = *(uint32_u *)v32;
                    v38 = v37 & 0x1f;
                    if (v38 == 0) {
                        v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
                    } else if (v38 == 8 || v38 == 9) {
                        v39 = *(ptr_u *)(v32 + 16);
                    } else {
                        v39 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v32);
                    }
                    v40 = (struct s_1416472d0_48 *)shadow_0;
                    if (v39 != NULL) {
                        v41 = *(ptr_u *)(*(uint64_u *)(v40->f0x20_64 + 40) + 40);
                        if ((uint64_t)v39 == v41->f0x1d8_64) {
                            v39 = (struct s_1416472d0_38 *)v41->f0x1e0_64;
                        }
                    }
                    shadow_2 = 0;
                    if ((((uint8_t)(v37 >> 8) ^ (uint8_t)(v33 >> 8)) & 1) != 0) break;
                    if (v35 == v39) {
                        a1 = (struct s_1416472d0_0 *)shadow_0;
                    } else if (v34 != 0) {
                        v42 = *(ptr_u *)(*(uint64_u *)(v40->f0x20_64 + 40) + 40);
                        v43 = *(ptr_u *)(v42->f0x1e0_64 + 200);
                        if (v35 == v43) {
                            a1 = (struct s_1416472d0_0 *)shadow_0;
                        } else {
                            v44 = *(ptr_u *)(v42->f0x1d8_64 + 200);
                            if (v35 == v44) {
                                a1 = (struct s_1416472d0_0 *)shadow_0;
                            } else if (v39 == v43) {
                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                sub_141646140(a1, v31, v32, v43);
                            } else if (v39 == v44) {
                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                sub_141646140(a1, v31, v32, v43);
                            } else {
                                v45 = (uint8_t)sub_1416455a0(v40, v35);
                                if (v45 != 0) {
                                    if ((uint8_t)sub_1416455a0(shadow_0, v39) != 0) {
                                        v46 = *(ptr_u *)(v42->f0x200_64 + 200);
                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                        sub_141646140(a1, v31, v32, v46);
                                        goto L_b102;
                                    }
                                }
                                if (v34 - 12 > 3 || *(uint64_u *)(v31 + 16) != 0) {
                                    v47 = (void *)v42->f0x270_64;
                                    if (v35 != v47) {
                                        if ((v38 - 12 <= 3 && *(uint64_u *)(v32 + 16) == 0) || v39 == v47) {
                                            if ((uint64_t)v35 == *(uint64_u *)(v42->f0x218_64 + 200)) {
                                                a1 = (struct s_1416472d0_0 *)shadow_0;
                                                goto L_b102;
                                            }
                                            if (v45 != 0) break;
                                            a1 = (struct s_1416472d0_0 *)shadow_0;
                                            goto L_b102;
                                        }
                                        v48 = v35 == NULL;
                                        if (!v48) {
                                            v49 = v35;
                                            do {
                                                v49->f0x70_64 = v49->f0x70_64 | 0x80;
                                                v49 = (struct s_1416472d0_38 *)v49->f0x90_64;
                                            } while (v49 != NULL);
                                        }
                                        if (v39 == NULL) {
                                            v50 = shadow_2;
                                            a1 = (struct s_1416472d0_0 *)shadow_0;
                                        } else {
                                            for (;;) {
                                                if (v39->f0x70_8 >> 7 != 0) break;
                                                v39 = (struct s_1416472d0_38 *)v39->f0x90_64;
                                                if (v39 == NULL) {
                                                    v50 = shadow_2;
                                                    a1 = (struct s_1416472d0_0 *)shadow_0;
                                                    goto L_b126;
                                                }
                                            }
                                            v50 = 1;
                                            a1 = (struct s_1416472d0_0 *)shadow_0;
                                            if (((v39->f0x70_8 >> 5) & 1) == 0) {
                                                sub_141646140(a1, v31, v32, v39);
                                            } else {
                                                sub_141646030(a1, v31, v32, v39);
                                            }
                                        }
                                    L_b126:
                                        if (!v48) {
                                            do {
                                                v35->f0x70_64 = v35->f0x70_64 & 0xffffffffffffff7f;
                                                v35 = (struct s_1416472d0_38 *)v35->f0x90_64;
                                            } while (v35 != NULL);
                                        }
                                        if (v50 != 0) goto L_b102;
                                        break;
                                    }
                                }
                                if (v38 - 12 > 3 || *(uint64_u *)(v32 + 16) != 0) {
                                    if ((uint64_t)v39 == v42->f0x270_64) {
                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                    } else if ((uint64_t)v39 == *(uint64_u *)(v42->f0x218_64 + 200)) {
                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                        sub_141622590(v31, v32);
                                    } else {
                                        a1 = (struct s_1416472d0_0 *)shadow_0;
                                        if ((uint8_t)sub_1416455a0(a1, v39) != 0) break;
                                        sub_141622590(v31, v32);
                                    }
                                } else {
                                    a1 = (struct s_1416472d0_0 *)shadow_0;
                                }
                            }
                        }
                    } else {
                        sub_141622590(v31, v32);
                        a1 = (struct s_1416472d0_0 *)shadow_0;
                    }
                } else {
                    sub_141576ad0(v28, v1->f0x58_64 + v30);
                }
            L_b102:
                v29 = *(uint64_u *)shadow_3 + 1;
                v1 = (struct s_1416472d0_32 *)local_70;
                v30 = local_78 + 32;
                *(uint64_u *)shadow_3 = v29;
                local_78 = v30;
                if (v29 < v1->f0x60_64) goto continue_141647910;
                v3 = (struct s_1416472d0_33 *)local_88;
                goto L_b148;
            continue_141647910:
                v28 = (struct s_1416472d0_47 *)local_60;
            }
            v51 = shadow_0 + 32;
            v52 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 40) + 40);
            sub_14165ad40(v52, sub_141613380(&local_58, 1068, v52), &g_142025710);
            v53 = (struct s_1416472d0_57 *)local_50;
            v54 = v53->f0x18_32;
            v53->f0x18_32 = v54 - 1;
            if (v54 == 1) {
                sub_1413c5580(v53);
            }
            v55 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 40) + 40);
            sub_14165ad40(v55, sub_141613380(&local_58, 1031, v55), &g_142025710);
            v56 = (struct s_1416472d0_58 *)local_50;
            v57 = v56->f0x18_32;
            v56->f0x18_32 = v57 - 1;
            if (v57 != 1) {
                v58 = (void *)shadow_1;
                *(uint8_t *)v58 = 0;
                return v58;
            }
            sub_1413c5580(v56);
            v58 = (void *)shadow_1;
            *(uint8_t *)v58 = 0;
            return v58;
        }
    }
L_b148:
    v59 = v1->f0x20_64;
    v60 = (void *)v3 + 24;
    local_58 = (uint64_t)v60;
    if (v3->f0x20_64 != v59) {
        v58 = (void *)shadow_1;
        *(uint8_t *)v58 = 0;
        return v58;
    }
    if (v59 == 0) {
        v58 = (void *)shadow_1;
        *(uint8_t *)v58 = 1;
        return v58;
    }
    local_80 = 0;
    v61 = 0;
    v62 = 0;
    for (;;) {
        if (v61 < v60->f0x8_64) {
            v63 = (void *)(v60->f0x0_64 + v62);
            v64 = (void *)(v1->f0x18_64 + v62);
            v65 = *(uint32_u *)v63 & 0x1f;
            v66 = v65 == 0;
            if (v66) {
                v67 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 632);
            } else if (v65 == 8 || v65 == 9) {
                v67 = *(ptr_u *)(v63 + 16);
            } else {
                v67 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40), v63);
            }
            v68 = (struct s_1416472d0_61 *)shadow_0;
            if (v67 != NULL) {
                v69 = *(ptr_u *)(*(uint64_u *)(v68->f0x20_64 + 40) + 40);
                if ((uint64_t)v67 == v69->f0x1d8_64) {
                    v67 = (struct s_1416472d0_38 *)v69->f0x1e0_64;
                }
            }
            v70 = *(uint32_u *)v64 & 0x1f;
            if (v70 == 0) {
                v71 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v68->f0x20_64 + 40) + 40) + 632);
            } else if (v70 == 8 || v70 == 9) {
                v71 = *(ptr_u *)(v64 + 16);
            } else {
                v71 = (struct s_1416472d0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v68->f0x20_64 + 40) + 40), v64);
            }
            if (v71 != NULL) {
                v72 = *(ptr_u *)(*(uint64_u *)(v68->f0x20_64 + 40) + 40);
                if ((uint64_t)v71 == v72->f0x1d8_64) {
                    v71 = (struct s_1416472d0_38 *)v72->f0x1e0_64;
                }
            }
            v73 = (struct s_1416472d0_66 *)local_88;
            v74 = local_68;
            v75 = v74 & 7;
            local_60 = (uint64_t)v74 >> 3;
            v76 = local_60;
            *(uint32_u *)shadow_3 = shl32(1, (uint8_t)v75);
            v77 = (struct s_1416472d0_67 *)local_70;
            v78 = *(uint32_u *)shadow_3;
            shadow_2 = 0;
            local_78 = v75;
            if ((*(uint8_t *)(v76 + v77->f0x78_64) & v78) == 0) {
                v79 = v75;
            } else if ((*(uint8_t *)(v76 + v73->f0x78_64) & v78) != 0) {
                if (v67 == v71) {
                    v79 = v75;
                } else if (v66) {
                    sub_141622590(v63, v64);
                    v79 = local_78;
                    v73 = (struct s_1416472d0_66 *)local_88;
                } else {
                    v80 = *(ptr_u *)(*(uint64_u *)(v68->f0x20_64 + 40) + 40);
                    v81 = *(ptr_u *)(v80->f0x1e0_64 + 200);
                    if (v67 == v81) {
                        v79 = v75;
                    } else {
                        v82 = *(ptr_u *)(v80->f0x1d8_64 + 200);
                        if (v67 == v82) {
                            v79 = v75;
                        } else if (v71 == v81) {
                            sub_141646140(v68, v63, v64, v81);
                            v79 = local_78;
                        } else {
                            if (v71 != v82) {
                                v83 = (uint8_t)sub_1416455a0(v68, v67);
                                if (v83 != 0) {
                                    if ((uint8_t)sub_1416455a0(shadow_0, v71) != 0) {
                                        v68 = (struct s_1416472d0_61 *)shadow_0;
                                        v81 = *(ptr_u *)(v80->f0x200_64 + 200);
                                        goto L_b216;
                                    }
                                }
                                if (v65 - 12 > 3 || *(uint64_u *)(v63 + 16) != 0) {
                                    v84 = (void *)v80->f0x270_64;
                                    if (v67 != v84) {
                                        if ((v70 - 12 <= 3 && *(uint64_u *)(v64 + 16) == 0) || v71 == v84) {
                                            if ((uint64_t)v67 == *(uint64_u *)(v80->f0x218_64 + 200)) {
                                                v79 = local_78;
                                                goto L_b218;
                                            }
                                            if (v83 != 0) break;
                                            v79 = local_78;
                                            goto L_b218;
                                        }
                                        v85 = v67 == NULL;
                                        if (!v85) {
                                            v86 = v67;
                                            do {
                                                v86->f0x70_64 = v86->f0x70_64 | 0x80;
                                                v86 = (struct s_1416472d0_38 *)v86->f0x90_64;
                                            } while (v86 != NULL);
                                        }
                                        if (v71 == NULL) {
                                            v87 = shadow_2;
                                        } else {
                                            for (;;) {
                                                if (v71->f0x70_8 >> 7 != 0) break;
                                                v71 = (struct s_1416472d0_38 *)v71->f0x90_64;
                                                if (v71 == NULL) {
                                                    v87 = shadow_2;
                                                    goto L_b197;
                                                }
                                            }
                                            v87 = 1;
                                            v88 = (struct s_141646030_0 *)shadow_0;
                                            if (((v71->f0x70_8 >> 5) & 1) == 0) {
                                                sub_141646140(v88, v63, v64, v71);
                                            } else {
                                                sub_141646030(v88, v63, v64, v71);
                                            }
                                        }
                                    L_b197:
                                        if (!v85) {
                                            do {
                                                v67->f0x70_64 = v67->f0x70_64 & 0xffffffffffffff7f;
                                                v67 = (struct s_1416472d0_38 *)v67->f0x90_64;
                                            } while (v67 != NULL);
                                        }
                                        if (v87 == 0) break;
                                        v79 = local_78;
                                        goto L_b218;
                                    }
                                }
                                if (v70 - 12 <= 3 && *(uint64_u *)(v64 + 16) == 0) {
                                    v79 = local_78;
                                    goto L_b218;
                                }
                                if ((uint64_t)v71 == v80->f0x270_64) {
                                    v79 = local_78;
                                    goto L_b218;
                                }
                                if ((uint64_t)v71 != *(uint64_u *)(v80->f0x218_64 + 200)) {
                                    if ((uint8_t)sub_1416455a0(shadow_0, v71) != 0) break;
                                }
                                sub_141622590(v63, v64);
                                v79 = local_78;
                                goto L_b218;
                            }
                        L_b216:
                            sub_141646140(v68, v63, v64, v81);
                            v79 = local_78;
                        }
                    }
                L_b218:
                    v62 = local_80;
                    v73 = (struct s_1416472d0_66 *)local_88;
                }
            } else {
                sub_141622590(v63, v64);
                v79 = local_78;
                v73 = (struct s_1416472d0_66 *)local_88;
            }
            v1 = (struct s_1416472d0_32 *)local_70;
            v89 = local_60;
            v90 = *(uint32_u *)shadow_3;
            if ((*(uint8_t *)(v89 + v1->f0x78_64) & v90) != 0) {
                v91 = v73->f0x78_64;
                v92 = *(uint8_t *)(v91 + v89) | ((uint32_t)1 << (v79 & 0x1f));
                *(uint8_t *)(v91 + v89) = v92;
            } else {
                v93 = v73->f0x78_64;
                v94 = v89 + v93;
                if ((*(uint8_t *)v94 & v90) != 0) {
                    v93 = v73->f0x78_64;
                    v95 = *(uint8_t *)(v93 + v89) | ((uint32_t)1 << (v79 & 0x1f));
                } else {
                    v95 = *(uint8_t *)v94 & ~((uint32_t)1 << (v79 & 0x1f));
                }
                *(uint8_t *)(v93 + v89) = v95;
            }
        } else {
            sub_141576ad0(v60, v1->f0x18_64 + v62);
            v1 = (struct s_1416472d0_32 *)local_70;
        }
        v62 = v62 + 32;
        v61 = local_68 + 1;
        local_80 = v62;
        local_68 = v61;
        if (v61 >= v1->f0x20_64) {
            v58 = (void *)shadow_1;
            *(uint8_t *)v58 = 1;
            return v58;
        }
        v60 = (struct s_1416472d0_60 *)local_58;
        a1 = (struct s_1416472d0_0 *)shadow_0;
    }
    sub_14165b070(shadow_0);
    v58 = (void *)shadow_1;
    *(uint8_t *)v58 = 0;
    return v58;
}
