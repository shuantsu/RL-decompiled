/* sub_140428b00 @ 0x140428b00
 * 4050 bytes, 176 blocks, 905 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bef50
 * calls:
 *   0x140428b64 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140428b79 sub_1406e54e0
 *   0x140428b9b sub_1406e54e0
 *   0x140428bbd sub_1406e54e0
 *   0x140428bdf sub_1406e54e0
 *   0x140428c01 sub_1406e54e0
 *   0x140428c23 sub_1406e54e0
 *   0x140428c56 sub_1402d7bd0
 *   0x140428c6d sub_140420460
 *   0x140428cca sub_1402d7bd0
 *   0x140428ce1 sub_140420460
 *   0x140428d3c sub_1402d7bd0
 *   0x140428d53 sub_140420460
 *   0x140428dae sub_1402d7bd0
 *   0x140428dc5 sub_140420460
 *   0x140428e55 sub_1402d7bd0
 *   0x140428e72 sub_140420460
 *   0x140428edf sub_1402d7bd0
 *   0x140428efc sub_140420460
 *   0x140428f69 sub_1402d7bd0
 *   0x140428f86 sub_140420460
 *   0x140428ff3 sub_1402d7bd0
 *   0x140429010 sub_140420460
 *   0x1404290b4 sub_1402d7bd0
 *   0x1404290d1 sub_140420460
 *   0x14042913e sub_1402d7bd0
 *   0x14042915b sub_140420460
 *   0x1404291c8 sub_1402d7bd0
 *   0x1404291e5 sub_140420460
 *   0x140429252 sub_1402d7bd0
 *   0x14042926f sub_140420460
 *   0x140429313 sub_1402d7bd0
 *   0x140429330 sub_140420460
 *   0x14042939d sub_1402d7bd0
 *   0x1404293ba sub_140420460
 *   0x140429427 sub_1402d7bd0
 *   0x140429444 sub_140420460
 *   0x1404294b1 sub_1402d7bd0
 *   0x1404294ce sub_140420460
 *   0x140429577 sub_1402d7bd0
 *   0x140429594 sub_140420460
 *   0x140429601 sub_1402d7bd0
 *   0x14042961e sub_140420460
 *   0x14042968b sub_1402d7bd0
 *   0x1404296a8 sub_140420460
 *   0x140429715 sub_1402d7bd0
 *   0x140429732 sub_140420460
 *   0x1404297d6 sub_1402d7bd0
 *   0x1404297f3 sub_140420460
 *   0x140429860 sub_1402d7bd0
 *   0x14042987d sub_140420460
 *   0x1404298ea sub_1402d7bd0
 *   0x140429907 sub_140420460
 *   0x140429970 sub_1402d7bd0
 *   0x14042998f sub_140420460
 *   0x140429a36 sub_140324c10
 *   0x140429a88 sub_140418ff0
 *   0x140429aa1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140429ab0 __security_check_cookie
 * structure: 77 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140428b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140428b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[108];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[1160];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428b00_0) == 1404, "");

// 0x140428b00 sub_140428b00 (4050 bytes)
// likely: the result (heuristic)
uint64_t sub_140428b00(struct s_140428b00_0 *a1)
{
    int32_t v1, v3, v7, v9, v12, v14, v17, v19, v23, v25, v29, v31, v34, v36, v39, v41, v45, v47, v51,
        v53, v56, v58, v61, v63, v67, v69, v73, v75, v78, v80, v83, v85, v89, v91, v95, v97, v100, v102,
        v105, v107, v111, v113, v117, v119, v122, v124, v127, v129, v135, v136;
    uint32_t v2, v8, v13, v18, v24, v30, v35, v40, v46, v52, v57, v62, v68, v74, v79, v84, v90, v96, v101,
        v106, v112, v118, v123, v128, v130;
    uint64_t v4, v5, v6, v10, v11, v15, v16, v20, v21, v22, v26, v27, v28, v32, v33, v37, v38, v42, v43,
        v44, v48, v49, v50, v54, v55, v59, v60, v64, v65, v66, v70, v71, v72, v76, v77, v81, v82, v86,
        v87, v88, v92, v93, v94, v98, v99, v103, v104, v108, v109, v110, v114, v115, v116, v120, v121,
        v125, v126, v131, v132, v133, v134, v137;
    uint8_t local_898[32];
    uint64_t local_878;
    uint64_t local_868;
    uint64_t local_860;
    uint64_t local_858;
    uint64_t local_850;
    uint64_t local_848;
    uint64_t local_840;
    uint64_t local_838;
    uint32_t local_830;
    uint64_t local_82c;
    uint32_t local_824;
    uint8_t local_808[192];
    uint64_t local_748;
    uint32_t local_740;
    uint32_t local_73c;
    uint32_t local_70c;
    uint64_t local_6e0;
    uint32_t local_6d8;
    uint64_t local_6d4;
    uint32_t local_6cc;
    uint8_t local_6b0[192];
    uint64_t local_5f0;
    uint32_t local_5e8;
    uint32_t local_5e4;
    uint32_t local_5b4;
    uint64_t local_588;
    uint32_t local_580;
    uint32_t local_57c;
    uint64_t local_578;
    uint8_t local_558[192];
    uint64_t local_498;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_45c;
    uint64_t local_430;
    uint32_t local_428;
    uint32_t local_424;
    uint32_t local_420;
    uint32_t local_41c;
    uint8_t local_400[192];
    uint64_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_304;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint64_t local_2cc;
    uint32_t local_2c4;
    uint8_t local_2a8[192];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1ac;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_150[192];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_54;

    if (a1->f0x70_32 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_898;
    }
    local_878 = (uint64_t)sub_140411f10;
    eh_vector_constructor_iterator(&local_838, 344, 6, sub_1406d2b20);
    local_868 = (uint64_t)&local_838;
    sub_1406e54e0(&local_838);
    local_70c = 0xffffffff;
    local_860 = (uint64_t)&local_6e0;
    sub_1406e54e0(&local_6e0);
    local_5b4 = 0xffffffff;
    local_858 = (uint64_t)&local_588;
    sub_1406e54e0(&local_588);
    local_45c = 0xffffffff;
    local_850 = (uint64_t)&local_430;
    sub_1406e54e0(&local_430);
    local_304 = 0xffffffff;
    local_848 = (uint64_t)&local_2d8;
    sub_1406e54e0(&local_2d8);
    local_1ac = 0xffffffff;
    local_840 = (uint64_t)&local_180;
    sub_1406e54e0(&local_180);
    local_54 = 0xffffffff;
    v1 = local_740;
    v2 = v1 + 1;
    local_740 = v2;
    v3 = local_73c;
    if ((int32_t)v2 > v3) {
        if (v2 > 16) {
            v4 = sub_1402d7bd0(v2, (uint32_t)v3, 12);
        } else {
            v4 = 16;
        }
        local_73c = v4;
        sub_140420460(local_808, (uint32_t)v1, (uint32_t)v4, 12);
    }
    v5 = local_748;
    v6 = ((v5 != 0 ? 0 : (uint64_t)local_808) | v5) + (int64_t)v1 * 12;
    if (v6 != 0) {
        *(uint32_u *)v6 = 0xc9000000;
        *(uint32_u *)(v6 + 4) = 0xc9000000;
        *(uint32_u *)(v6 + 8) = 0x49000000;
        v5 = local_748;
    }
    v7 = local_740;
    v8 = v7 + 1;
    local_740 = v8;
    v9 = local_73c;
    if ((int32_t)v8 > v9) {
        if (v8 > 16) {
            v10 = sub_1402d7bd0(v8, (uint32_t)v9, 12);
        } else {
            v10 = 16;
        }
        local_73c = v10;
        sub_140420460(local_808, (uint32_t)v7, (uint32_t)v10, 12);
        v5 = local_748;
    }
    v11 = ((v5 != 0 ? 0 : (uint64_t)local_808) | v5) + (int64_t)v7 * 12;
    if (v11 != 0) {
        *(uint32_u *)v11 = 0x49000000;
        *(uint32_u *)(v11 + 4) = 0xc9000000;
        *(uint32_u *)(v11 + 8) = 0x49000000;
        v5 = local_748;
    }
    v12 = local_740;
    v13 = v12 + 1;
    local_740 = v13;
    v14 = local_73c;
    if ((int32_t)v13 > v14) {
        if (v13 > 16) {
            v15 = sub_1402d7bd0(v13, (uint32_t)v14, 12);
        } else {
            v15 = 16;
        }
        local_73c = v15;
        sub_140420460(local_808, (uint32_t)v12, (uint32_t)v15, 12);
        v5 = local_748;
    }
    v16 = ((v5 != 0 ? 0 : (uint64_t)local_808) | v5) + (int64_t)v12 * 12;
    if (v16 != 0) {
        *(uint32_u *)v16 = 0x49000000;
        *(uint32_u *)(v16 + 4) = 0x49000000;
        *(uint32_u *)(v16 + 8) = 0x49000000;
        v5 = local_748;
    }
    v17 = local_740;
    v18 = v17 + 1;
    local_740 = v18;
    v19 = local_73c;
    if ((int32_t)v18 > v19) {
        if (v18 > 16) {
            v20 = sub_1402d7bd0(v18, (uint32_t)v19, 12);
        } else {
            v20 = 16;
        }
        local_73c = v20;
        sub_140420460(local_808, (uint32_t)v17, (uint32_t)v20, 12);
        v5 = local_748;
    }
    v21 = ((v5 != 0 ? 0 : (uint64_t)local_808) | v5) + (int64_t)v17 * 12;
    if (v21 != 0) {
        *(uint32_u *)v21 = 0xc9000000;
        *(uint32_u *)(v21 + 4) = 0x49000000;
        *(uint32_u *)(v21 + 8) = 0x49000000;
        v5 = local_748;
    }
    local_82c = 0;
    local_824 = 0x3f800000;
    v22 = (v5 != 0 ? 0 : (uint64_t)local_808) | v5;
    local_838 = *(uint64_u *)v22;
    local_830 = *(uint32_u *)(v22 + 8);
    v23 = local_5e8;
    v24 = v23 + 1;
    local_5e8 = v24;
    v25 = local_5e4;
    if ((int32_t)v24 > v25) {
        if (v24 > 16) {
            v26 = sub_1402d7bd0(v24, (uint32_t)v25, 12);
        } else {
            v26 = 16;
        }
        local_5e4 = v26;
        sub_140420460(local_6b0, (uint32_t)v23, (uint32_t)v26, 12);
    }
    v27 = local_5f0;
    v28 = ((v27 != 0 ? 0 : (uint64_t)local_6b0) | v27) + (int64_t)v23 * 12;
    if (v28 != 0) {
        *(uint32_u *)v28 = 0xc9000000;
        *(uint32_u *)(v28 + 4) = 0x49000000;
        *(uint32_u *)(v28 + 8) = 0xc9000000;
        v27 = local_5f0;
    }
    v29 = local_5e8;
    v30 = v29 + 1;
    local_5e8 = v30;
    v31 = local_5e4;
    if ((int32_t)v30 > v31) {
        if (v30 > 16) {
            v32 = sub_1402d7bd0(v30, (uint32_t)v31, 12);
        } else {
            v32 = 16;
        }
        local_5e4 = v32;
        sub_140420460(local_6b0, (uint32_t)v29, (uint32_t)v32, 12);
        v27 = local_5f0;
    }
    v33 = ((v27 != 0 ? 0 : (uint64_t)local_6b0) | v27) + (int64_t)v29 * 12;
    if (v33 != 0) {
        *(uint32_u *)v33 = 0x49000000;
        *(uint32_u *)(v33 + 4) = 0x49000000;
        *(uint32_u *)(v33 + 8) = 0xc9000000;
        v27 = local_5f0;
    }
    v34 = local_5e8;
    v35 = v34 + 1;
    local_5e8 = v35;
    v36 = local_5e4;
    if ((int32_t)v35 > v36) {
        if (v35 > 16) {
            v37 = sub_1402d7bd0(v35, (uint32_t)v36, 12);
        } else {
            v37 = 16;
        }
        local_5e4 = v37;
        sub_140420460(local_6b0, (uint32_t)v34, (uint32_t)v37, 12);
        v27 = local_5f0;
    }
    v38 = ((v27 != 0 ? 0 : (uint64_t)local_6b0) | v27) + (int64_t)v34 * 12;
    if (v38 != 0) {
        *(uint32_u *)v38 = 0x49000000;
        *(uint32_u *)(v38 + 4) = 0xc9000000;
        *(uint32_u *)(v38 + 8) = 0xc9000000;
        v27 = local_5f0;
    }
    v39 = local_5e8;
    v40 = v39 + 1;
    local_5e8 = v40;
    v41 = local_5e4;
    if ((int32_t)v40 > v41) {
        if (v40 > 16) {
            v42 = sub_1402d7bd0(v40, (uint32_t)v41, 12);
        } else {
            v42 = 16;
        }
        local_5e4 = v42;
        sub_140420460(local_6b0, (uint32_t)v39, (uint32_t)v42, 12);
        v27 = local_5f0;
    }
    v43 = ((v27 != 0 ? 0 : (uint64_t)local_6b0) | v27) + (int64_t)v39 * 12;
    if (v43 != 0) {
        *(uint32_u *)v43 = 0xc9000000;
        *(uint32_u *)(v43 + 4) = 0xc9000000;
        *(uint32_u *)(v43 + 8) = 0xc9000000;
        v27 = local_5f0;
    }
    local_6d4 = 0;
    local_6cc = 0xbf800000;
    v44 = (v27 != 0 ? 0 : (uint64_t)local_6b0) | v27;
    local_6e0 = *(uint64_u *)v44;
    local_6d8 = *(uint32_u *)(v44 + 8);
    v45 = local_490;
    v46 = v45 + 1;
    local_490 = v46;
    v47 = local_48c;
    if ((int32_t)v46 > v47) {
        if (v46 > 16) {
            v48 = sub_1402d7bd0(v46, (uint32_t)v47, 12);
        } else {
            v48 = 16;
        }
        local_48c = v48;
        sub_140420460(local_558, (uint32_t)v45, (uint32_t)v48, 12);
    }
    v49 = local_498;
    v50 = ((v49 != 0 ? 0 : (uint64_t)local_558) | v49) + (int64_t)v45 * 12;
    if (v50 != 0) {
        *(uint32_u *)v50 = 0xc9000000;
        *(uint32_u *)(v50 + 4) = 0x49000000;
        *(uint32_u *)(v50 + 8) = 0xc9000000;
        v49 = local_498;
    }
    v51 = local_490;
    v52 = v51 + 1;
    local_490 = v52;
    v53 = local_48c;
    if ((int32_t)v52 > v53) {
        if (v52 > 16) {
            v54 = sub_1402d7bd0(v52, (uint32_t)v53, 12);
        } else {
            v54 = 16;
        }
        local_48c = v54;
        sub_140420460(local_558, (uint32_t)v51, (uint32_t)v54, 12);
        v49 = local_498;
    }
    v55 = ((v49 != 0 ? 0 : (uint64_t)local_558) | v49) + (int64_t)v51 * 12;
    if (v55 != 0) {
        *(uint32_u *)v55 = 0xc9000000;
        *(uint32_u *)(v55 + 4) = 0x49000000;
        *(uint32_u *)(v55 + 8) = 0x49000000;
        v49 = local_498;
    }
    v56 = local_490;
    v57 = v56 + 1;
    local_490 = v57;
    v58 = local_48c;
    if ((int32_t)v57 > v58) {
        if (v57 > 16) {
            v59 = sub_1402d7bd0(v57, (uint32_t)v58, 12);
        } else {
            v59 = 16;
        }
        local_48c = v59;
        sub_140420460(local_558, (uint32_t)v56, (uint32_t)v59, 12);
        v49 = local_498;
    }
    v60 = ((v49 != 0 ? 0 : (uint64_t)local_558) | v49) + (int64_t)v56 * 12;
    if (v60 != 0) {
        *(uint32_u *)v60 = 0x49000000;
        *(uint32_u *)(v60 + 4) = 0x49000000;
        *(uint32_u *)(v60 + 8) = 0x49000000;
        v49 = local_498;
    }
    v61 = local_490;
    v62 = v61 + 1;
    local_490 = v62;
    v63 = local_48c;
    if ((int32_t)v62 > v63) {
        if (v62 > 16) {
            v64 = sub_1402d7bd0(v62, (uint32_t)v63, 12);
        } else {
            v64 = 16;
        }
        local_48c = v64;
        sub_140420460(local_558, (uint32_t)v61, (uint32_t)v64, 12);
        v49 = local_498;
    }
    v65 = ((v49 != 0 ? 0 : (uint64_t)local_558) | v49) + (int64_t)v61 * 12;
    if (v65 != 0) {
        *(uint32_u *)v65 = 0x49000000;
        *(uint32_u *)(v65 + 4) = 0x49000000;
        *(uint32_u *)(v65 + 8) = 0xc9000000;
        v49 = local_498;
    }
    local_57c = 0;
    local_578 = 0x3f800000;
    v66 = (v49 != 0 ? 0 : (uint64_t)local_558) | v49;
    local_588 = *(uint64_u *)v66;
    local_580 = *(uint32_u *)(v66 + 8);
    v67 = local_338;
    v68 = v67 + 1;
    local_338 = v68;
    v69 = local_334;
    if ((int32_t)v68 > v69) {
        if (v68 > 16) {
            v70 = sub_1402d7bd0(v68, (uint32_t)v69, 12);
        } else {
            v70 = 16;
        }
        local_334 = v70;
        sub_140420460(local_400, (uint32_t)v67, (uint32_t)v70, 12);
    }
    v71 = local_340;
    v72 = ((v71 != 0 ? 0 : (uint64_t)local_400) | v71) + (int64_t)v67 * 12;
    if (v72 != 0) {
        *(uint32_u *)v72 = 0x49000000;
        *(uint32_u *)(v72 + 4) = 0xc9000000;
        *(uint32_u *)(v72 + 8) = 0xc9000000;
        v71 = local_340;
    }
    v73 = local_338;
    v74 = v73 + 1;
    local_338 = v74;
    v75 = local_334;
    if ((int32_t)v74 > v75) {
        if (v74 > 16) {
            v76 = sub_1402d7bd0(v74, (uint32_t)v75, 12);
        } else {
            v76 = 16;
        }
        local_334 = v76;
        sub_140420460(local_400, (uint32_t)v73, (uint32_t)v76, 12);
        v71 = local_340;
    }
    v77 = ((v71 != 0 ? 0 : (uint64_t)local_400) | v71) + (int64_t)v73 * 12;
    if (v77 != 0) {
        *(uint32_u *)v77 = 0x49000000;
        *(uint32_u *)(v77 + 4) = 0xc9000000;
        *(uint32_u *)(v77 + 8) = 0x49000000;
        v71 = local_340;
    }
    v78 = local_338;
    v79 = v78 + 1;
    local_338 = v79;
    v80 = local_334;
    if ((int32_t)v79 > v80) {
        if (v79 > 16) {
            v81 = sub_1402d7bd0(v79, (uint32_t)v80, 12);
        } else {
            v81 = 16;
        }
        local_334 = v81;
        sub_140420460(local_400, (uint32_t)v78, (uint32_t)v81, 12);
        v71 = local_340;
    }
    v82 = ((v71 != 0 ? 0 : (uint64_t)local_400) | v71) + (int64_t)v78 * 12;
    if (v82 != 0) {
        *(uint32_u *)v82 = 0xc9000000;
        *(uint32_u *)(v82 + 4) = 0xc9000000;
        *(uint32_u *)(v82 + 8) = 0x49000000;
        v71 = local_340;
    }
    v83 = local_338;
    v84 = v83 + 1;
    local_338 = v84;
    v85 = local_334;
    if ((int32_t)v84 > v85) {
        if (v84 > 16) {
            v86 = sub_1402d7bd0(v84, (uint32_t)v85, 12);
        } else {
            v86 = 16;
        }
        local_334 = v86;
        sub_140420460(local_400, (uint32_t)v83, (uint32_t)v86, 12);
        v71 = local_340;
    }
    v87 = ((v71 != 0 ? 0 : (uint64_t)local_400) | v71) + (int64_t)v83 * 12;
    if (v87 != 0) {
        *(uint32_u *)v87 = 0xc9000000;
        *(uint32_u *)(v87 + 4) = 0xc9000000;
        *(uint32_u *)(v87 + 8) = 0xc9000000;
        v71 = local_340;
    }
    local_424 = 0;
    local_420 = 0xbf800000;
    local_41c = 0;
    v88 = (v71 != 0 ? 0 : (uint64_t)local_400) | v71;
    local_430 = *(uint64_u *)v88;
    local_428 = *(uint32_u *)(v88 + 8);
    v89 = local_1e0;
    v90 = v89 + 1;
    local_1e0 = v90;
    v91 = local_1dc;
    if ((int32_t)v90 > v91) {
        if (v90 > 16) {
            v92 = sub_1402d7bd0(v90, (uint32_t)v91, 12);
        } else {
            v92 = 16;
        }
        local_1dc = v92;
        sub_140420460(local_2a8, (uint32_t)v89, (uint32_t)v92, 12);
    }
    v93 = local_1e8;
    v94 = ((v93 != 0 ? 0 : (uint64_t)local_2a8) | v93) + (int64_t)v89 * 12;
    if (v94 != 0) {
        *(uint32_u *)v94 = 0x49000000;
        *(uint32_u *)(v94 + 4) = 0x49000000;
        *(uint32_u *)(v94 + 8) = 0xc9000000;
        v93 = local_1e8;
    }
    v95 = local_1e0;
    v96 = v95 + 1;
    local_1e0 = v96;
    v97 = local_1dc;
    if ((int32_t)v96 > v97) {
        if (v96 > 16) {
            v98 = sub_1402d7bd0(v96, (uint32_t)v97, 12);
        } else {
            v98 = 16;
        }
        local_1dc = v98;
        sub_140420460(local_2a8, (uint32_t)v95, (uint32_t)v98, 12);
        v93 = local_1e8;
    }
    v99 = ((v93 != 0 ? 0 : (uint64_t)local_2a8) | v93) + (int64_t)v95 * 12;
    if (v99 != 0) {
        *(uint32_u *)v99 = 0x49000000;
        *(uint32_u *)(v99 + 4) = 0x49000000;
        *(uint32_u *)(v99 + 8) = 0x49000000;
        v93 = local_1e8;
    }
    v100 = local_1e0;
    v101 = v100 + 1;
    local_1e0 = v101;
    v102 = local_1dc;
    if ((int32_t)v101 > v102) {
        if (v101 > 16) {
            v103 = sub_1402d7bd0(v101, (uint32_t)v102, 12);
        } else {
            v103 = 16;
        }
        local_1dc = v103;
        sub_140420460(local_2a8, (uint32_t)v100, (uint32_t)v103, 12);
        v93 = local_1e8;
    }
    v104 = ((v93 != 0 ? 0 : (uint64_t)local_2a8) | v93) + (int64_t)v100 * 12;
    if (v104 != 0) {
        *(uint32_u *)v104 = 0x49000000;
        *(uint32_u *)(v104 + 4) = 0xc9000000;
        *(uint32_u *)(v104 + 8) = 0x49000000;
        v93 = local_1e8;
    }
    v105 = local_1e0;
    v106 = v105 + 1;
    local_1e0 = v106;
    v107 = local_1dc;
    if ((int32_t)v106 > v107) {
        if (v106 > 16) {
            v108 = sub_1402d7bd0(v106, (uint32_t)v107, 12);
        } else {
            v108 = 16;
        }
        local_1dc = v108;
        sub_140420460(local_2a8, (uint32_t)v105, (uint32_t)v108, 12);
        v93 = local_1e8;
    }
    v109 = ((v93 != 0 ? 0 : (uint64_t)local_2a8) | v93) + (int64_t)v105 * 12;
    if (v109 != 0) {
        *(uint32_u *)v109 = 0x49000000;
        *(uint32_u *)(v109 + 4) = 0xc9000000;
        *(uint32_u *)(v109 + 8) = 0xc9000000;
        v93 = local_1e8;
    }
    local_2cc = 0x3f800000;
    local_2c4 = 0;
    v110 = (v93 != 0 ? 0 : (uint64_t)local_2a8) | v93;
    local_2d8 = *(uint64_u *)v110;
    local_2d0 = *(uint32_u *)(v110 + 8);
    v111 = local_88;
    v112 = v111 + 1;
    local_88 = v112;
    v113 = local_84;
    if ((int32_t)v112 > v113) {
        if (v112 > 16) {
            v114 = sub_1402d7bd0(v112, (uint32_t)v113, 12);
        } else {
            v114 = 16;
        }
        local_84 = v114;
        sub_140420460(local_150, (uint32_t)v111, (uint32_t)v114, 12);
    }
    v115 = local_90;
    v116 = ((v115 != 0 ? 0 : (uint64_t)local_150) | v115) + (int64_t)v111 * 12;
    if (v116 != 0) {
        *(uint32_u *)v116 = 0xc9000000;
        *(uint32_u *)(v116 + 4) = 0xc9000000;
        *(uint32_u *)(v116 + 8) = 0xc9000000;
        v115 = local_90;
    }
    v117 = local_88;
    v118 = v117 + 1;
    local_88 = v118;
    v119 = local_84;
    if ((int32_t)v118 > v119) {
        if (v118 > 16) {
            v120 = sub_1402d7bd0(v118, (uint32_t)v119, 12);
        } else {
            v120 = 16;
        }
        local_84 = v120;
        sub_140420460(local_150, (uint32_t)v117, (uint32_t)v120, 12);
        v115 = local_90;
    }
    v121 = ((v115 != 0 ? 0 : (uint64_t)local_150) | v115) + (int64_t)v117 * 12;
    if (v121 != 0) {
        *(uint32_u *)v121 = 0xc9000000;
        *(uint32_u *)(v121 + 4) = 0xc9000000;
        *(uint32_u *)(v121 + 8) = 0x49000000;
        v115 = local_90;
    }
    v122 = local_88;
    v123 = v122 + 1;
    local_88 = v123;
    v124 = local_84;
    if ((int32_t)v123 > v124) {
        if (v123 > 16) {
            v125 = sub_1402d7bd0(v123, (uint32_t)v124, 12);
        } else {
            v125 = 16;
        }
        local_84 = v125;
        sub_140420460(local_150, (uint32_t)v122, (uint32_t)v125, 12);
        v115 = local_90;
    }
    v126 = ((v115 != 0 ? 0 : (uint64_t)local_150) | v115) + (int64_t)v122 * 12;
    if (v126 != 0) {
        *(uint32_u *)v126 = 0xc9000000;
        *(uint32_u *)(v126 + 4) = 0x49000000;
        *(uint32_u *)(v126 + 8) = 0x49000000;
        v115 = local_90;
    }
    v127 = local_88;
    v128 = v127 + 1;
    local_88 = v128;
    v129 = local_84;
    if ((int32_t)v128 > v129) {
        if (v128 < 17) {
            v130 = 16;
        } else {
            v130 = (uint32_t)sub_1402d7bd0(v128, (uint32_t)v129, 12);
        }
        local_84 = v130;
        sub_140420460(local_150, (uint32_t)v127, v130, 12);
        v115 = local_90;
    }
    v131 = ((v115 != 0 ? 0 : (uint64_t)local_150) | v115) + (int64_t)v127 * 12;
    if (v131 != 0) {
        *(uint32_u *)v131 = 0xc9000000;
        *(uint32_u *)(v131 + 4) = 0x49000000;
        *(uint32_u *)(v131 + 8) = 0xc9000000;
        v115 = local_90;
    }
    local_174 = 0xbf800000;
    local_170 = 0;
    v132 = (v115 != 0 ? 0 : (uint64_t)local_150) | v115;
    local_180 = *(uint64_u *)v132;
    local_178 = *(uint32_u *)(v132 + 8);
    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v133 = a1->f0xe0_64;
        if (v133 != 0) {
            a1->f0xe0_64 = sub_140324c10(v133, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v134 = 0;
        v135 = 0;
        do {
            *(uint32_u *)(v134 + a1->f0x68_64 + 48) = 0xffffffff;
            v136 = v135 + 1;
            v134 = v134 + 64;
            v135 = v136;
        } while (v135 < (int32_t)a1->f0x70_32);
    }
    sub_140418ff0(a1, 0, 0, &local_868, 6, a1->f0x578_32);
    v137 = eh_vector_destructor_iterator(&local_838, 344, 6, sub_140411f10);
    return v137;
}
