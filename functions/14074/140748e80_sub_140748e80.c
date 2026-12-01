/* sub_140748e80 @ 0x140748e80
 * 2268 bytes, 40 blocks, 549 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140749164 sub_140748d30
 *   0x1407496c0 sub_140748090
 *   0x1407496cd sub_1407481e0
 *   0x1407496da sub_140748370
 *   0x1407496e7 sub_140748530
 *   0x1407496f4 sub_140748700
 *   0x140749701 sub_140748900
 *   0x14074970e sub_140748b10
 *   0x14074974e __security_check_cookie
 * structure: 7 ifs, 2 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141c8edaf g_141c8edaf read|addr|indexed 1
 * interface:
 *   signature: void sub_140748e80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748e80_1) == 64, "");

// 0x140748e80 sub_140748e80 (2268 bytes)
// likely: that there is no result (heuristic)
void sub_140748e80(void *a1, struct s_140748e80_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v136;
    uint64_t v3, v77, v80, v135;
    int32_t v4, v74, v133, v137, v140;
    uint8_t v5, v139;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v78, v79, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v138, v141,
        v142, v143, v144;
    uint128_t v7;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_148[4];
    uint8_t local_144[252];

    local_158 = (uint64_t)a2;
    local_15c = a3;
    if ((uint32_t)a3 != 1) {
        local_168 = (int64_t)(int32_t)(a3 << 3) + 5398653864;
        v1 = (void *)local_168;
        local_174 = 8;
        local_178 = 8;
        local_170 = (uint64_t)local_144;
        v2 = a1 + 4;
        v3 = (uint64_t)local_144;
        v4 = 8;
        do {
            v5 = *(uint8_t *)v1;
            if (v5 > 8) goto continue_b20;
            switch ((uint64_t)v5) {
            case 0:
                v4 = local_178;
                goto continue_b20;
            case 1:
                v6 = (int32_t)*(int16_u *)(v2 - 4) << 2;
                v7 = ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6));
                *(uint128_u *)(v3 - 4) = v7;
                *(uint128_u *)(v3 + 12) = v7;
                v4 = local_178;
                goto continue_b20;
            case 2:
                v8 = *(int16_u *)(v2 - 2);
                v9 = (int32_t)*(int16_u *)(v2 - 4) << 13;
                v10 = v8 * 9633;
                v11 = v8 * 0xffffe333;
                v12 = v10 - v8 * 3196;
                v13 = v8 * 0x300b + v12 + v11;
                v14 = v11 + v10;
                *(uint32_u *)(v3 - 4) = (int32_t)(v9 + 1024 + v13) >> 11;
                *(uint32_u *)(v3 + 24) = (int32_t)(v9 - v13 + 1024) >> 11;
                *(uint32_u *)v3 = (int32_t)(v10 + 1024 + v9) >> 11;
                *(uint32_u *)(v3 + 20) = (int32_t)(v9 - v10 + 1024) >> 11;
                *(uint32_u *)(v3 + 4) = (int32_t)(v12 + 1024 + v9) >> 11;
                *(uint32_u *)(v3 + 16) = (int32_t)(v9 - v12 + 1024) >> 11;
                *(uint32_u *)(v3 + 12) = (int32_t)(v9 - v14 + 1024) >> 11;
                v15 = (int32_t)(v14 + 1024 + v9) >> 11;
                goto L_b17;
            case 3:
                v16 = *(int16_u *)v2;
                v17 = v16 * 4433;
                v18 = v16 * 6270;
                v19 = (int32_t)*(int16_u *)(v2 - 4) << 13;
                v20 = v19 - v18 - v17;
                v21 = v19 + v17;
                v22 = *(int16_u *)(v2 - 2);
                v23 = v22 * 9633;
                v24 = v19 - v17;
                v25 = v19 + v18 + v17;
                v26 = v22 * 0xffffe333;
                v27 = v23 - v22 * 3196;
                v28 = v22 * 0x300b + v27 + v26;
                v29 = v26 + v23;
                v3 = local_170;
                *(uint32_u *)(v3 - 4) = (int32_t)(v28 + 1024 + v25) >> 11;
                *(uint32_u *)v3 = (int32_t)(v23 + 1024 + v21) >> 11;
                *(uint32_u *)(v3 + 24) = (int32_t)(v25 - v28 + 1024) >> 11;
                *(uint32_u *)(v3 + 4) = (int32_t)(v27 + 1024 + v24) >> 11;
                *(uint32_u *)(v3 + 16) = (int32_t)(v24 - v27 + 1024) >> 11;
                *(uint32_u *)(v3 + 20) = (int32_t)(v21 - v23 + 1024) >> 11;
                *(uint32_u *)(v3 + 12) = (int32_t)(v20 - v29 + 1024) >> 11;
                v30 = (int32_t)(v29 + 1024 + v20) >> 11;
                *(uint32_u *)(v3 + 8) = v30;
                goto L_b18;
            case 4:
                sub_140748d30(v3 - 4, v2 - 4);
                goto L_b18;
            case 5:
                v31 = *(int16_u *)(v2 + 2);
                v32 = *(int16_u *)(v2 - 2);
                v33 = *(int16_u *)(v2 + 4);
                v34 = *(int16_u *)v2;
                v35 = *(int16_u *)(v2 - 4);
                v36 = v34 * 4433;
                v37 = v34 * 6270;
                v38 = v32 * 0xffffe333;
                v39 = (v33 + v35) << 13;
                v40 = (v31 + v32) * 9633;
                v41 = (v35 - v33) << 13;
                v42 = v41 + v36;
                v43 = v39 + v37 + v36;
                v44 = v41 - v36;
                v45 = v39 - v37 - v36;
                v46 = v31 * 0xffffadfd;
                v47 = v40 - v31 * 0x3ec5;
                v48 = v47 + v38;
                v49 = v40 - v32 * 3196;
                v50 = v31 * 0x6254 + v47 + v46;
                v51 = v49 + v46;
                v3 = local_170;
                v52 = v32 * 0x300b + v49 + v38;
                *(uint32_u *)(v3 - 4) = (int32_t)(v43 + 1024 + v52) >> 11;
                *(uint32_u *)(v3 + 24) = (int32_t)(v43 - v52 + 1024) >> 11;
                *(uint32_u *)v3 = (int32_t)(v42 + 1024 + v50) >> 11;
                *(uint32_u *)(v3 + 20) = (int32_t)(v42 - v50 + 1024) >> 11;
                *(uint32_u *)(v3 + 4) = (int32_t)(v44 + 1024 + v51) >> 11;
                *(uint32_u *)(v3 + 16) = (int32_t)(v44 - v51 + 1024) >> 11;
                *(uint32_u *)(v3 + 12) = (int32_t)(v45 - v48 + 1024) >> 11;
                v53 = (int32_t)(v45 + 1024 + v48) >> 11;
                *(uint32_u *)(v3 + 8) = v53;
                goto L_b18;
            case 6:
                v54 = *(int16_u *)(v2 - 2);
                v55 = *(int16_u *)(v2 + 2);
                v56 = *(int16_u *)(v2 + 4);
                v57 = *(int16_u *)(v2 + 6);
                v58 = *(int16_u *)v2;
                v59 = *(int16_u *)(v2 - 4);
                v60 = v58 * 4433;
                v61 = v58 * 6270;
                v62 = v54 * 0xffffe333;
                v63 = (v56 + v59) << 13;
                v64 = (v59 - v56) << 13;
                v65 = v61 + v63 + v60;
                v66 = v57 + v54;
                v67 = v64 + v60;
                v68 = (v55 + v66) * 9633;
                v69 = (v57 + v55) * 0xffffadfd;
                v70 = v68 - v55 * 0x3ec5;
                v3 = local_170;
                v71 = v68 - v66 * 3196;
                v72 = v54 * 0x300b + v71 + v62;
                *(uint32_u *)(v3 - 4) = (int32_t)(v65 + 1024 + v72) >> 11;
                v73 = v70 + v55 * 0x6254 + v69;
                v74 = v67 + 1024 + v73;
                v75 = v67;
                v76 = v73;
                v77 = v64 - v60;
                v78 = v57 * 0x41b3 + v71 + v69;
                v79 = (int32_t)(v65 - v72 + 1024) >> 11;
                v80 = v63 - v61 - v60;
                v81 = v70 + v62;
                break;
            case 7:
                v82 = *(int16_u *)(v2 - 2);
                v83 = *(int16_u *)v2;
                v84 = *(int16_u *)(v2 + 8);
                v85 = *(int16_u *)(v2 + 2);
                v86 = *(int16_u *)(v2 - 4);
                v87 = v82 * 0xffffe333;
                v88 = (v84 + v83) * 4433;
                v89 = v88 - v84 * 0x3b21;
                v90 = *(int16_u *)(v2 + 4);
                v91 = v83 * 6270 + v88;
                v92 = (v86 - v90) << 13;
                v93 = (v90 + v86) << 13;
                v94 = v89 + v92;
                v95 = *(int16_u *)(v2 + 6);
                v96 = v91 + v93;
                v97 = v95 + v82;
                v98 = (v97 + v85) * 9633;
                v99 = (v95 + v85) * 0xffffadfd;
                v100 = v98 - v85 * 0x3ec5;
                v3 = local_170;
                v101 = v98 - v97 * 3196;
                v102 = v82 * 0x300b + v101 + v87;
                v103 = v100 + v85 * 0x6254 + v99;
                *(uint32_u *)(v3 - 4) = (int32_t)(v96 + 1024 + v102) >> 11;
                v74 = v103 + 1024 + v94;
                v75 = v94;
                v76 = v103;
                v77 = v92 - v89;
                v78 = v95 * 0x41b3 + v101 + v99;
                v79 = (int32_t)(v96 - v102 + 1024) >> 11;
                v80 = v93 - v91;
                v81 = v100 + v87;
                break;
            case 8:
                v104 = *(int16_u *)(v2 + 2);
                v105 = *(int16_u *)v2;
                v106 = *(int16_u *)(v2 + 8);
                v107 = *(int16_u *)(v2 + 6);
                v108 = *(int16_u *)(v2 - 2);
                v109 = *(int16_u *)(v2 - 4);
                v110 = (v106 + v105) * 4433;
                v111 = v110 - v106 * 0x3b21;
                v112 = *(int16_u *)(v2 + 4);
                v113 = v105 * 6270 + v110;
                v114 = (v112 + v109) << 13;
                v115 = (v109 - v112) << 13;
                v116 = v113 + v114;
                v117 = v111 + v115;
                local_160 = v114 - v113;
                v118 = v115 - v111;
                v119 = v107 + v108;
                v120 = *(int16_u *)(v2 + 10);
                v121 = v120 + v104;
                v122 = (v119 + v121) * 9633;
                v123 = (v120 + v108) * 0xffffe333;
                v124 = (v107 + v104) * 0xffffadfd;
                v125 = v122 - v121 * 0x3ec5;
                v3 = local_170;
                v126 = v120 * 2446 + v125 + v123;
                v127 = v122 - v119 * 3196;
                v128 = v104 * 0x6254 + v125 + v124;
                v129 = v107 * 0x41b3 + v127 + v124;
                v130 = v108 * 0x300b + v127 + v123;
                v131 = local_160;
                *(uint32_u *)(v3 - 4) = (int32_t)(v116 + 1024 + v130) >> 11;
                *(uint32_u *)v3 = (int32_t)(v117 + 1024 + v128) >> 11;
                *(uint32_u *)(v3 + 24) = (int32_t)(v116 - v130 + 1024) >> 11;
                *(uint32_u *)(v3 + 4) = (int32_t)(v118 + 1024 + v129) >> 11;
                *(uint32_u *)(v3 + 20) = (int32_t)(v117 - v128 + 1024) >> 11;
                *(uint32_u *)(v3 + 16) = (int32_t)(v118 - v129 + 1024) >> 11;
                *(uint32_u *)(v3 + 12) = (int32_t)(v131 - v126 + 1024) >> 11;
                v15 = (int32_t)(v131 + 1024 + v126) >> 11;
                v1 = (void *)local_168;
                goto L_b17;
            default:
                __unreachable();
            }
            *(uint32_u *)v3 = v74 >> 11;
            *(uint32_u *)(v3 + 24) = v79;
            *(uint32_u *)(v3 + 4) = (int32_t)((uint32_t)(v77 + 1024) + v78) >> 11;
            *(uint32_u *)(v3 + 20) = (int32_t)(v75 - v76 + 1024) >> 11;
            *(uint32_u *)(v3 + 16) = (int32_t)((uint32_t)v77 - v78 + 1024) >> 11;
            *(uint32_u *)(v3 + 12) = (int32_t)((uint32_t)v80 - v81 + 1024) >> 11;
            v132 = (int32_t)((uint32_t)(v80 + 1024) + v81) >> 11;
            v1 = (void *)local_168;
            *(uint32_u *)(v3 + 8) = v132;
        L_b18:
            v4 = local_178;
            goto continue_b20;
        L_b17:
            *(uint32_u *)(v3 + 8) = v15;
            v4 = local_178;
        continue_b20:
            v3 = v3 + 32;
            v133 = v4 - 1;
            v1 = v1 + 1;
            local_170 = v3;
            local_178 = v133;
            local_168 = (uint64_t)v1;
            v2 = v2 + 16;
            v4 = v133;
        } while (v4 > 0);
        v134 = (uint32_t)*(uint8_t *)(g_141c8edaf + (int32_t)local_15c) - 1;
        v135 = (uint64_t)local_148;
        v136 = (void *)local_158;
        v137 = 8;
        do {
            if (v134 > 7) goto continue_b35;
            switch ((int64_t)(int32_t)v134) {
            case 0:
                v138 = (int32_t)(*(uint32_u *)v135 + 4112) >> 5;
                if (v138 < 256) {
                    v139 = v138;
                } else {
                    v139 = (int32_t)~v138 >> 31;
                }
                *(uint8_t *)v136 = v139;
                *(uint8_t *)(v136 + 8) = v139;
                *(uint8_t *)(v136 + 16) = v139;
                *(uint8_t *)(v136 + 24) = v139;
                *(uint8_t *)(v136 + 32) = v139;
                *(uint8_t *)(v136 + 40) = v139;
                *(uint8_t *)(v136 + 48) = v139;
                *(uint8_t *)(v136 + 56) = v139;
                break;
            case 1:
                sub_140748090(v136, v135);
                break;
            case 2:
                sub_1407481e0(v136, v135);
                break;
            case 3:
                sub_140748370(v136, v135);
                break;
            case 4:
                sub_140748530(v136, v135);
                break;
            case 5:
                sub_140748700(v136, v135);
                break;
            case 6:
                sub_140748900(v136, v135);
                break;
            case 7:
                sub_140748b10(v136, v135);
                break;
            default:
                __unreachable();
            }
            v137 = local_174;
        continue_b35:
            v140 = v137 - 1;
            local_174 = v140;
            v135 = v135 + 4;
            v136 = v136 + 1;
            v137 = v140;
        } while (v137 > 0);
    } else {
        v141 = (((int32_t)*(int16_u *)a1 + 4) >> 3) + 128;
        if (v141 < 256) {
            v142 = v141;
        } else {
            v142 = (uint8_t)((int32_t)~v141 >> 31);
        }
        v143 = (v142 << 8) | v142;
        v144 = (v143 << 16) | v143;
        a2->f0x0_32 = v144;
        a2->f0x4_32 = v144;
        a2->f0x8_32 = v144;
        a2->f0xc_32 = v144;
        a2->f0x10_32 = v144;
        a2->f0x14_32 = v144;
        a2->f0x18_32 = v144;
        a2->f0x1c_32 = v144;
        a2->f0x20_32 = v144;
        a2->f0x24_32 = v144;
        a2->f0x28_32 = v144;
        a2->f0x2c_32 = v144;
        a2->f0x30_32 = v144;
        a2->f0x34_32 = v144;
        a2->f0x38_32 = v144;
        a2->f0x3c_32 = v144;
    }
    return;
}
