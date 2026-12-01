/* sub_1412d5290 @ 0x1412d5290
 * 858 bytes, 7 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d52a0 __chkstk
 *   0x1412d52bd memcpy (import)
 *   0x1412d5588 sub_1412d6080
 *   0x1412d55b8 sub_1412d6080
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fc5f10 g_141fc5f10 arg
 * interface:
 *   signature: void sub_1412d5290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d5290 sub_1412d5290 (858 bytes)
// likely: that there is no result (heuristic)
void sub_1412d5290(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65,
        v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82;
    void *v2, *v3, *v13, *v22, *v39, *v48, *v57, *v66, *v75, *v83, *v85, *v87;
    int64_t v84, v86;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    memcpy(a1, &g_141fc5f10, 4168) /* likely */;
    v1 = (a2 < 73 ? a2 : 72) + (uint64_t)a3;
    v2 = a3;
    v3 = a1 + 8;
    v4 = 2;
    do {
        v5 = (uint64_t)v2 + 1;
        v6 = v5 >= v1 ? (uint64_t)a3 : v5;
        v7 = v6 + 1;
        v8 = v7 >= v1 ? (uint64_t)a3 : v7;
        v9 = v8 + 1;
        v10 = v9 >= v1 ? (uint64_t)a3 : v9;
        v11 = v10 + 1;
        v12 = v11 >= v1 ? (uint64_t)a3 : v11;
        v13 = v3 - 8;
        *(uint32_u *)v13 = *(uint32_u *)v13 ^ (((((((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)v6) << 8) | *(uint8_t *)v8) << 8) | *(uint8_t *)v10);
        v14 = v12 + 1;
        v15 = v14 >= v1 ? (uint64_t)a3 : v14;
        v16 = v15 + 1;
        v17 = v16 >= v1 ? (uint64_t)a3 : v16;
        v18 = v17 + 1;
        v19 = v18 >= v1 ? (uint64_t)a3 : v18;
        v20 = v19 + 1;
        v21 = v20 >= v1 ? (uint64_t)a3 : v20;
        v22 = v3 - 4;
        *(uint32_u *)v22 = *(uint32_u *)v22 ^ (((((((uint32_t)*(uint8_t *)v12 << 8) | *(uint8_t *)v15) << 8) | *(uint8_t *)v17) << 8) | *(uint8_t *)v19);
        v23 = v21 + 1;
        v24 = v23 >= v1 ? (uint64_t)a3 : v23;
        v25 = v24 + 1;
        v26 = v25 >= v1 ? (uint64_t)a3 : v25;
        v27 = v26 + 1;
        v28 = v27 >= v1 ? (uint64_t)a3 : v27;
        v29 = v28 + 1;
        v30 = v29 >= v1 ? (uint64_t)a3 : v29;
        *(uint32_u *)v3 = *(uint32_u *)v3 ^ (((((((uint32_t)*(uint8_t *)v21 << 8) | *(uint8_t *)v24) << 8) | *(uint8_t *)v26) << 8) | *(uint8_t *)v28);
        v31 = v30 + 1;
        v32 = v31 >= v1 ? (uint64_t)a3 : v31;
        v33 = v32 + 1;
        v34 = v33 >= v1 ? (uint64_t)a3 : v33;
        v35 = v34 + 1;
        v36 = v35 >= v1 ? (uint64_t)a3 : v35;
        v37 = v36 + 1;
        v38 = v37 >= v1 ? (uint64_t)a3 : v37;
        v39 = v3 + 4;
        *(uint32_u *)v39 = *(uint32_u *)v39 ^ (((((((uint32_t)*(uint8_t *)v30 << 8) | *(uint8_t *)v32) << 8) | *(uint8_t *)v34) << 8) | *(uint8_t *)v36);
        v40 = v38 + 1;
        v41 = v40 >= v1 ? (uint64_t)a3 : v40;
        v42 = v41 + 1;
        v43 = v42 >= v1 ? (uint64_t)a3 : v42;
        v44 = v43 + 1;
        v45 = v44 >= v1 ? (uint64_t)a3 : v44;
        v46 = v45 + 1;
        v47 = v46 >= v1 ? (uint64_t)a3 : v46;
        v48 = v3 + 8;
        *(uint32_u *)v48 = *(uint32_u *)v48 ^ (((((((uint32_t)*(uint8_t *)v38 << 8) | *(uint8_t *)v41) << 8) | *(uint8_t *)v43) << 8) | *(uint8_t *)v45);
        v49 = v47 + 1;
        v50 = v49 >= v1 ? (uint64_t)a3 : v49;
        v51 = v50 + 1;
        v52 = v51 >= v1 ? (uint64_t)a3 : v51;
        v53 = v52 + 1;
        v54 = v53 >= v1 ? (uint64_t)a3 : v53;
        v55 = v54 + 1;
        v56 = v55 >= v1 ? (uint64_t)a3 : v55;
        v57 = v3 + 12;
        *(uint32_u *)v57 = *(uint32_u *)v57 ^ (((((((uint32_t)*(uint8_t *)v47 << 8) | *(uint8_t *)v50) << 8) | *(uint8_t *)v52) << 8) | *(uint8_t *)v54);
        v58 = v56 + 1;
        v59 = v58 >= v1 ? (uint64_t)a3 : v58;
        v60 = v59 + 1;
        v61 = v60 >= v1 ? (uint64_t)a3 : v60;
        v62 = v61 + 1;
        v63 = v62 >= v1 ? (uint64_t)a3 : v62;
        v64 = v63 + 1;
        v65 = v64 >= v1 ? (uint64_t)a3 : v64;
        v66 = v3 + 16;
        *(uint32_u *)v66 = *(uint32_u *)v66 ^ (((((((uint32_t)*(uint8_t *)v56 << 8) | *(uint8_t *)v59) << 8) | *(uint8_t *)v61) << 8) | *(uint8_t *)v63);
        v67 = v65 + 1;
        v68 = v67 >= v1 ? (uint64_t)a3 : v67;
        v69 = v68 + 1;
        v70 = v69 >= v1 ? (uint64_t)a3 : v69;
        v71 = v70 + 1;
        v72 = v71 >= v1 ? (uint64_t)a3 : v71;
        v73 = v72 + 1;
        v74 = v73 >= v1 ? (uint64_t)a3 : v73;
        v75 = v3 + 20;
        *(uint32_u *)v75 = *(uint32_u *)v75 ^ (((((((uint32_t)*(uint8_t *)v65 << 8) | *(uint8_t *)v68) << 8) | *(uint8_t *)v70) << 8) | *(uint8_t *)v72);
        v76 = v74 + 1;
        v77 = v76 >= v1 ? (uint64_t)a3 : v76;
        v78 = v77 + 1;
        v79 = v78 >= v1 ? (uint64_t)a3 : v78;
        v80 = v79 + 1;
        v81 = v80 >= v1 ? (uint64_t)a3 : v80;
        v82 = v81 + 1;
        v83 = v3 + 24;
        *(uint32_u *)v83 = *(uint32_u *)v83 ^ (((((((uint32_t)*(uint8_t *)v74 << 8) | *(uint8_t *)v77) << 8) | *(uint8_t *)v79) << 8) | *(uint8_t *)v81);
        v2 = (void *)(v82 >= v1 ? (uint64_t)a3 : v82);
        v3 = v3 + 36;
        v4 = v4 - 1;
    } while (v4 != 0);
    *(uint64_u *)shadow_0 = 0;
    v84 = 0;
    do {
        sub_1412d6080(shadow_0, a1);
        v85 = a1 + (v84 << 2);
        *(uint32_u *)v85 = *(uint32_u *)shadow_0;
        *(uint32_u *)(v85 + 4) = *(uint32_u *)&shadow_0[4];
        v84 = v84 + 2;
    } while (v84 < 18);
    v86 = 0;
    do {
        sub_1412d6080(shadow_0, a1);
        v87 = a1 + (v86 << 2);
        *(uint32_u *)(v87 + 72) = *(uint32_u *)shadow_0;
        *(uint32_u *)(v87 + 76) = *(uint32_u *)&shadow_0[4];
        v86 = v86 + 2;
    } while (v86 < 1024);
    return;
}
