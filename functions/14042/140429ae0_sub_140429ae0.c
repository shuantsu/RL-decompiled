/* sub_140429ae0 @ 0x140429ae0
 * 2008 bytes, 91 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140429b70 sub_140412290
 *   0x140429b95 sub_140412290
 *   0x140429baf sub_140426960
 *   0x140429be4 sub_140426960
 *   0x140429c0c memset (import)
 *   0x140429cfc (indirect)
 *   0x140429d30 memmove (import)
 *   0x140429d45 sub_1402d7bd0
 *   0x140429d6a sub_140324c10
 *   0x140429e3b (indirect)
 *   0x140429e64 memmove (import)
 *   0x140429e79 sub_1402d7bd0
 *   0x140429e9d sub_140324c10
 *   0x140429f66 sub_140412290
 *   0x140429f93 sub_140412290
 *   0x14042a0ce sub_14041f150
 *   0x14042a141 sub_14041f150
 *   0x14042a206 sub_140778060
 *   0x14042a232 sub_1403933c0
 *   0x14042a27a sub_1403933c0
 * structure: 47 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0d88 g_1423b0d88 read 8
 * interface:
 *   signature: void sub_140429ae0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140429ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_0) == 268, "");

struct s_140429ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_32) == 24, "");

struct s_140429ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_33) == 24, "");

struct s_140429ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_34) == 68, "");

struct s_140429ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_35) == 48, "");

struct s_140429ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_36) == 56, "");

struct s_140429ae0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_37) == 48, "");

struct s_140429ae0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140429ae0_38) == 56, "");

// 0x140429ae0 sub_140429ae0 (2008 bytes)
// likely: that there is no result (heuristic)
void sub_140429ae0(struct s_140429ae0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v10, *v14, *v15, *v21, *v25, *v33, *v37, *v38, *v42, *v46, *v53, *v54, *v56, *v58,
        *v65, *v66, *v75, *v76, *v83, *v87, *v96, *v100, *v109, *v110, *v111, *v112, *v117, *v118;
    uint64_t v3, v11, v12, v27, v28, v34, v35, v49, v50, v52, v61, v63, v67, v69, v71, v73, v74, v84,
        v85, v88, v90, v97, v98, v101, v103, v106, v108, v114, v116, v122, v124;
    int32_t v4, v5, v6, v7, v13, v22, v23, v29, v30, v36, v43, v44, v48, v51, v55, v57, v59, v60, v62,
        v64, v68, v70, v72, v79, v80, v86, v91, v92, v93, v99, v104, v105, v107, v113, v115, v120;
    uint32_t v8, v24, v26, v31, v45, v47, v81, v82, v89, v94, v95, v102;
    struct s_140429ae0_32 *v9;
    uint128_t v16, v17, v18, v19, v20, v39, v40, v41;
    struct s_140429ae0_33 *v32;
    uint8_t v77, v78, v119;
    struct s_140429ae0_34 *v121;
    struct s_140429ae0_35 *v123;
    struct s_140429ae0_37 *v125;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    local_58 = (uint64_t)&g_1423b0d20;
    local_50 = *(uint64_u *)&g_1423b0d30;
    local_48 = *(uint64_u *)&g_1423b0d48;
    local_40 = 0;
    local_38 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_58;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_68 = 0;
    local_60 = 0;
    v1 = (void *)sub_140412290(4, &g_1423b0d20, 1, a1->f0x70_32, 8);
    v2 = (void *)sub_140412290(4, &g_1423b0d20, 1, a1->f0xd0_32, 8);
    if ((int32_t)a1->f0x70_32 >= 1) {
        sub_140426960(a1, v1, v2, 0);
    }
    if ((int32_t)a1->f0x108_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            sub_140426960(a1, v1, v2, *(uint32_u *)(a1->f0x100_64 + v3));
            v5 = v4 + 1;
            v3 = __clobbered_r11 + 4;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x108_32);
    }
    if (a2 != 0) {
        memset(v2, 0, (int64_t)(int32_t)a1->f0xd0_32 << 2) /* likely */;
    }
    v6 = a1->f0xd0_32;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
        v9 = (void *)a1 + 200;
    } else {
        v10 = v2;
        v11 = 0;
        v12 = 0;
        v8 = 0;
        v13 = 0;
        do {
            if (*(uint32_u *)v10 != -1) {
                v14 = (void *)a1->f0xc8_64;
                v15 = v14 + v11;
                v16 = *(uint128_u *)(v15 + 16);
                v17 = *(uint128_u *)(v15 + 32);
                v18 = *(uint128_u *)(v15 + 48);
                v19 = *(uint128_u *)(v15 + 64);
                v20 = *(uint128_u *)(v15 + 80);
                v21 = v14 + v12;
                *(uint128_u *)v21 = *(uint128_u *)v15;
                *(uint128_u *)(v21 + 16) = v16;
                *(uint128_u *)(v21 + 32) = v17;
                *(uint128_u *)(v21 + 48) = v18;
                *(uint128_u *)(v21 + 64) = v19;
                *(uint128_u *)(v21 + 80) = v20;
                *(uint32_u *)v10 = v8;
                v12 = v12 + 96;
                v8 = v8 + 1;
            }
            v22 = v13 + 1;
            v23 = a1->f0xd0_32;
            v10 = v10 + 4;
            v11 = v11 + 96;
            v13 = v22;
        } while (v13 < v23);
        v7 = v23;
        v9 = (void *)a1 + 200;
    }
    v24 = v7 - v8;
    v25 = *(ptr_u *)&g_1423b0d88;
    if (v25 != NULL) {
        VCALL(v25, 2)(v25, v9->f0x10_64, v9, v8, v24, 0xffffffff, 96, sub_140421190, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    v26 = v9->f0x8_32 - v24;
    if (v26 != v8) {
        memmove((int64_t)(int32_t)v8 * 96 + v9->f0x0_64, (int64_t)v7 * 96 + v9->f0x0_64, (int64_t)(int32_t)(v26 - v8) * 96) /* likely */;
    }
    v9->f0x8_32 = v9->f0x8_32 - v24;
    v27 = sub_1402d7bd0(v9->f0x8_32, v9->f0xc_32, 96);
    if ((uint32_t)v27 != v9->f0xc_32) {
        v9->f0xc_32 = v27;
        v28 = v9->f0x0_64;
        if (v28 != 0 || (int32_t)v27 >= 1) {
            v9->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 5, 8) /* likely */;
        }
    }
    v29 = a1->f0x70_32;
    if (v29 < 1) {
        v30 = v29;
        v31 = 0;
        v32 = (void *)a1 + 104;
    } else {
        v33 = v1;
        v34 = 0;
        v35 = 0;
        v31 = 0;
        v36 = 0;
        do {
            if (*(uint32_u *)v33 != -1) {
                v37 = (void *)a1->f0x68_64;
                v38 = v37 + v34;
                v39 = *(uint128_u *)(v38 + 16);
                v40 = *(uint128_u *)(v38 + 32);
                v41 = *(uint128_u *)(v38 + 48);
                v42 = v37 + v35;
                *(uint128_u *)v42 = *(uint128_u *)v38;
                *(uint128_u *)(v42 + 16) = v39;
                *(uint128_u *)(v42 + 32) = v40;
                *(uint128_u *)(v42 + 48) = v41;
                *(uint32_u *)v33 = v31;
                v35 = v35 + 64;
                v31 = v31 + 1;
            }
            v43 = v36 + 1;
            v44 = a1->f0x70_32;
            v33 = v33 + 4;
            v34 = v34 + 64;
            v36 = v43;
        } while (v36 < v44);
        v30 = v44;
        v32 = (void *)a1 + 104;
    }
    v45 = v30 - v31;
    v46 = *(ptr_u *)&g_1423b0d88;
    if (v46 != NULL) {
        VCALL(v46, 2)(v46, v32->f0x10_64, v32, v31, v45, 0xffffffff, 64, sub_140421180, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    v47 = v32->f0x8_32 - v45;
    if (v47 != v31) {
        memmove(((int64_t)(int32_t)v31 << 6) + v32->f0x0_64, ((int64_t)v30 << 6) + v32->f0x0_64, (int64_t)(int32_t)(v47 - v31) << 6) /* likely */;
    }
    v32->f0x8_32 = v32->f0x8_32 - v45;
    v48 = (uint32_t)sub_1402d7bd0(v32->f0x8_32, v32->f0xc_32, 64);
    if ((uint32_t)v48 != v32->f0xc_32) {
        v32->f0xc_32 = v48;
        v49 = v32->f0x0_64;
        if (v49 != 0 || v48 >= 1) {
            v32->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 << 6), 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v50 = 0;
        v51 = 0;
        do {
            v52 = a1->f0x68_64 + v50;
            v53 = (void *)(v52 + 20);
            *(uint32_u *)v53 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)v53 << 2));
            v54 = (void *)(v52 + 40);
            v55 = *(uint32_u *)v54;
            if (v55 != -1) {
                *(uint32_u *)v54 = *(uint32_u *)(v1 + ((int64_t)v55 << 2));
            }
            v56 = (void *)(v52 + 36);
            v57 = *(uint32_u *)v56;
            if (v57 != -1) {
                *(uint32_u *)v56 = *(uint32_u *)(v1 + ((int64_t)v57 << 2));
            }
            v58 = (void *)(v52 + 44);
            v59 = *(uint32_u *)v58;
            if (v59 != -1) {
                *(uint32_u *)v58 = *(uint32_u *)(v1 + ((int64_t)v59 << 2));
            }
            v60 = v51 + 1;
            v50 = v50 + 64;
            v51 = v60;
        } while (v51 < (int32_t)a1->f0x70_32);
    }
    if ((int32_t)a1->f0x108_32 >= 1) {
        v61 = 0;
        v62 = 0;
        do {
            v63 = a1->f0x100_64 + v61;
            *(uint32_u *)v63 = *(uint32_u *)(v1 + ((int64_t)*(int32_u *)v63 << 2));
            v64 = v62 + 1;
            v61 = v61 + 4;
            v62 = v64;
        } while (v62 < (int32_t)a1->f0x108_32);
    }
    v65 = (void *)sub_140412290(4, &g_1423b0d20, 1, a1->f0xa0_32, 8);
    v66 = (void *)sub_140412290(4, &g_1423b0d20, 1, a1->f0xb8_32, 8);
    if ((int32_t)a1->f0xd0_32 >= 1) {
        v67 = 0;
        v68 = 0;
        do {
            v69 = a1->f0xc8_64 + v67;
            *(uint32_u *)(v65 + ((int64_t)*(int32_u *)(v69 + 16) << 2)) = 0;
            *(uint32_u *)(v65 + ((int64_t)*(int32_u *)(v69 + 20) << 2)) = 0;
            *(uint32_u *)(v65 + ((int64_t)*(int32_u *)(v69 + 24) << 2)) = 0;
            *(uint32_u *)(v66 + ((int64_t)*(int32_u *)(v69 + 12) << 2)) = 0;
            v70 = v68 + 1;
            v67 = v67 + 96;
            v68 = v70;
        } while (v68 < (int32_t)a1->f0xd0_32);
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v71 = 0;
        v72 = 0;
        do {
            v73 = a1->f0x68_64 + v71;
            v74 = *(int32_u *)(v73 + 16);
            v75 = (void *)(v73 + 54);
            if (*(uint8_t *)v75 != 0) {
                v76 = (void *)(a1->f0x80_64 + v74 * 24);
                v77 = 0;
                do {
                    *(uint32_u *)(v66 + ((int64_t)*(int32_u *)v76 << 2)) = 0;
                    v78 = v77 + 1;
                    v76 = v76 + 24;
                    v77 = v78;
                } while (v77 < *(uint8_t *)v75);
            }
            v79 = v72 + 1;
            v71 = v71 + 64;
            v72 = v79;
        } while (v72 < (int32_t)a1->f0x70_32);
    }
    v80 = a1->f0xb8_32;
    if (v80 < 1) {
        v81 = v80;
        v82 = 0;
    } else {
        v83 = v66;
        v84 = 0;
        v85 = 0;
        v82 = 0;
        v86 = 0;
        do {
            if (*(uint32_u *)v83 != -1) {
                v87 = (void *)a1->f0xb0_64;
                v88 = v84 + (uint64_t)v87;
                v89 = *(uint32_u *)(v88 + 8);
                v90 = v85 + (uint64_t)v87;
                *(uint64_u *)v90 = *(uint64_u *)v88;
                *(uint32_u *)(v90 + 8) = v89;
                *(uint32_u *)v83 = v82;
                v85 = v85 + 12;
                v82 = v82 + 1;
            }
            v91 = v86 + 1;
            v92 = a1->f0xb8_32;
            v83 = v83 + 4;
            v84 = v84 + 12;
            v86 = v91;
        } while (v86 < v92);
        v81 = v92;
    }
    sub_14041f150((void *)a1 + 176, v82, v81 - v82);
    v93 = a1->f0xa0_32;
    if (v93 < 1) {
        v94 = v93;
        v95 = 0;
    } else {
        v96 = v65;
        v97 = 0;
        v98 = 0;
        v95 = 0;
        v99 = 0;
        do {
            if (*(uint32_u *)v96 != -1) {
                v100 = (void *)a1->f0x98_64;
                v101 = v97 + (uint64_t)v100;
                v102 = *(uint32_u *)(v101 + 8);
                v103 = v98 + (uint64_t)v100;
                *(uint64_u *)v103 = *(uint64_u *)v101;
                *(uint32_u *)(v103 + 8) = v102;
                *(uint32_u *)v96 = v95;
                v98 = v98 + 12;
                v95 = v95 + 1;
            }
            v104 = v99 + 1;
            v105 = a1->f0xa0_32;
            v96 = v96 + 4;
            v97 = v97 + 12;
            v99 = v104;
        } while (v99 < v105);
        v94 = v105;
    }
    sub_14041f150((void *)a1 + 152, v95, v94 - v95);
    if ((int32_t)a1->f0xd0_32 < 1) {
        v106 = __clobbered_r8;
    } else {
        v106 = 0;
        v107 = 0;
        do {
            v108 = a1->f0xc8_64 + v106;
            v109 = (void *)(v108 + 16);
            *(uint32_u *)v109 = *(uint32_u *)(v65 + ((int64_t)*(int32_u *)v109 << 2));
            v110 = (void *)(v108 + 20);
            *(uint32_u *)v110 = *(uint32_u *)(v65 + ((int64_t)*(int32_u *)v110 << 2));
            v111 = (void *)(v108 + 24);
            *(uint32_u *)v111 = *(uint32_u *)(v65 + ((int64_t)*(int32_u *)v111 << 2));
            v112 = (void *)(v108 + 12);
            *(uint32_u *)v112 = *(uint32_u *)(v66 + ((int64_t)*(int32_u *)v112 << 2));
            v113 = v107 + 1;
            v106 = v106 + 96;
            v107 = v113;
        } while (v107 < (int32_t)a1->f0xd0_32);
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v114 = 0;
        v115 = 0;
        do {
            v116 = a1->f0x68_64 + v114;
            v117 = (void *)(a1->f0x80_64 + (int64_t)*(int32_u *)(v116 + 16) * 24);
            v106 = (v106 & 0xffffffffffffff00) | 0;
            v118 = (void *)(v116 + 54);
            if (*(uint8_t *)v118 == 0) goto continue_b77;
            do {
                *(uint32_u *)v117 = *(uint32_u *)(v66 + ((int64_t)*(int32_u *)v117 << 2));
                v119 = (uint8_t)v106 + 1;
                v106 = (v106 & 0xffffffffffffff00) | v119;
                v117 = v117 + 24;
            } while (v119 < *(uint8_t *)v118);
        continue_b77:
            v120 = v115 + 1;
            v114 = v114 + 64;
            v115 = v120;
        } while (v115 < (int32_t)a1->f0x70_32);
    }
    sub_140778060(a1);
    v121 = (struct s_140429ae0_34 *)local_58;
    if (v121 != NULL && local_40 == 0) {
        local_40 = 1;
        v121->f0x40_32 = v121->f0x40_32 - 1;
        v122 = local_48;
        v123 = (struct s_140429ae0_35 *)local_58;
        if (v122 != v123->f0x28_64) {
            sub_1403933c0(v123, v122);
            v123 = (struct s_140429ae0_35 *)local_58;
        }
        v123->f0x10_64 = local_50;
        *(uint64_u *)(local_58 + 48) = local_38;
        local_50 = 0;
        v121 = (struct s_140429ae0_34 *)local_58;
    }
    if (v121 != NULL && local_40 == 0) {
        local_40 = 1;
        v121->f0x40_32 = v121->f0x40_32 - 1;
        v124 = local_48;
        v125 = (struct s_140429ae0_37 *)local_58;
        if (v124 != v125->f0x28_64) {
            sub_1403933c0(v125, v124);
            v125 = (struct s_140429ae0_37 *)local_58;
        }
        v125->f0x10_64 = local_50;
        *(uint64_u *)(local_58 + 48) = local_38;
    }
    return;
}
