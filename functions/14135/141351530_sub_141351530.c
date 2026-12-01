/* sub_141351530 @ 0x141351530
 * 1698 bytes, 54 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 1 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141351530(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141351530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141351530_32 * */
    uint64_t f0x18_64; /* struct s_141351530_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351530_0) == 68, "");

struct s_141351530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351530_32) == 256, "");

struct s_141351530_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351530_33) == 256, "");

// 0x141351530 sub_141351530 (1698 bytes)
// likely: that there is no result (heuristic)
void sub_141351530(struct s_141351530_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v72, v73, v74, v76, v77, v78, v80, v83, v84, v85, v86, v89, v90, v91,
        v92, v95, v96, v97, v98, v101, v103, v104, v105, v108, v109, v110, v111, v113, v114, v117, v118,
        v120, v121, v123, v124, v127, v129, v132;
    uint32_t v5, v9, v11, v13, v14, v16, v18, v19, v20, v22, v23, v24, v26, v27, v29, v30, v31, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v43, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v57,
        v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71;
    struct s_141351530_33 *v7, *v10, *v15, *v21, *v28, *v38, *v49, *v64;
    struct s_141351530_32 *v8, *v12, *v17, *v25, *v32, *v44, *v56;
    void *v75, *v102, *v112, *v128;
    float v79, v81, v87, v88, v93, v94, v99, v100, v106, v107, v115, v119, v122, v125, v126, v130, v131;
    bool v82, v116;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t local_8[8];

    v1 = a1->f0x0_64;
    v2 = a1->f0x40_32 != 0 ? 1 : a1->f0x2c_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = v2 - 1;
    if (v6 <= 7) {
        switch (v6) {
        case 0:
            v7 = (struct s_141351530_33 *)a1->f0x18_64;
            local_48 = *(uint32_u *)a1->f0x10_64;
            if (v7 != NULL) {
                local_28 = v7->f0x0_32;
            }
            break;
        case 1:
            v8 = (struct s_141351530_32 *)a1->f0x10_64;
            v9 = v8->f0xc_32;
            v10 = (struct s_141351530_33 *)a1->f0x18_64;
            local_48 = v8->f0x0_32;
            local_44 = v9;
            if (v10 != NULL) {
                v11 = v10->f0xc_32;
                local_28 = v10->f0x0_32;
                local_24 = v11;
            }
            break;
        case 2:
            v12 = (struct s_141351530_32 *)a1->f0x10_64;
            v13 = v12->f0x10_32;
            local_48 = v12->f0x0_32;
            v14 = v12->f0x20_32;
            v15 = (struct s_141351530_33 *)a1->f0x18_64;
            local_44 = v13;
            local_40 = v14;
            if (v15 != NULL) {
                v16 = v15->f0x10_32;
                local_28 = v15->f0x0_32;
                local_20 = v15->f0x20_32;
                local_24 = v16;
            }
            break;
        case 3:
            v17 = (struct s_141351530_32 *)a1->f0x10_64;
            v18 = v17->f0x14_32;
            local_48 = v17->f0x0_32;
            v19 = v17->f0x28_32;
            local_44 = v18;
            v20 = v17->f0x3c_32;
            v21 = (struct s_141351530_33 *)a1->f0x18_64;
            local_40 = v19;
            local_3c = v20;
            if (v21 != NULL) {
                v22 = v21->f0x14_32;
                local_28 = v21->f0x0_32;
                v23 = v21->f0x28_32;
                local_24 = v22;
                v24 = v21->f0x3c_32;
                local_20 = v23;
                local_1c = v24;
            }
            break;
        case 4:
            v25 = (struct s_141351530_32 *)a1->f0x10_64;
            v26 = v25->f0x18_32;
            local_48 = v25->f0x0_32;
            local_40 = v25->f0x30_32;
            v27 = v25->f0x60_32;
            local_44 = v26;
            v28 = (struct s_141351530_33 *)a1->f0x18_64;
            local_3c = v25->f0x48_32;
            local_38 = v27;
            if (v28 != NULL) {
                v29 = v28->f0x18_32;
                local_28 = v28->f0x0_32;
                local_20 = v28->f0x30_32;
                v30 = v28->f0x60_32;
                local_24 = v29;
                v31 = v28->f0x48_32;
                local_18 = v30;
                local_1c = v31;
            }
            break;
        case 5:
            v32 = (struct s_141351530_32 *)a1->f0x10_64;
            v33 = v32->f0x1c_32;
            local_48 = v32->f0x0_32;
            v34 = v32->f0x38_32;
            local_44 = v33;
            v35 = v32->f0x54_32;
            local_40 = v34;
            v36 = v32->f0x70_32;
            local_3c = v35;
            v37 = v32->f0x8c_32;
            v38 = (struct s_141351530_33 *)a1->f0x18_64;
            local_38 = v36;
            local_34 = v37;
            if (v38 != NULL) {
                v39 = v38->f0x1c_32;
                local_28 = v38->f0x0_32;
                v40 = v38->f0x38_32;
                local_24 = v39;
                v41 = v38->f0x54_32;
                local_20 = v40;
                v42 = v38->f0x70_32;
                local_1c = v41;
                v43 = v38->f0x8c_32;
                local_18 = v42;
                local_14 = v43;
            }
            break;
        case 6:
            v44 = (struct s_141351530_32 *)a1->f0x10_64;
            v45 = v44->f0x20_32;
            local_48 = v44->f0x0_32;
            local_40 = v44->f0x40_32;
            v46 = v44->f0x80_32;
            local_44 = v45;
            v47 = v44->f0x60_32;
            local_38 = v46;
            v48 = v44->f0xc0_32;
            local_3c = v47;
            v49 = (struct s_141351530_33 *)a1->f0x18_64;
            local_34 = v44->f0xa0_32;
            local_30 = v48;
            if (v49 != NULL) {
                v50 = v49->f0x20_32;
                local_28 = v49->f0x0_32;
                v51 = v49->f0x40_32;
                local_24 = v50;
                v52 = v49->f0x60_32;
                local_20 = v51;
                v53 = v49->f0x80_32;
                local_1c = v52;
                v54 = v49->f0xa0_32;
                local_18 = v53;
                v55 = v49->f0xc0_32;
                local_14 = v54;
                local_10 = v55;
            }
            break;
        case 7:
            v56 = (struct s_141351530_32 *)a1->f0x10_64;
            v57 = v56->f0x24_32;
            local_48 = v56->f0x0_32;
            v58 = v56->f0x48_32;
            local_44 = v57;
            v59 = v56->f0x6c_32;
            local_40 = v58;
            v60 = v56->f0x90_32;
            local_3c = v59;
            v61 = v56->f0xb4_32;
            local_38 = v60;
            v62 = v56->f0xd8_32;
            local_34 = v61;
            v63 = v56->f0xfc_32;
            v64 = (struct s_141351530_33 *)a1->f0x18_64;
            local_30 = v62;
            local_2c = v63;
            if (v64 != NULL) {
                v65 = v64->f0x0_32;
                local_24 = v64->f0x24_32;
                v66 = v64->f0x6c_32;
                local_28 = v65;
                v67 = v64->f0x48_32;
                local_1c = v66;
                v68 = v64->f0xb4_32;
                local_20 = v67;
                v69 = v64->f0x90_32;
                local_14 = v68;
                v70 = v64->f0xfc_32;
                local_18 = v69;
                v71 = v64->f0xd8_32;
                local_c = v70;
                local_10 = v71;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (a1->f0x18_64 != 0) {
        if (v4 < 4) {
            v72 = 0;
            v73 = 0;
        } else {
            v74 = ((v4 - 4) >> 2) + 1;
            v73 = 0;
            v75 = (void *)(v3 + 4);
            v76 = v74;
            do {
                v77 = (uint64_t)local_8 + (v73 << 2);
                v78 = v77 - 64;
                v79 = *(float_u *)v78;
                v80 = v1 - v3 + (uint64_t)v75;
                v81 = v79 * *(float_u *)(v80 - 4);
                *(float_u *)v78 = v79 + *(float_u *)(v77 - 32);
                v82 = v5 == 0;
                if (!v82) {
                    v81 = v81 + *(float_u *)(v75 - 4);
                }
                v83 = v73 + 1;
                *(float_u *)(v75 - 4) = v81;
                v84 = v83 < v2 ? v83 : 0;
                v85 = (uint64_t)local_8 + (v84 << 2);
                v86 = v85 - 64;
                v87 = *(float_u *)v86;
                v88 = v87 * *(float_u *)v80;
                *(float_u *)v86 = v87 + *(float_u *)(v85 - 32);
                if (!v82) {
                    v88 = v88 + *(float_u *)v75;
                }
                v89 = v84 + 1;
                *(float_u *)v75 = v88;
                v90 = v89 < v2 ? v89 : 0;
                v91 = (uint64_t)local_8 + (v90 << 2);
                v92 = v91 - 64;
                v93 = *(float_u *)v92;
                v94 = v93 * *(float_u *)(v80 + 4);
                *(float_u *)v92 = v93 + *(float_u *)(v91 - 32);
                if (!v82) {
                    v94 = v94 + *(float_u *)(v75 + 4);
                }
                v95 = v90 + 1;
                *(float_u *)(v75 + 4) = v94;
                v96 = v95 < v2 ? v95 : 0;
                v97 = (uint64_t)local_8 + (v96 << 2);
                v98 = v97 - 64;
                v99 = *(float_u *)v98;
                v100 = v99 * *(float_u *)(v80 + 8);
                *(float_u *)v98 = v99 + *(float_u *)(v97 - 32);
                if (!v82) {
                    v100 = v100 + *(float_u *)(v75 + 8);
                }
                v101 = v96 + 1;
                *(float_u *)(v75 + 8) = v100;
                v73 = v101 < v2 ? v101 : 0;
                v75 = v75 + 16;
                v76 = v76 - 1;
            } while (v76 != 0);
            v72 = v74 << 2;
        }
        if (v72 >= v4) {
            return;
        }
        v102 = (void *)(v3 + (v72 << 2));
        v103 = v4 - v72;
        do {
            v104 = (uint64_t)local_8 + (v73 << 2);
            v105 = v104 - 64;
            v106 = *(float_u *)v105;
            v107 = v106 * *(float_u *)(v102 + (v1 - v3));
            *(float_u *)v105 = v106 + *(float_u *)(v104 - 32);
            if (v5 != 0) {
                v107 = v107 + *(float_u *)v102;
            }
            v108 = v73 + 1;
            *(float_u *)v102 = v107;
            v73 = v108 < v2 ? v108 : 0;
            v102 = v102 + 4;
            v103 = v103 - 1;
        } while (v103 != 0);
    } else {
        if (v4 < 4) {
            v109 = 0;
            v110 = 0;
        } else {
            v111 = ((v4 - 4) >> 2) + 1;
            v110 = 0;
            v112 = (void *)(v3 + 4);
            v113 = v111;
            do {
                v114 = v1 - v3 + (uint64_t)v112;
                v115 = *(float_u *)(local_8 + (v110 << 2) - 64) * *(float_u *)(v114 - 4);
                v116 = v5 == 0;
                if (!v116) {
                    v115 = v115 + *(float_u *)(v112 - 4);
                }
                v117 = v110 + 1;
                *(float_u *)(v112 - 4) = v115;
                v118 = v117 < v2 ? v117 : 0;
                v119 = *(float_u *)(local_8 + (v118 << 2) - 64) * *(float_u *)v114;
                if (!v116) {
                    v119 = v119 + *(float_u *)v112;
                }
                v120 = v118 + 1;
                *(float_u *)v112 = v119;
                v121 = v120 < v2 ? v120 : 0;
                v122 = *(float_u *)(local_8 + (v121 << 2) - 64) * *(float_u *)(v114 + 4);
                if (!v116) {
                    v122 = v122 + *(float_u *)(v112 + 4);
                }
                v123 = v121 + 1;
                *(float_u *)(v112 + 4) = v122;
                v124 = v123 < v2 ? v123 : 0;
                v125 = *(float_u *)(local_8 + (v124 << 2) - 64) * *(float_u *)(v114 + 8);
                if (v116) {
                    v126 = v125;
                } else {
                    v126 = v125 + *(float_u *)(v112 + 8);
                }
                v127 = v124 + 1;
                *(float_u *)(v112 + 8) = v126;
                v110 = v127 < v2 ? v127 : 0;
                v112 = v112 + 16;
                v113 = v113 - 1;
            } while (v113 != 0);
            v109 = v111 << 2;
        }
        if (v109 >= v4) {
            return;
        }
        v128 = (void *)(v3 + (v109 << 2));
        v129 = v4 - v109;
        do {
            v130 = *(float_u *)(local_8 + (v110 << 2) - 64) * *(float_u *)(v128 + (v1 - v3));
            if (v5 == 0) {
                v131 = v130;
            } else {
                v131 = v130 + *(float_u *)v128;
            }
            v132 = v110 + 1;
            *(float_u *)v128 = v131;
            v110 = v132 < v2 ? v132 : 0;
            v128 = v128 + 4;
            v129 = v129 - 1;
        } while (v129 != 0);
    }
    return;
}
