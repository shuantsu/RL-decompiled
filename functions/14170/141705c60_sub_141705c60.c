/* sub_141705c60 @ 0x141705c60
 * 3043 bytes, 164 blocks, 755 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705ca2 sub_141706970
 *   0x141705cdf sub_1417075b0
 *   0x141705cf4 (indirect)
 *   0x141705d14 sub_1417075b0
 *   0x141705d36 sub_1416e34e0
 *   0x141705d50 sub_1416e9160
 *   0x141705d58 (indirect)
 *   0x141705d66 sub_1417075b0
 *   0x141705d7b (indirect)
 *   0x141705d98 sub_1417075b0
 *   0x141705dba sub_1416e34e0
 *   0x141705dd1 sub_1416e9160
 *   0x141705dd9 (indirect)
 *   0x141705e37 sub_1416f6900
 *   0x141705e58 sub_1416e34e0
 *   0x141705e60 (indirect)
 *   0x141705e7c sub_1416e9160
 *   0x141705f0d (indirect)
 *   0x141705f39 sub_141707e80
 *   0x141705f74 sub_1416f6900
 *   0x141705f9e sub_141707e80
 *   0x141705fab (indirect)
 *   0x141705fc1 sub_141706e60
 *   0x141705fd3 sub_141706f30
 *   0x141705fe5 sub_141706cd0
 *   0x141705ffc sub_141707fb0
 *   0x14170602f sub_1416e34e0
 *   0x141706046 sub_1416e9160
 *   0x14170604e (indirect)
 *   0x141706064 sub_141707d50
 *   0x141706096 sub_141707d50
 *   0x1417060b1 sub_141706e60
 *   0x1417060db sub_1416e34e0
 *   0x1417060f2 sub_1416e9160
 *   0x1417060fa (indirect)
 *   0x141706163 (indirect)
 *   0x14170618f sub_141707e80
 *   0x1417061db sub_1416f6900
 *   0x141706205 sub_141707e80
 *   0x141706212 (indirect)
 *   0x141706228 sub_141706e60
 *   0x14170623a sub_141706f30
 *   0x14170624c sub_141706cd0
 *   0x141706263 sub_141707fb0
 *   0x141706296 sub_1416e34e0
 *   0x1417062ad sub_1416e9160
 *   0x1417062b5 (indirect)
 *   0x14170631e (indirect)
 *   0x14170634a sub_141707e80
 *   0x14170639b sub_1416f6900
 *   0x1417063c5 sub_141707e80
 *   0x1417063d2 (indirect)
 *   0x1417063e8 sub_141706e60
 *   0x1417063fa sub_141706f30
 *   0x14170640c sub_141706cd0
 *   0x141706423 sub_141707fb0
 *   0x141706456 sub_1416e34e0
 *   0x14170646d sub_1416e9160
 *   0x141706475 (indirect)
 *   0x141706491 sub_141707d50
 *   0x1417064c3 sub_141707d50
 *   0x1417064de sub_141706e60
 *   0x141706508 sub_1416e34e0
 *   0x14170651f sub_1416e9160
 *   0x14170653e sub_1417070a0
 *   0x141706546 (indirect)
 *   0x1417065af (indirect)
 *   0x1417065db sub_141707e80
 *   0x14170661e sub_1416f6900
 *   0x141706648 sub_141707e80
 *   0x141706655 (indirect)
 *   0x14170666b sub_141706e60
 *   0x14170667d sub_141706f30
 *   0x14170668f sub_141706cd0
 *   0x1417066a6 sub_141707fb0
 *   0x1417066d9 sub_1416e34e0
 *   0x1417066f0 sub_1416e9160
 *   0x1417066f8 (indirect)
 *   0x14170671d sub_1416fc7f0
 *   0x14170673c (indirect)
 *   0x14170674f (indirect)
 *   0x141706798 sub_141707000
 *   0x1417067bc sub_141707000
 *   0x1417067dc sub_141707000
 *   0x1417067ee (indirect)
 *   0x14170680d sub_1416e34e0
 *   0x141706824 sub_1416e9160
 *   0x14170682c (indirect)
 * structure: 73 ifs, 4 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007610 "0x"
 *   0x142020cec "%s\n"
 *   0x14205beb0 "Version"
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   0x1420676a8 "-----BEGIN CERTIFICATE-----"
 *   0x142068598 "%s%lx"
 *   0x1420686a0 "Subject"
 *   0x1420686a8 "%2d Subject: %s\n"
 *   0x1420686bc "Issuer"
 *   0x1420686c8 "   Issuer: %s\n"
 *   0x1420686d8 "%lx"
 *   0x1420686e0 "   Version: %lu (0x%lx)\n"
 *   0x142068700 "Serial Number"
 *   0x142068710 "   Serial Number: %s\n"
 *   0x142068728 "Signature Algorithm"
 *   (11 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr|arg
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_141705c60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141705c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2728];
    uint8_t f0xaa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705c60_32) == 2729, "");

// 0x141705c60 sub_141705c60 (3043 bytes)
// likely: the result (heuristic)
int32_t sub_141705c60(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_141705c60_32 *v1;
    int64_t v2, v6, v28, v45, v59, v63, v77;
    uint64_t v3, v7, v9, v10, v11, v18, v19, v24, v25, v27, v29, v30, v35, v36, v41, v42, v44, v49, v50,
        v55, v56, v58, v60, v61, v66, v67, v68, v73, v74, v76, v79, v80, v82, v83;
    void *v4, *v8, *v12, *v13, *v14, *v17, *v20, *v22, *v26, *v31, *v34, *v37, *v39, *v43, *v48, *v51,
        *v53, *v57, *v62, *v69, *v71, *v75, *v78, *v81;
    bool v5;
    uint8_t v15, v32, v46, v64;
    uint32_t v16, v21, v23, v33, v38, v40, v47, v52, v54, v65, v70, v72;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_22f;
    uint8_t local_228[8];
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1af;
    uint8_t local_1ae;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_16f;
    uint8_t local_16e;
    uint8_t local_168[40];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_12f;
    uint8_t local_12e;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_10f;
    uint8_t local_10e;
    uint8_t local_108[72];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[128];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    if (v1->f0xaa8_8 == 0 && a2 != 0) {
        return 0;
    }
    if ((uint32_t)sub_141706970(local_208, a3, a4) != 0) {
        return 60;
    }
    v2 = sub_1417075b0(0, 0, local_108);
    if (v2 < 0) {
        return 27;
    }
    v3 = v2 + 1;
    v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v3) /* likely */;
    if (v4 == NULL) {
        return 27;
    }
    sub_1417075b0(v4, v3, local_108);
    *(uint8_t *)(v4 + v2) = 0;
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Subject", v4);
    }
    v5 = a2 != 0;
    if (!v5) {
        sub_1416e9160(v1, "%2d Subject: %s\n", 0, v4) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    v6 = sub_1417075b0(0, 0, local_168);
    if (v6 < 0) {
        return 27;
    }
    v7 = v6 + 1;
    v8 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v7) /* likely */;
    if (v8 == NULL) {
        return 27;
    }
    sub_1417075b0(v8, v7, local_168);
    *(uint8_t *)(v8 + v6) = 0;
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Issuer", v8);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Issuer: %s\n", v8) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
    v9 = local_1e0;
    v10 = v9 > local_1d8 ? 0 : local_1d8 - v9;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v9;
        v11 = 0;
        do {
            v13 = v12 + 1;
            v11 = ((uint32_t)v11 << 8) | *(uint8_t *)v12;
            v12 = v13;
        } while ((uint64_t)v12 - v9 < v10);
    }
    if (v1->f0xaa8_8 != 0) {
        v14 = (void *)sub_1416f6900("%lx", (uint32_t)v11) /* likely */;
        if (v14 == NULL) {
            return 27;
        }
        sub_1416e34e0(v1, a2, "Version", v14);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
    }
    if (!v5) {
        sub_1416e9160(v1, "   Version: %lu (0x%lx)\n", (uint32_t)(v11 + 1), (uint32_t)v11) /* likely */;
    }
    if (local_1ae != 0) {
        return 27;
    }
    v15 = local_1af;
    v16 = (uint64_t)v15 - 1;
    if (v16 > 29) {
        return 27;
    }
    switch ((int64_t)(int32_t)v16) {
    case 0:
        v17 = (void *)local_1c0;
        if (local_1b8 - (uint64_t)v17 == 1) {
            v18 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v17 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v17, "TRUE", "0x") /* likely */;
        } else {
            v18 = 0;
        }
        break;
    case 1: case 9:
        v19 = local_1b8;
        v20 = (void *)local_1c0;
        if (v19 != (uint64_t)v20) {
            if (v19 - (uint64_t)v20 < 5) {
                v21 = *(int8_t *)v20 > -1 ? (uint32_t)0 : 0xffffffff;
                do {
                    v22 = v20 + 1;
                    v23 = (v21 << 8) | *(uint8_t *)v20;
                    v20 = v22;
                    v21 = v23;
                } while ((uint64_t)v20 < v19);
                v18 = sub_1416f6900("%s%lx", v23 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v23, "0x") /* likely */;
            } else {
                v18 = sub_141707e80(v20, v19);
            }
        } else {
            v18 = 0;
        }
        break;
    case 2:
        v24 = local_1b8;
        v25 = local_1c0 + 1;
        if (v25 <= v24) {
            v18 = sub_141707e80(v25, v24);
        } else {
            v18 = 0;
        }
        break;
    case 3:
        v26 = (void *)local_1c0;
        v27 = local_1b8;
        v18 = sub_141707e80(v26, v27);
        break;
    case 4:
        v18 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v15, "TRUE", "0x") /* likely */;
        break;
    case 5:
        v18 = sub_141706e60(local_1c0, local_1b8, 1);
        break;
    case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
        return 27;
    case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
        v28 = sub_141707fb0(&local_258, v15, local_1c0, local_1b8);
        v18 = v28 < 0 ? 0 : local_258;
        break;
    case 22:
        v18 = sub_141706f30(local_1c0, local_1b8);
        break;
    case 23:
        v18 = sub_141706cd0(local_1c0, local_1b8);
        break;
    default:
        __unreachable();
    }
    if (v18 == 0) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Serial Number", v18);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Serial Number: %s\n", v18) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v18) /* likely */;
    v29 = local_198;
    v30 = sub_141707d50(local_228, local_1a0, v29);
    if (v30 == 0) {
        return 27;
    }
    local_248 = 0;
    local_22f = 0;
    local_238 = __clobbered_r9;
    local_240 = __clobbered_r9;
    if (v30 < __clobbered_r9) {
        if (sub_141707d50(&local_248, v30, __clobbered_r9) == 0) {
            return 27;
        }
    }
    v31 = (void *)sub_141706e60(local_220, local_218, 1);
    if (v31 == NULL) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Signature Algorithm", v31);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Signature Algorithm: %s\n", v31) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v31) /* likely */;
    if (local_12e != 0) {
        return 27;
    }
    v32 = local_12f;
    v33 = (uint64_t)v32 - 1;
    if (v33 > 29) {
        return 27;
    }
    switch ((int64_t)(int32_t)v33) {
    case 0:
        v34 = (void *)local_140;
        if (local_138 - (uint64_t)v34 == 1) {
            v35 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v34 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v34, 0x140000000) /* likely */;
        } else {
            v35 = 0;
        }
        break;
    case 1: case 9:
        v36 = local_138;
        v37 = (void *)local_140;
        if (v36 != (uint64_t)v37) {
            if (v36 - (uint64_t)v37 < 5) {
                v38 = *(int8_t *)v37 > -1 ? (uint32_t)0 : 0xffffffff;
                do {
                    v39 = v37 + 1;
                    v40 = (v38 << 8) | *(uint8_t *)v37;
                    v37 = v39;
                    v38 = v40;
                } while ((uint64_t)v37 < v36);
                v35 = sub_1416f6900("%s%lx", v40 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v40) /* likely */;
            } else {
                v35 = sub_141707e80(v37, v36);
            }
        } else {
            v35 = 0;
        }
        break;
    case 2:
        v41 = local_138;
        v42 = local_140 + 1;
        if (v42 <= v41) {
            v35 = sub_141707e80(v42, v41);
        } else {
            v35 = 0;
        }
        break;
    case 3:
        v43 = (void *)local_140;
        v44 = local_138;
        v35 = sub_141707e80(v43, v44);
        break;
    case 4:
        v35 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v32, 0x140000000) /* likely */;
        break;
    case 5:
        v35 = sub_141706e60(local_140, local_138, 1);
        break;
    case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
        return 27;
    case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
        v45 = sub_141707fb0(&local_258, v32, local_140, local_138);
        v35 = v45 < 0 ? 0 : local_258;
        break;
    case 22:
        v35 = sub_141706f30(local_140, local_138);
        break;
    case 23:
        v35 = sub_141706cd0(local_140, local_138);
        break;
    default:
        __unreachable();
    }
    if (v35 == 0) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Start Date", v35);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Start Date: %s\n", v35) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v35) /* likely */;
    if (local_10e != 0) {
        return 27;
    }
    v46 = local_10f;
    v47 = (uint64_t)v46 - 1;
    if (v47 > 29) {
        return 27;
    }
    switch ((int64_t)(int32_t)v47) {
    case 0:
        v48 = (void *)local_120;
        if (local_118 - (uint64_t)v48 == 1) {
            v49 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v48 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v48, 0x140000000) /* likely */;
        } else {
            v49 = 0;
        }
        break;
    case 1: case 9:
        v50 = local_118;
        v51 = (void *)local_120;
        if (v50 != (uint64_t)v51) {
            if (v50 - (uint64_t)v51 < 5) {
                v52 = *(int8_t *)v51 > -1 ? (uint32_t)0 : 0xffffffff;
                do {
                    v53 = v51 + 1;
                    v54 = (v52 << 8) | *(uint8_t *)v51;
                    v51 = v53;
                    v52 = v54;
                } while ((uint64_t)v51 < v50);
                v49 = sub_1416f6900("%s%lx", v54 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v54) /* likely */;
            } else {
                v49 = sub_141707e80(v51, v50);
            }
        } else {
            v49 = 0;
        }
        break;
    case 2:
        v55 = local_118;
        v56 = local_120 + 1;
        if (v56 <= v55) {
            v49 = sub_141707e80(v56, v55);
        } else {
            v49 = 0;
        }
        break;
    case 3:
        v57 = (void *)local_120;
        v58 = local_118;
        v49 = sub_141707e80(v57, v58);
        break;
    case 4:
        v49 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v46, 0x140000000) /* likely */;
        break;
    case 5:
        v49 = sub_141706e60(local_120, local_118, 1);
        break;
    case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
        return 27;
    case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
        v59 = sub_141707fb0(&local_258, v46, local_120, local_118);
        v49 = v59 < 0 ? 0 : local_258;
        break;
    case 22:
        v49 = sub_141706f30(local_120, local_118);
        break;
    case 23:
        v49 = sub_141706cd0(local_120, local_118);
        break;
    default:
        __unreachable();
    }
    if (v49 == 0) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Expire Date", v49);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Expire Date: %s\n", v49) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v49) /* likely */;
    v60 = local_b8;
    v61 = sub_141707d50(local_228, local_c0, v60);
    if (v61 == 0) {
        return 27;
    }
    local_248 = 0;
    local_22f = 0;
    local_238 = __clobbered_r9;
    local_240 = __clobbered_r9;
    if (v61 < __clobbered_r9) {
        if (sub_141707d50(&local_248, v61, __clobbered_r9) == 0) {
            return 27;
        }
    }
    v62 = (void *)sub_141706e60(local_220, local_218, 1);
    if (v62 == NULL) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, a2, "Public Key Algorithm", v62);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Public Key Algorithm: %s\n", v62) /* likely */;
    }
    v63 = a2;
    sub_1417070a0(v1, a2, v62, &local_248, local_a8);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v62) /* likely */;
    if (local_16e != 0) {
        return 27;
    }
    v64 = local_16f;
    v65 = (uint64_t)v64 - 1;
    if (v65 > 29) {
        return 27;
    }
    switch ((int64_t)(int32_t)v65) {
    case 0:
        v66 = local_180;
        if (local_178 - v66 == 1) {
            v67 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v66 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v64, 0x140000000) /* likely */;
        } else {
            v67 = 0;
        }
        break;
    case 1: case 9:
        v68 = local_178;
        v69 = (void *)local_180;
        if (v68 != (uint64_t)v69) {
            if (v68 - (uint64_t)v69 < 5) {
                v70 = *(int8_t *)v69 > -1 ? (uint32_t)0 : 0xffffffff;
                do {
                    v71 = v69 + 1;
                    v72 = (v70 << 8) | *(uint8_t *)v69;
                    v69 = v71;
                    v70 = v72;
                } while ((uint64_t)v69 < v68);
                v67 = sub_1416f6900("%s%lx", v72 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v72) /* likely */;
            } else {
                v67 = sub_141707e80(v69, v68);
            }
        } else {
            v67 = 0;
        }
        break;
    case 2:
        v73 = local_178;
        v74 = local_180 + 1;
        if (v74 <= v73) {
            v67 = sub_141707e80(v74, v73);
        } else {
            v67 = 0;
        }
        break;
    case 3:
        v75 = (void *)local_180;
        v76 = local_178;
        v67 = sub_141707e80(v75, v76);
        break;
    case 4:
        v67 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v64, 0x140000000) /* likely */;
        break;
    case 5:
        v67 = sub_141706e60(local_180, local_178, 1);
        break;
    case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
        return 27;
    case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
        v77 = sub_141707fb0(&local_258, v64, local_180, local_178);
        v67 = v77 < 0 ? 0 : local_258;
        break;
    case 22:
        v67 = sub_141706f30(local_180, local_178);
        break;
    case 23:
        v67 = sub_141706cd0(local_180, local_178);
        break;
    default:
        __unreachable();
    }
    if (v67 == 0) {
        return 27;
    }
    if (v1->f0xaa8_8 != 0) {
        sub_1416e34e0(v1, v63, "Signature", v67);
    }
    if (!v5) {
        sub_1416e9160(v1, "   Signature: %s\n", v67) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v67) /* likely */;
    v78 = (void *)local_200;
    v79 = sub_1416fc7f0(v1, v78, local_1f8 - (uint64_t)v78, &local_250, &shadow_0);
    if ((uint32_t)v79 != 0) {
        return v79;
    }
    v80 = shadow_0;
    v81 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v80 + 55 + ((v80 + 63) >> 6)) /* likely */;
    if (v81 != NULL) {
        v82 = sub_141707000(v81, "-----BEGIN CERTIFICATE-----");
        if (shadow_0 != 0) {
            v83 = 0;
            do {
                v82 = v82 + sub_141707000(v81 + v82, local_250 + v83);
                v83 = v83 + 64;
            } while (v83 < shadow_0);
        }
        *(uint8_t *)(v81 + sub_141707000(v81 + v82, "-----END CERTIFICATE-----") + v82) = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(local_250, __noarg, __noarg, v82) /* likely */;
        if (v1->f0xaa8_8 != 0) {
            sub_1416e34e0(v1, v63, "Cert", v81);
        }
        if (!v5) {
            sub_1416e9160(v1, "%s\n", v81) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v81) /* likely */;
        return 0;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(local_250) /* likely */;
    return 27;
}
