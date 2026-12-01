/* sub_1414f0a40 @ 0x1414f0a40
 * 2396 bytes, 178 blocks, 652 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f0a88 sub_141521f30
 *   0x1414f0adf sub_1414e77a0
 *   0x1414f0b0e (indirect)
 *   0x1414f0b25 sub_1413caf30
 *   0x1414f0b36 sub_1414e77a0
 *   0x1414f0b72 sub_1414d8df0
 *   0x1414f0be7 strchr (import)
 *   0x1414f0c2b sub_1413c4fb0
 *   0x1414f0c53 sub_1413c5580
 *   0x1414f0c65 sub_1413c5580
 *   0x1414f0c9b sub_1413c5580
 *   0x1414f0cfd sub_1413c5610
 *   0x1414f0d48 sub_1414fce20
 *   0x1414f0d56 (indirect)
 *   0x1414f0d67 (indirect)
 *   0x1414f0d9f sub_1413caf30
 *   0x1414f0dbb sub_1414e77a0
 *   0x1414f0dfd sub_1413cda30
 *   0x1414f0e2c (indirect)
 *   0x1414f0e3f (indirect)
 *   0x1414f0e57 sub_1413caf30
 *   0x1414f0e6f sub_1414e77a0
 *   0x1414f0ec3 sub_1415005f0
 *   0x1414f0ee7 sub_141514b40
 *   0x1414f0ef3 sub_1414d8df0
 *   0x1414f0f02 sub_1414e77a0
 *   0x1414f0f48 sub_1413cda30
 *   0x1414f0f73 (indirect)
 *   0x1414f0f9a sub_141533150
 *   0x1414f0fbb (indirect)
 *   0x1414f0fca sub_1414e77a0
 *   0x1414f0fe7 sub_1414d8df0
 *   0x1414f1034 sub_1413cda30
 *   0x1414f105f (indirect)
 *   0x1414f1086 sub_141533150
 *   0x1414f10a2 sub_1414fd6f0
 *   0x1414f10b1 sub_1414d8df0
 *   0x1414f10c4 sub_1414e77a0
 *   0x1414f112e sub_1413cda30
 *   0x1414f119c sub_1414e77a0
 *   0x1414f11c8 strchr (import)
 *   0x1414f1200 sub_1413c4fb0
 *   0x1414f1228 sub_1413c5580
 *   0x1414f123a sub_1413c5580
 *   0x1414f1254 sub_1414e77a0
 *   0x1414f1293 sub_1413c5580
 *   0x1414f12a5 sub_1414e77a0
 *   0x1414f12d6 sub_1413cda30
 *   0x1414f131f sub_1414e77a0
 *   0x1414f1347 sub_1414d8df0
 *   0x1414f1368 sub_1413c5580
 *   0x1414f1387 sub_1414e77a0
 * structure: 95 ifs, 0 switches, 3 loops, 16 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420211b8 ":./"
 * globals:
 *   0x1423a2fc0 g_1423a2fc0 read 8
 * interface:
 *   signature: i8@rax sub_1414f0a40(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f0a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141521f30_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1414f0a40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_1) == 40, "");

struct s_1414f0a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f0a40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_0) == 232, "");

struct s_1414f0a40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_32) == 36, "");

struct s_141521f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f0a40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_33) == 8, "");

struct s_1414f0a40_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_34) == 1, "");

struct s_1414f0a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414f0a40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_35) == 120, "");

struct s_1414f0a40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_36) == 4, "");

struct s_1414f0a40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414d8df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_37) == 40, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f0a40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f0a40_56 * */
    uint64_t f0xe8_64; /* struct s_1414f0a40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_38) == 240, "");

struct s_1414f0a40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f0a40_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_39) == 48, "");

struct s_1414f0a40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f0a40_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_40) == 32, "");

struct s_1414f0a40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414f0a40_42 * */
    uint8_t _pad_0x140[392];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[112];
    uint64_t f0x340_64; /* struct s_1414f0a40_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_41) == 840, "");

struct s_1414f0a40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_42) == 28, "");

struct s_1414f0a40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_43) == 16, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f0a40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_44) == 28, "");

struct s_1414f0a40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f0a40_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_45) == 16, "");

struct s_1414f0a40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_46) == 92, "");

struct s_1414f0a40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_47) == 28, "");

struct s_1414f0a40_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_48) == 36, "");

struct s_1414f0a40_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_49) == 241, "");

struct s_1414f0a40_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_50) == 24, "");

struct s_1414f0a40_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_51) == 24, "");

struct s_1414f0a40_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_52) == 24, "");

struct s_1414f0a40_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f0a40_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_53) == 24, "");

struct s_1414f0a40_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_54) == 16, "");

struct s_1414f0a40_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414f0a40_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_55) == 32, "");

struct s_1414f0a40_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f0a40_57 * */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_1414f0a40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_56) == 120, "");

struct s_1414f0a40_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_57) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f0a40_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_58) == 120, "");

struct s_1414f0a40_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_59) == 24, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f0a40_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414d8df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_60) == 40, "");

struct s_1414f0a40_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_61) == 32, "");

struct s_1414f0a40_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_62) == 107, "");

struct s_1414f0a40_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_63) == 16, "");

struct s_1414f0a40_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_64) == 28, "");

struct s_1414f0a40_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f0a40_66 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_65) == 16, "");

struct s_1414f0a40_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_66) == 92, "");

struct s_1414f0a40_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_67) == 28, "");

struct s_1414f0a40_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1414f0a40_69 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_68) == 40, "");

struct s_1414f0a40_69 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_69) == 1, "");

struct s_1414f0a40_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d8df0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1414f0a40_72 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_70) == 40, "");

struct s_1414f0a40_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_71) == 107, "");

struct s_1414f0a40_72 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_72) == 1, "");

struct s_1414f0a40_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0a40_73) == 28, "");

// 0x1414f0a40 sub_1414f0a40 (2396 bytes)
// likely: the result (heuristic)
int8_t sub_1414f0a40(struct s_1414f0a40_0 *a1, struct s_1414f0a40_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rdi; // = rdi at entry
    struct s_1414f0a40_32 *v1;
    uint32_t v2, v27, v28, v32, v75, v76, v83, v97;
    struct s_141521f30_0 *v3;
    void *v4, *v6, *v20, *v30, *v45, *v46, *v51, *v54, *v65, *v69, *v79, *v80, *v88;
    struct s_1414f0a40_34 *v5;
    uint8_t v7, v11, v23, v33, v56, v67, v87, v93, v95;
    uint64_t v8, v9, v10, v19, v21, v22, v34, v39, v43, v44, v48, v50, v52, v53, v55, v58, v59, v60, v61,
        v62, v63, v64, v66, v68, v70, v71, v84, v85;
    struct s_1414f0a40_36 *v12, *v42;
    struct s_1414f0a40_33 *v13;
    struct s_1414f0a40_35 *v14;
    struct s_1414f0a40_37 *v15;
    struct s_1414d8df0_0 *v16;
    struct s_1414f0a40_38 *v17;
    struct s_1414f0a40_42 *v18, *v81, *v82;
    struct s_1414f0a40_46 *v24;
    struct s_1414f0a40_44 *v25;
    struct s_1414f0a40_47 *v26;
    struct s_1414f0a40_48 *v29, *v31;
    struct s_1414f0a40_41 *v35;
    struct s_1414f0a40_50 *v36;
    bool v37;
    struct s_1414f0a40_54 *v38;
    struct s_1414f0a40_55 *v40;
    struct s_1414f0a40_56 *v41;
    struct s_1414f0a40_58 *v47;
    struct s_1414f0a40_59 *v49;
    struct s_1414d8df0_0 *v57;
    struct s_1414f0a40_66 *v72;
    struct s_1414f0a40_64 *v73;
    struct s_1414f0a40_67 *v74;
    struct s_1414f0a40_68 *v77;
    struct s_1414f0a40_69 *v78;
    struct s_1414f0a40_62 *v86;
    struct s_1414f0a40_70 *v89;
    struct s_1414f0a40_71 *v90, *v91;
    struct s_1414f0a40_72 *v92;
    struct s_1414d8df0_0 *v94;
    struct s_1414f0a40_73 *v96;
    uint8_t local_e8;
    uint8_t local_e7;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0;
    uint64_t local_b8;
    uint64_t local_a0;
    uint8_t local_98;
    uint64_t local_90;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)a2->f0x0_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = (struct s_141521f30_0 *)a2->f0x8_64;
        if (v3 != NULL) {
            sub_141521f30(v3, a1->f0xe0_64);
        }
        return 1;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = (struct s_1414f0a40_34 *)a2->f0x20_64;
    local_c0 = 0;
    if (v5 != NULL) {
        sub_1414e77a0(v5);
        a1 = (struct s_1414f0a40_0 *)shadow_0;
        v5->f0x0_8 = 0;
    }
    v6 = (void *)a2->f0x18_64;
    if (v6 != NULL) {
        *(uint64_u *)v6 = 0;
    }
    v7 = *(uint8_t *)v4;
    if (v7 != 47) {
        v8 = v7 == 46 ? *(uint64_u *)&g_1423a2fc0 : (uint64_t)":./";
        local_a0 = v8;
        v9 = v2;
        v10 = (rdi & 0xffffffffffffff00) | 0;
        v11 = 0;
        v12 = (struct s_1414f0a40_36 *)local_b8;
    } else {
        v13 = (struct s_1414f0a40_33 *)a1->f0xe0_64;
        v14 = (struct s_1414f0a40_35 *)VCALL(v13, 69)(v13, 0) /* likely */;
        if (v14 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_1414f0a40_36 *)v14->f0x70_64;
            if (v12 == NULL) {
                v12 = (struct s_1414f0a40_36 *)sub_1413caf30(v14);
            }
        }
        sub_1414e77a0(&local_c0);
        local_b8 = (uint64_t)v12;
        local_c0 = 7;
        if (v12 != NULL) {
            v12->f0x0_32 = v12->f0x0_32 + 1;
        }
        v15 = (struct s_1414f0a40_37 *)shadow_1;
        v4 = v4 + 1;
        v8 = *(uint64_u *)&g_1423a2fc0;
        v9 = (uint64_t)v2 - 1;
        v11 = 1;
        local_a0 = v8;
        v16 = (struct s_1414d8df0_0 *)v15->f0x20_64;
        if (v16 == NULL) {
            v10 = (rdi & 0xffffffffffffff00) | 7;
        } else {
            sub_1414d8df0(v16, &local_c0);
            v10 = local_c0;
            v12 = (struct s_1414f0a40_36 *)local_b8;
        }
    }
    local_e0 = (uint64_t)v4;
    v17 = (struct s_1414f0a40_38 *)shadow_0;
    local_d8 = v9 + (uint64_t)v4;
    local_d0 = v8;
    local_e7 = 1;
    v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24) + 312);
    local_c8 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = local_e0;
    while (v19 < local_d8) {
        v20 = (void *)v19;
        do {
            v21 = strchr(local_d0, (uint32_t)*(int8_t *)v20) /* likely */;
            v22 = local_d8;
            v20 = (void *)local_e0;
            if (v21 != 0) break;
            v20 = v20 + 1;
            local_e0 = (uint64_t)v20;
        } while ((uint64_t)v20 < v22);
        v23 = *(uint8_t *)v20;
        local_e8 = v23;
        if (v19 == (uint64_t)v20 || (uint64_t)v20 > v22) {
            v24 = *(ptr_u *)(local_c8 + 8);
            v24->f0x58_32 = v24->f0x58_32 + 2;
            v25 = (void *)v24 + 64;
        } else {
            v25 = (struct s_1414f0a40_44 *)sub_1413c4fb0(*(uint64_u *)(local_c8 + 8), v19, v20 - v19);
            v25->f0x18_32 = v25->f0x18_32 + 2;
        }
        v26 = (struct s_1414f0a40_47 *)local_c8;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
        local_c8 = (uint64_t)v25;
        v28 = v25->f0x18_32;
        v25->f0x18_32 = v28 - 1;
        if (v28 == 1) {
            sub_1413c5580(v25);
        }
        v29 = (struct s_1414f0a40_48 *)local_c8;
        v19 = local_e0 + 1;
        local_e0 = v19;
        if (v29->f0x20_32 != 0) {
            v30 = (void *)shadow_3;
            if (v30 != NULL) {
                v29->f0x18_32 = v29->f0x18_32 + 1;
                v31 = *(ptr_u *)v30;
                v32 = v31->f0x18_32;
                v31->f0x18_32 = v32 - 1;
                if (v32 == 1) {
                    sub_1413c5580(v31);
                }
                *(ptr_u *)v30 = v29;
            }
            v33 = 0;
            local_98 = 0;
            if ((uint8_t)v10 == 7) {
                if (v11 != 0) goto L_b66;
            } else {
                if (v11 != 0) goto L_b79;
                v34 = local_c8;
                v35 = *(ptr_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24);
                if (v35->f0x2c8_64 != v34) {
                    if (*(uint8_t *)(shadow_0 + 240) < 7) {
                        v36 = (struct s_1414f0a40_50 *)local_c8;
                        if (v36->f0x10_64 == 0) {
                            sub_1413c5610(v36);
                        }
                        v37 = *(uint64_u *)(v35->f0x340_64 + 16) == *(uint64_u *)(local_c8 + 16);
                    } else {
                        v37 = v35->f0x340_64 == v34;
                    }
                    if (!v37) goto L_b77;
                }
                v17 = (struct s_1414f0a40_38 *)shadow_0;
            }
            v38 = *(ptr_u *)(shadow_1 + 16);
            if (v38 != NULL) {
                v39 = v38->f0x8_64;
                if (v39 != 0) {
                    v40 = (struct s_1414f0a40_55 *)sub_1414fce20((v39 << 4) + (v38->f0x0_64 - 16));
                    if ((uint32_t)VCALL(v40, 2)(v40) /* likely */ - 2 <= 3) {
                        if ((uint32_t)VCALL(v40, 2)(v40) /* likely */ - 2 > 3) {
                            v41 = NULL;
                            goto L_b57;
                        }
                        v41 = (struct s_1414f0a40_56 *)v40->f0x18_64;
                        goto L_b57;
                    }
                }
            }
            if ((uint8_t)v10 == 0) {
                v41 = (struct s_1414f0a40_56 *)v17->f0xe0_64;
            } else {
                if ((uint8_t)v10 != 10) goto L_b65;
                v41 = (struct s_1414f0a40_56 *)v17->f0xe0_64;
            }
        L_b57:
            if (v41 == NULL) {
                v42 = NULL;
            } else {
                v42 = (struct s_1414f0a40_36 *)v41->f0x70_64;
                if (v42 == NULL) {
                    v42 = (struct s_1414f0a40_36 *)sub_1413caf30(v41);
                }
            }
            if ((uint8_t)v10 != 7 || v12 != v42) {
                sub_1414e77a0(&local_c0);
                local_b8 = (uint64_t)v42;
                v10 = (v10 & 0xffffffffffffff00) | 7;
                local_c0 = 7;
                if (v42 == NULL) {
                    v12 = v42;
                } else {
                    v42->f0x0_32 = v42->f0x0_32 + 1;
                    v12 = v42;
                }
            }
        L_b65:
            v11 = 1;
            if ((uint8_t)v10 == 7) {
            L_b66:
                if (v12 != NULL) {
                    v43 = sub_1413cda30(v12, *(uint64_u *)(*(uint64_u *)(v17->f0xe0_64 + 32) + 16));
                    if (v43 != 0) {
                        v44 = *(uint8_t *)(v43 + 106) >> 7 != 0 ? v43 : 0;
                        if (v44 != 0) {
                            v45 = (void *)(v44 + ((uint64_t)*(uint8_t *)(v44 + 109) << 2));
                            v46 = (void *)VCALL(v45, 1)(v45) /* likely */;
                            v47 = (struct s_1414f0a40_58 *)VCALL(v46, 26)(v46, &local_c8, local_e7) /* likely */;
                            if (v47 != NULL) {
                                v48 = v47->f0x70_64;
                                if (v48 == 0) {
                                    v48 = sub_1413caf30(v47);
                                }
                                if (local_98 != 7 || local_90 != v48) {
                                    sub_1414e77a0(&local_98);
                                    local_98 = 7;
                                    local_90 = v48;
                                    if (v48 != 0) {
                                        *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
                                    }
                                }
                                v33 = 1;
                                goto L_b98;
                            }
                        }
                    }
                }
            }
        L_b77:
            if (v11 == 0) {
                v17 = (struct s_1414f0a40_38 *)shadow_0;
                *(ptr_u *)local_78 = &local_c8;
                local_50 = 0;
                local_70 = (uint64_t)&local_98;
                v49 = (struct s_1414f0a40_59 *)shadow_1;
                local_60 = 0;
                local_68 = v49->f0x10_64;
                v33 = (uint8_t)sub_1415005f0(v17, local_78) /* likely */;
                goto L_b98;
            }
        L_b79:
            v17 = (struct s_1414f0a40_38 *)shadow_0;
            if ((uint8_t)(v10 - 2) <= 3) {
                sub_1414d8df0(&local_c0, sub_141514b40(v17, local_78, &local_c0));
                if (*(uint8_t *)local_78 >= 5) {
                    sub_1414e77a0(local_78);
                }
                v10 = local_c0;
                v12 = (struct s_1414f0a40_36 *)local_b8;
            }
            if ((uint8_t)v10 != 6) {
                if ((uint8_t)v10 == 7) goto L_1414f0f34;
                if ((uint8_t)v10 != 8 && (uint8_t)v10 != 11) goto L_b97;
            }
            if ((uint8_t)v10 != 7) {
                v50 = sub_141533150(&local_c0, v17);
                if (v50 == 0) goto L_b98;
                v51 = (void *)(v50 + 32);
                goto L_b95;
            }
        L_1414f0f34:
            if (v12 == NULL) {
                v51 = NULL;
            } else {
                v52 = sub_1413cda30(v12, *(uint64_u *)(*(uint64_u *)(v17->f0xe0_64 + 32) + 16));
                if (v52 == 0) {
                    v51 = NULL;
                } else {
                    v53 = *(uint8_t *)(v52 + 106) >> 7 != 0 ? v52 : 0;
                    if (v53 == 0) {
                        v51 = NULL;
                    } else {
                        v54 = (void *)(v53 + ((uint64_t)*(uint8_t *)(v53 + 109) << 2));
                        v55 = VCALL(v54, 1)(v54) /* likely */;
                        v51 = (void *)(v55 == 0 ? 0 : v55 + 8);
                    }
                }
            }
        L_b95:
            if (v51 != NULL) {
                v56 = (uint8_t)VCALL(v51, 4)(v51, v17, &local_c8, &local_98) /* likely */;
                if (v56 != 0) {
                    v33 = v56;
                    goto L_b98;
                }
                v33 = v56;
            L_b97:
                sub_1414e77a0(&local_98);
                local_98 = 0;
                v33 = 0;
            }
        L_b98:
            v57 = *(ptr_u *)(shadow_1 + 32);
            if (v57 != NULL) {
                sub_1414d8df0(v57, &local_c0);
                v10 = local_c0;
                v12 = (struct s_1414f0a40_36 *)local_b8;
            }
            if (shadow_2 == 0 || local_98 == 7) {
                if (v33 != 0) {
                    if (local_98 != 9) {
                        sub_1414d8df0(&local_c0, &local_98);
                    } else if ((uint8_t)v10 != 7) {
                        v58 = sub_141533150(&local_c0, v17);
                        if (v58 != 0) {
                            v59 = v58 + 32;
                            sub_1414fd6f0(&local_98, v17, v59, &local_c0);
                        } else {
                            v60 = 0;
                            sub_1414fd6f0(&local_98, v17, v60, &local_c0);
                        }
                    } else if (v12 == NULL) {
                        v61 = 0;
                        sub_1414fd6f0(&local_98, v17, v61, &local_c0);
                    } else {
                        v62 = sub_1413cda30(v12, *(uint64_u *)(*(uint64_u *)(v17->f0xe0_64 + 32) + 16));
                        if (v62 == 0) {
                            v63 = 0;
                        } else {
                            v64 = *(uint8_t *)(v62 + 106) >> 7 != 0 ? v62 : 0;
                            if (v64 == 0) {
                                v63 = 0;
                            } else {
                                v65 = (void *)(v64 + ((uint64_t)*(uint8_t *)(v64 + 109) << 2));
                                v66 = VCALL(v65, 1)(v65) /* likely */;
                                v63 = v66 == 0 ? 0 : v66 + 8;
                            }
                        }
                        sub_1414fd6f0(&local_98, v17, v63, &local_c0);
                    }
                    if (local_98 >= 5) {
                        sub_1414e77a0(&local_98);
                    }
                    v67 = local_e8;
                    v10 = local_c0;
                    v12 = (struct s_1414f0a40_36 *)local_b8;
                    v19 = local_e0;
                    v11 = v33;
                    goto L_b117;
                }
            }
            sub_1414e77a0(&local_c0);
            v68 = local_e0;
            local_c0 = 0;
            if (v68 < local_d8) {
                v69 = (void *)v68;
                do {
                    v70 = strchr(local_d0, (uint32_t)*(int8_t *)v69, v69) /* likely */;
                    v71 = local_d8;
                    v69 = (void *)local_e0;
                    if (v70 != 0) break;
                    v69 = v69 + 1;
                    local_e0 = (uint64_t)v69;
                } while ((uint64_t)v69 < v71);
                if (v68 == (uint64_t)v69 || (uint64_t)v69 > v71) {
                    v72 = *(ptr_u *)(local_c8 + 8);
                    v72->f0x58_32 = v72->f0x58_32 + 2;
                    v73 = (void *)v72 + 64;
                } else {
                    v73 = (struct s_1414f0a40_64 *)sub_1413c4fb0(*(uint64_u *)(local_c8 + 8), v68, v69 - v68);
                    v73->f0x18_32 = v73->f0x18_32 + 2;
                }
                v74 = (struct s_1414f0a40_67 *)local_c8;
                v75 = v74->f0x18_32;
                v74->f0x18_32 = v75 - 1;
                if (v75 == 1) {
                    sub_1413c5580(v74);
                }
                local_c8 = (uint64_t)v73;
                v76 = v73->f0x18_32;
                v73->f0x18_32 = v76 - 1;
                if (v76 == 1) {
                    sub_1413c5580(v73);
                }
                v77 = (struct s_1414f0a40_68 *)shadow_1;
                local_e0 = local_e0 + 1;
                v78 = (struct s_1414f0a40_69 *)v77->f0x20_64;
                if (v78 != NULL) {
                    sub_1414e77a0(v78);
                    v78->f0x0_8 = 0;
                }
                v79 = (void *)v77->f0x18_64;
                if (v79 != NULL) {
                    *(uint64_u *)v79 = 0;
                }
                v80 = (void *)shadow_3;
                if (v80 != NULL) {
                    v81 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24) + 312);
                    v81->f0x18_32 = v81->f0x18_32 + 1;
                    v82 = *(ptr_u *)v80;
                    v83 = v82->f0x18_32;
                    v82->f0x18_32 = v83 - 1;
                    if (v83 == 1) {
                        sub_1413c5580(v82);
                    }
                    *(ptr_u *)v80 = v81;
                }
            }
            if (local_98 >= 5) {
                sub_1414e77a0(&local_98);
            }
            v10 = (v10 & 0xffffffffffffff00) | 0;
            v12 = (struct s_1414f0a40_36 *)local_b8;
            v11 = 0;
            break;
        }
        v67 = v23;
    L_b117:
        v84 = *(uint64_u *)&g_1423a2fc0;
        if (local_a0 != v84) {
            if (v67 == 46) goto L_1414f1106;
        } else if (v67 == 58) {
            local_d0 = (uint64_t)":./";
            local_a0 = (uint64_t)":./";
            goto L_1414f1106;
        }
        if (v67 != 47) {
            local_e7 = 0;
            continue;
        }
        local_d0 = v84;
        local_a0 = v84;
        local_e7 = 0;
        continue;
    L_1414f1106:
        v85 = shadow_1 + 24;
        if (*(uint64_u *)v85 == 0) {
            local_e7 = 0;
        } else if ((uint8_t)v10 != 7) {
            local_e7 = 0;
        } else {
            if (v12 != NULL) {
                v86 = (struct s_1414f0a40_62 *)sub_1413cda30(v12, *(uint64_u *)(*(uint64_u *)(v17->f0xe0_64 + 32) + 16));
                if (v86 != NULL) {
                    v87 = v86->f0x6a_8 >> 7;
                    local_e7 = 0;
                    *(uint64_u *)*(uint64_u *)v85 = v87 != 0 ? (uint64_t)v86 : 0;
                    v19 = local_e0;
                    continue;
                }
            }
            v88 = *(ptr_u *)v85;
            local_e7 = 0;
            *(uint64_u *)v88 = 0;
            v19 = local_e0;
        }
    }
    v89 = (struct s_1414f0a40_70 *)shadow_1;
    if (v89->f0x18_64 != 0) {
        if ((uint8_t)v10 == 7) {
            if (v12 == NULL) {
                v90 = NULL;
            } else {
                v91 = (struct s_1414f0a40_71 *)sub_1413cda30(v12, *(uint64_u *)(*(uint64_u *)(v17->f0xe0_64 + 32) + 16));
                if (v91 == NULL) {
                    v90 = NULL;
                } else {
                    v90 = v91->f0x6a_8 >> 7 != 0 ? v91 : NULL;
                }
            }
            *(ptr_u *)v89->f0x18_64 = v90;
        }
    }
    v92 = (struct s_1414f0a40_72 *)v89->f0x20_64;
    if (v92 != NULL && (uint8_t)(v92->f0x0_8 - 6) >= 2) {
        v93 = v92->f0x0_8;
        if (v93 != 8 && v93 != 11) {
            sub_1414e77a0(v92);
            v92->f0x0_8 = 0;
        }
    }
    if (v11 != 0) {
        v94 = (struct s_1414d8df0_0 *)v89->f0x8_64;
        if (v94 != NULL) {
            sub_1414d8df0(v94, &local_c0);
            v10 = local_c0;
        }
        v95 = 1;
    } else {
        v95 = 0;
    }
    v96 = (struct s_1414f0a40_73 *)local_c8;
    v97 = v96->f0x18_32;
    v96->f0x18_32 = v97 - 1;
    if (v97 == 1) {
        sub_1413c5580(v96);
    }
    if ((uint8_t)v10 >= 5) {
        sub_1414e77a0(&local_c0);
    }
    return v95;
}
