/* sub_141473530 @ 0x141473530
 * 3659 bytes, 127 blocks, 977 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414735b7 sub_141474bd0
 *   0x141473605 sub_141474bd0
 *   0x141473647 sub_141474bd0
 *   0x1414736a0 sub_141474bd0
 *   0x1414736e8 sub_141474bd0
 *   0x14147372c sub_141474bd0
 *   0x14147376d sub_141474bd0
 *   0x1414737cb sub_141474bd0
 *   0x141473813 sub_141474bd0
 *   0x141473857 sub_141474bd0
 *   0x14147389d sub_141474bd0
 *   0x1414738d4 sub_141474bd0
 *   0x141473932 sub_141474bd0
 *   0x14147397a sub_141474bd0
 *   0x1414739b5 sub_141474bd0
 *   0x1414739f9 sub_141474bd0
 *   0x141473a3e sub_141474bd0
 *   0x141473a76 sub_141474bd0
 *   0x141473ad4 sub_141474bd0
 *   0x141473b11 sub_141474bd0
 *   0x141473b56 sub_141474bd0
 *   0x141473b9b sub_141474bd0
 *   0x141473bd6 sub_141474bd0
 *   0x141473c1c sub_141474bd0
 *   0x141473c54 sub_141474bd0
 *   0x141473cb2 sub_141474bd0
 *   0x141473cef sub_141474bd0
 *   0x141473d35 sub_141474bd0
 *   0x141473d72 sub_141474bd0
 *   0x141473db6 sub_141474bd0
 *   0x141473df1 sub_141474bd0
 *   0x141473e36 sub_141474bd0
 *   0x141473e6e sub_141474bd0
 *   0x141473ecc sub_141474bd0
 *   0x141473f09 sub_141474bd0
 *   0x141473f4f sub_141474bd0
 *   0x141473f8c sub_141474bd0
 *   0x141473fd0 sub_141474bd0
 *   0x14147400b sub_141474bd0
 *   0x141474051 sub_141474bd0
 *   0x14147408a sub_141474bd0
 *   0x1414740c2 sub_141474bd0
 *   0x141474109 sub_141474bd0
 *   0x141474146 sub_141474bd0
 *   0x14147418c sub_141474bd0
 *   0x1414741c8 sub_141474bd0
 *   0x141474204 sub_141474bd0
 *   0x141474248 sub_141474bd0
 *   0x141474283 sub_141474bd0
 *   0x1414742c9 sub_141474bd0
 *   0x141474303 sub_141474bd0
 *   0x14147433b sub_141474bd0
 * structure: 60 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141473530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141473530_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141473530_32) == 40, "");

// 0x141473530 sub_141473530 (3659 bytes)
// likely: the result (heuristic)
int32_t sub_141473530(void *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v5, v6, v7;
    struct s_141473530_32 *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v23, *v25, *v27, *v29, *v31, *v33,
        *v35, *v37, *v39, *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v59, *v61, *v63, *v65, *v67,
        *v69, *v71, *v74, *v76, *v78, *v80, *v82, *v85, *v87, *v89, *v91, *v94, *v96, *v98, *v101, *v103;
    uint64_t v9, v11, v13, v15, v17, v19, v21, v24, v26, v28, v30, v32, v34, v36, v38, v40, v41, v43,
        v45, v47, v49, v51, v53, v55, v57, v58, v60, v62, v64, v66, v68, v70, v72, v73, v75, v77, v79,
        v81, v83, v84, v86, v88, v90, v92, v93, v95, v97, v99, v100, v102, v104, v105;
    uint32_t v22;

    v1 = a5;
    v2 = a3 > a2 ? a3 : a2;
    v3 = a3 < a2 ? a3 : a2;
    v4 = a4 < v3 ? a4 : v3;
    v5 = a4 > v2 ? a4 : v2;
    v6 = v1 < v4 ? v1 : v4;
    v7 = v1 > v5 ? v1 : v5;
    if (v6 < -16 || v7 > 15) {
        if (v6 < -64 || v7 > 63) {
            if (v6 < -256 || v7 > 255) {
                if (v6 < -1024 || v7 > 1023) {
                    if (v6 >= -4096) {
                        if (v7 <= 4095) {
                            v8 = *(ptr_u *)a1;
                            v9 = v8->f0x8_64 >> 12;
                            if (v9 >= v8->f0x10_64) {
                                sub_141474bd0(v8, v9);
                            }
                            *(uint8_t *)((v8->f0x8_32 & 0xfff) + *(uint64_u *)(v8->f0x20_64 + (v9 << 3))) = ((uint8_t)a2 << 4) | 0xc;
                            v8->f0x8_64 = v8->f0x8_64 + 1;
                            v10 = *(ptr_u *)a1;
                            v11 = v10->f0x8_64 >> 12;
                            if (v11 >= v10->f0x10_64) {
                                sub_141474bd0(v10, v11);
                            }
                            *(uint8_t *)((v10->f0x8_32 & 0xfff) + *(uint64_u *)(v10->f0x20_64 + (v11 << 3))) = (uint8_t)((uint32_t)a2 >> 4);
                            v10->f0x8_64 = v10->f0x8_64 + 1;
                            v12 = *(ptr_u *)a1;
                            v13 = v12->f0x8_64 >> 12;
                            if (v13 >= v12->f0x10_64) {
                                sub_141474bd0(v12, v13);
                            }
                            *(uint8_t *)((v12->f0x8_32 & 0xfff) + *(uint64_u *)(v12->f0x20_64 + (v13 << 3))) = ((uint8_t)((uint32_t)a2 >> 12) & 1) | ((uint8_t)a3 << 1);
                            v12->f0x8_64 = v12->f0x8_64 + 1;
                            v14 = *(ptr_u *)a1;
                            v15 = v14->f0x8_64 >> 12;
                            if (v15 >= v14->f0x10_64) {
                                sub_141474bd0(v14, v15);
                            }
                            *(uint8_t *)((v14->f0x8_32 & 0xfff) + *(uint64_u *)(v14->f0x20_64 + (v15 << 3))) = ((uint8_t)((uint32_t)a3 >> 7) & 0x3f) | ((uint8_t)a4 << 6);
                            v14->f0x8_64 = v14->f0x8_64 + 1;
                            v16 = *(ptr_u *)a1;
                            v17 = v16->f0x8_64 >> 12;
                            if (v17 >= v16->f0x10_64) {
                                sub_141474bd0(v16, v17);
                            }
                            *(uint8_t *)((v16->f0x8_32 & 0xfff) + *(uint64_u *)(v16->f0x20_64 + (v17 << 3))) = (uint8_t)((uint32_t)a4 >> 2);
                            v16->f0x8_64 = v16->f0x8_64 + 1;
                            v18 = *(ptr_u *)a1;
                            v19 = v18->f0x8_64 >> 12;
                            if (v19 >= v18->f0x10_64) {
                                sub_141474bd0(v18, v19);
                            }
                            *(uint8_t *)((v18->f0x8_32 & 0xfff) + *(uint64_u *)(v18->f0x20_64 + (v19 << 3))) = ((uint8_t)((uint32_t)a4 >> 10) & 7) | ((uint8_t)v1 << 3);
                            v18->f0x8_64 = v18->f0x8_64 + 1;
                            v20 = *(ptr_u *)a1;
                            v21 = v20->f0x8_64 >> 12;
                            if (v21 >= v20->f0x10_64) {
                                sub_141474bd0(v20, v21);
                            }
                            *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v21 << 3))) = (uint8_t)((uint32_t)v1 >> 5);
                            v22 = 7;
                            v20->f0x8_64 = v20->f0x8_64 + 1;
                            return v22;
                        }
                    }
                    if (v6 < -16384 || v7 > 16383) {
                        if (v6 < -65536 || v7 > 65535) {
                            v23 = *(ptr_u *)a1;
                            v24 = v23->f0x8_64 >> 12;
                            if (v24 >= v23->f0x10_64) {
                                sub_141474bd0(v23, v24);
                            }
                            *(uint8_t *)((v23->f0x8_32 & 0xfff) + *(uint64_u *)(v23->f0x20_64 + (v24 << 3))) = ((uint8_t)a2 << 4) | 0xf;
                            v23->f0x8_64 = v23->f0x8_64 + 1;
                            v25 = *(ptr_u *)a1;
                            v26 = v25->f0x8_64 >> 12;
                            if (v26 >= v25->f0x10_64) {
                                sub_141474bd0(v25, v26);
                            }
                            *(uint8_t *)((v25->f0x8_32 & 0xfff) + *(uint64_u *)(v25->f0x20_64 + (v26 << 3))) = (uint8_t)((uint32_t)a2 >> 4);
                            v25->f0x8_64 = v25->f0x8_64 + 1;
                            v27 = *(ptr_u *)a1;
                            v28 = v27->f0x8_64 >> 12;
                            if (v28 >= v27->f0x10_64) {
                                sub_141474bd0(v27, v28);
                            }
                            *(uint8_t *)((v27->f0x8_32 & 0xfff) + *(uint64_u *)(v27->f0x20_64 + (v28 << 3))) = ((uint8_t)((uint32_t)a2 >> 12) & 0x7f) | ((uint8_t)a3 << 7);
                            v27->f0x8_64 = v27->f0x8_64 + 1;
                            v29 = *(ptr_u *)a1;
                            v30 = v29->f0x8_64 >> 12;
                            if (v30 >= v29->f0x10_64) {
                                sub_141474bd0(v29, v30);
                            }
                            *(uint8_t *)((v29->f0x8_32 & 0xfff) + *(uint64_u *)(v29->f0x20_64 + (v30 << 3))) = (uint8_t)((uint32_t)a3 >> 1);
                            v29->f0x8_64 = v29->f0x8_64 + 1;
                            v31 = *(ptr_u *)a1;
                            v32 = v31->f0x8_64 >> 12;
                            if (v32 >= v31->f0x10_64) {
                                sub_141474bd0(v31, v32);
                            }
                            *(uint8_t *)((v31->f0x8_32 & 0xfff) + *(uint64_u *)(v31->f0x20_64 + (v32 << 3))) = (uint8_t)((uint32_t)a3 >> 9);
                            v31->f0x8_64 = v31->f0x8_64 + 1;
                            v33 = *(ptr_u *)a1;
                            v34 = v33->f0x8_64 >> 12;
                            if (v34 >= v33->f0x10_64) {
                                sub_141474bd0(v33, v34);
                            }
                            *(uint8_t *)((v33->f0x8_32 & 0xfff) + *(uint64_u *)(v33->f0x20_64 + (v34 << 3))) = ((uint8_t)((uint32_t)a3 >> 17) & 3) | ((uint8_t)a4 << 2);
                            v33->f0x8_64 = v33->f0x8_64 + 1;
                            v35 = *(ptr_u *)a1;
                            v36 = v35->f0x8_64 >> 12;
                            if (v36 >= v35->f0x10_64) {
                                sub_141474bd0(v35, v36);
                            }
                            *(uint8_t *)((v35->f0x8_32 & 0xfff) + *(uint64_u *)(v35->f0x20_64 + (v36 << 3))) = (uint8_t)((uint32_t)a4 >> 6);
                            v35->f0x8_64 = v35->f0x8_64 + 1;
                            v37 = *(ptr_u *)a1;
                            v38 = v37->f0x8_64 >> 12;
                            if (v38 >= v37->f0x10_64) {
                                sub_141474bd0(v37, v38);
                            }
                            *(uint8_t *)((v37->f0x8_32 & 0xfff) + *(uint64_u *)(v37->f0x20_64 + (v38 << 3))) = ((uint8_t)((uint32_t)a4 >> 14) & 0x1f) | ((uint8_t)v1 << 5);
                            v37->f0x8_64 = v37->f0x8_64 + 1;
                            v39 = *(ptr_u *)a1;
                            v40 = v39->f0x8_64 >> 12;
                            if (v40 >= v39->f0x10_64) {
                                sub_141474bd0(v39, v40);
                            }
                            *(uint8_t *)((v39->f0x8_32 & 0xfff) + *(uint64_u *)(v39->f0x20_64 + (v40 << 3))) = (uint8_t)((uint32_t)v1 >> 3);
                            v39->f0x8_64 = v39->f0x8_64 + 1;
                            v20 = *(ptr_u *)a1;
                            v41 = v20->f0x8_64 >> 12;
                            if (v41 >= v20->f0x10_64) {
                                sub_141474bd0(v20, v41);
                            }
                            *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v41 << 3))) = (uint8_t)((uint32_t)v1 >> 11);
                            v22 = 10;
                        } else {
                            v42 = *(ptr_u *)a1;
                            v43 = v42->f0x8_64 >> 12;
                            if (v43 >= v42->f0x10_64) {
                                sub_141474bd0(v42, v43);
                            }
                            *(uint8_t *)((v42->f0x8_32 & 0xfff) + *(uint64_u *)(v42->f0x20_64 + (v43 << 3))) = ((uint8_t)a2 << 4) | 0xe;
                            v42->f0x8_64 = v42->f0x8_64 + 1;
                            v44 = *(ptr_u *)a1;
                            v45 = v44->f0x8_64 >> 12;
                            if (v45 >= v44->f0x10_64) {
                                sub_141474bd0(v44, v45);
                            }
                            *(uint8_t *)((v44->f0x8_32 & 0xfff) + *(uint64_u *)(v44->f0x20_64 + (v45 << 3))) = (uint8_t)((uint32_t)a2 >> 4);
                            v44->f0x8_64 = v44->f0x8_64 + 1;
                            v46 = *(ptr_u *)a1;
                            v47 = v46->f0x8_64 >> 12;
                            if (v47 >= v46->f0x10_64) {
                                sub_141474bd0(v46, v47);
                            }
                            *(uint8_t *)((v46->f0x8_32 & 0xfff) + *(uint64_u *)(v46->f0x20_64 + (v47 << 3))) = ((uint8_t)((uint32_t)a2 >> 12) & 0x1f) | ((uint8_t)a3 << 5);
                            v46->f0x8_64 = v46->f0x8_64 + 1;
                            v48 = *(ptr_u *)a1;
                            v49 = v48->f0x8_64 >> 12;
                            if (v49 >= v48->f0x10_64) {
                                sub_141474bd0(v48, v49);
                            }
                            *(uint8_t *)((v48->f0x8_32 & 0xfff) + *(uint64_u *)(v48->f0x20_64 + (v49 << 3))) = (uint8_t)((uint32_t)a3 >> 3);
                            v48->f0x8_64 = v48->f0x8_64 + 1;
                            v50 = *(ptr_u *)a1;
                            v51 = v50->f0x8_64 >> 12;
                            if (v51 >= v50->f0x10_64) {
                                sub_141474bd0(v50, v51);
                            }
                            *(uint8_t *)((v50->f0x8_32 & 0xfff) + *(uint64_u *)(v50->f0x20_64 + (v51 << 3))) = ((uint8_t)((uint32_t)a3 >> 11) & 0x3f) | ((uint8_t)a4 << 6);
                            v50->f0x8_64 = v50->f0x8_64 + 1;
                            v52 = *(ptr_u *)a1;
                            v53 = v52->f0x8_64 >> 12;
                            if (v53 >= v52->f0x10_64) {
                                sub_141474bd0(v52, v53);
                            }
                            *(uint8_t *)((v52->f0x8_32 & 0xfff) + *(uint64_u *)(v52->f0x20_64 + (v53 << 3))) = (uint8_t)((uint32_t)a4 >> 2);
                            v52->f0x8_64 = v52->f0x8_64 + 1;
                            v54 = *(ptr_u *)a1;
                            v55 = v54->f0x8_64 >> 12;
                            if (v55 >= v54->f0x10_64) {
                                sub_141474bd0(v54, v55);
                            }
                            *(uint8_t *)((v54->f0x8_32 & 0xfff) + *(uint64_u *)(v54->f0x20_64 + (v55 << 3))) = ((uint8_t)((uint32_t)a4 >> 10) & 0x7f) | ((uint8_t)v1 << 7);
                            v54->f0x8_64 = v54->f0x8_64 + 1;
                            v56 = *(ptr_u *)a1;
                            v57 = v56->f0x8_64 >> 12;
                            if (v57 >= v56->f0x10_64) {
                                sub_141474bd0(v56, v57);
                            }
                            *(uint8_t *)((v56->f0x8_32 & 0xfff) + *(uint64_u *)(v56->f0x20_64 + (v57 << 3))) = (uint8_t)((uint32_t)v1 >> 1);
                            v56->f0x8_64 = v56->f0x8_64 + 1;
                            v20 = *(ptr_u *)a1;
                            v58 = v20->f0x8_64 >> 12;
                            if (v58 >= v20->f0x10_64) {
                                sub_141474bd0(v20, v58);
                            }
                            *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v58 << 3))) = (uint8_t)((uint32_t)v1 >> 9);
                            v22 = 9;
                        }
                    } else {
                        v59 = *(ptr_u *)a1;
                        v60 = v59->f0x8_64 >> 12;
                        if (v60 >= v59->f0x10_64) {
                            sub_141474bd0(v59, v60);
                        }
                        *(uint8_t *)((v59->f0x8_32 & 0xfff) + *(uint64_u *)(v59->f0x20_64 + (v60 << 3))) = ((uint8_t)a2 << 4) | 0xd;
                        v59->f0x8_64 = v59->f0x8_64 + 1;
                        v61 = *(ptr_u *)a1;
                        v62 = v61->f0x8_64 >> 12;
                        if (v62 >= v61->f0x10_64) {
                            sub_141474bd0(v61, v62);
                        }
                        *(uint8_t *)((v61->f0x8_32 & 0xfff) + *(uint64_u *)(v61->f0x20_64 + (v62 << 3))) = (uint8_t)((uint32_t)a2 >> 4);
                        v61->f0x8_64 = v61->f0x8_64 + 1;
                        v63 = *(ptr_u *)a1;
                        v64 = v63->f0x8_64 >> 12;
                        if (v64 >= v63->f0x10_64) {
                            sub_141474bd0(v63, v64);
                        }
                        *(uint8_t *)((v63->f0x8_32 & 0xfff) + *(uint64_u *)(v63->f0x20_64 + (v64 << 3))) = ((uint8_t)((uint32_t)a2 >> 12) & 7) | ((uint8_t)a3 << 3);
                        v63->f0x8_64 = v63->f0x8_64 + 1;
                        v65 = *(ptr_u *)a1;
                        v66 = v65->f0x8_64 >> 12;
                        if (v66 >= v65->f0x10_64) {
                            sub_141474bd0(v65, v66);
                        }
                        *(uint8_t *)((v65->f0x8_32 & 0xfff) + *(uint64_u *)(v65->f0x20_64 + (v66 << 3))) = (uint8_t)((uint32_t)a3 >> 5);
                        v65->f0x8_64 = v65->f0x8_64 + 1;
                        v67 = *(ptr_u *)a1;
                        v68 = v67->f0x8_64 >> 12;
                        if (v68 >= v67->f0x10_64) {
                            sub_141474bd0(v67, v68);
                        }
                        *(uint8_t *)((v67->f0x8_32 & 0xfff) + *(uint64_u *)(v67->f0x20_64 + (v68 << 3))) = ((uint8_t)((uint32_t)a3 >> 13) & 3) | ((uint8_t)a4 << 2);
                        v67->f0x8_64 = v67->f0x8_64 + 1;
                        v69 = *(ptr_u *)a1;
                        v70 = v69->f0x8_64 >> 12;
                        if (v70 >= v69->f0x10_64) {
                            sub_141474bd0(v69, v70);
                        }
                        *(uint8_t *)((v69->f0x8_32 & 0xfff) + *(uint64_u *)(v69->f0x20_64 + (v70 << 3))) = (uint8_t)((uint32_t)a4 >> 6);
                        v69->f0x8_64 = v69->f0x8_64 + 1;
                        v71 = *(ptr_u *)a1;
                        v72 = v71->f0x8_64 >> 12;
                        if (v72 >= v71->f0x10_64) {
                            sub_141474bd0(v71, v72);
                        }
                        *(uint8_t *)((v71->f0x8_32 & 0xfff) + *(uint64_u *)(v71->f0x20_64 + (v72 << 3))) = ((uint8_t)((uint32_t)a4 >> 14) & 1) | ((uint8_t)v1 << 1);
                        v71->f0x8_64 = v71->f0x8_64 + 1;
                        v20 = *(ptr_u *)a1;
                        v73 = v20->f0x8_64 >> 12;
                        if (v73 >= v20->f0x10_64) {
                            sub_141474bd0(v20, v73);
                        }
                        *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v73 << 3))) = (uint8_t)((uint32_t)v1 >> 7);
                        v22 = 8;
                    }
                } else {
                    v74 = *(ptr_u *)a1;
                    v75 = v74->f0x8_64 >> 12;
                    if (v75 >= v74->f0x10_64) {
                        sub_141474bd0(v74, v75);
                    }
                    *(uint8_t *)((v74->f0x8_32 & 0xfff) + *(uint64_u *)(v74->f0x20_64 + (v75 << 3))) = ((uint8_t)a2 << 4) | 0xb;
                    v74->f0x8_64 = v74->f0x8_64 + 1;
                    v76 = *(ptr_u *)a1;
                    v77 = v76->f0x8_64 >> 12;
                    if (v77 >= v76->f0x10_64) {
                        sub_141474bd0(v76, v77);
                    }
                    *(uint8_t *)((v76->f0x8_32 & 0xfff) + *(uint64_u *)(v76->f0x20_64 + (v77 << 3))) = ((uint8_t)a3 << 7) | ((uint8_t)((uint32_t)a2 >> 4) & 0x7f);
                    v76->f0x8_64 = v76->f0x8_64 + 1;
                    v78 = *(ptr_u *)a1;
                    v79 = v78->f0x8_64 >> 12;
                    if (v79 >= v78->f0x10_64) {
                        sub_141474bd0(v78, v79);
                    }
                    *(uint8_t *)((v78->f0x8_32 & 0xfff) + *(uint64_u *)(v78->f0x20_64 + (v79 << 3))) = (uint8_t)((uint32_t)a3 >> 1);
                    v78->f0x8_64 = v78->f0x8_64 + 1;
                    v80 = *(ptr_u *)a1;
                    v81 = v80->f0x8_64 >> 12;
                    if (v81 >= v80->f0x10_64) {
                        sub_141474bd0(v80, v81);
                    }
                    *(uint8_t *)((v80->f0x8_32 & 0xfff) + *(uint64_u *)(v80->f0x20_64 + (v81 << 3))) = ((uint8_t)((uint32_t)a3 >> 9) & 3) | ((uint8_t)a4 << 2);
                    v80->f0x8_64 = v80->f0x8_64 + 1;
                    v82 = *(ptr_u *)a1;
                    v83 = v82->f0x8_64 >> 12;
                    if (v83 >= v82->f0x10_64) {
                        sub_141474bd0(v82, v83);
                    }
                    *(uint8_t *)((v82->f0x8_32 & 0xfff) + *(uint64_u *)(v82->f0x20_64 + (v83 << 3))) = ((uint8_t)((uint32_t)a4 >> 6) & 0x1f) | ((uint8_t)v1 << 5);
                    v82->f0x8_64 = v82->f0x8_64 + 1;
                    v20 = *(ptr_u *)a1;
                    v84 = v20->f0x8_64 >> 12;
                    if (v84 >= v20->f0x10_64) {
                        sub_141474bd0(v20, v84);
                    }
                    *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v84 << 3))) = (uint8_t)((uint32_t)v1 >> 3);
                    v22 = 6;
                }
            } else {
                v85 = *(ptr_u *)a1;
                v86 = v85->f0x8_64 >> 12;
                if (v86 >= v85->f0x10_64) {
                    sub_141474bd0(v85, v86);
                }
                *(uint8_t *)((v85->f0x8_32 & 0xfff) + *(uint64_u *)(v85->f0x20_64 + (v86 << 3))) = ((uint8_t)a2 << 4) | 0xa;
                v85->f0x8_64 = v85->f0x8_64 + 1;
                v87 = *(ptr_u *)a1;
                v88 = v87->f0x8_64 >> 12;
                if (v88 >= v87->f0x10_64) {
                    sub_141474bd0(v87, v88);
                }
                *(uint8_t *)((v87->f0x8_32 & 0xfff) + *(uint64_u *)(v87->f0x20_64 + (v88 << 3))) = ((uint8_t)a3 << 5) | ((uint8_t)((uint32_t)a2 >> 4) & 0x1f);
                v87->f0x8_64 = v87->f0x8_64 + 1;
                v89 = *(ptr_u *)a1;
                v90 = v89->f0x8_64 >> 12;
                if (v90 >= v89->f0x10_64) {
                    sub_141474bd0(v89, v90);
                }
                *(uint8_t *)((v89->f0x8_32 & 0xfff) + *(uint64_u *)(v89->f0x20_64 + (v90 << 3))) = ((uint8_t)((uint32_t)a3 >> 3) & 0x3f) | ((uint8_t)a4 << 6);
                v89->f0x8_64 = v89->f0x8_64 + 1;
                v91 = *(ptr_u *)a1;
                v92 = v91->f0x8_64 >> 12;
                if (v92 >= v91->f0x10_64) {
                    sub_141474bd0(v91, v92);
                }
                *(uint8_t *)((v91->f0x8_32 & 0xfff) + *(uint64_u *)(v91->f0x20_64 + (v92 << 3))) = ((uint8_t)v1 << 7) | ((uint8_t)((uint32_t)a4 >> 2) & 0x7f);
                v91->f0x8_64 = v91->f0x8_64 + 1;
                v20 = *(ptr_u *)a1;
                v93 = v20->f0x8_64 >> 12;
                if (v93 >= v20->f0x10_64) {
                    sub_141474bd0(v20, v93);
                }
                *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v93 << 3))) = (uint8_t)((uint32_t)v1 >> 1);
                v22 = 5;
            }
        } else {
            v94 = *(ptr_u *)a1;
            v95 = v94->f0x8_64 >> 12;
            if (v95 >= v94->f0x10_64) {
                sub_141474bd0(v94, v95);
            }
            *(uint8_t *)((v94->f0x8_32 & 0xfff) + *(uint64_u *)(v94->f0x20_64 + (v95 << 3))) = ((uint8_t)a2 << 4) | 9;
            v94->f0x8_64 = v94->f0x8_64 + 1;
            v96 = *(ptr_u *)a1;
            v97 = v96->f0x8_64 >> 12;
            if (v97 >= v96->f0x10_64) {
                sub_141474bd0(v96, v97);
            }
            *(uint8_t *)((v96->f0x8_32 & 0xfff) + *(uint64_u *)(v96->f0x20_64 + (v97 << 3))) = ((uint8_t)a3 << 3) | ((uint8_t)((uint32_t)a2 >> 4) & 7);
            v96->f0x8_64 = v96->f0x8_64 + 1;
            v98 = *(ptr_u *)a1;
            v99 = v98->f0x8_64 >> 12;
            if (v99 >= v98->f0x10_64) {
                sub_141474bd0(v98, v99);
            }
            *(uint8_t *)((v98->f0x8_32 & 0xfff) + *(uint64_u *)(v98->f0x20_64 + (v99 << 3))) = ((uint8_t)((uint32_t)a3 >> 5) & 3) | ((uint8_t)a4 << 2);
            v98->f0x8_64 = v98->f0x8_64 + 1;
            v20 = *(ptr_u *)a1;
            v100 = v20->f0x8_64 >> 12;
            if (v100 >= v20->f0x10_64) {
                sub_141474bd0(v20, v100);
            }
            *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v100 << 3))) = ((uint8_t)((uint32_t)a4 >> 6) & 1) | ((uint8_t)v1 << 1);
            v22 = 4;
        }
    } else {
        v101 = *(ptr_u *)a1;
        v102 = v101->f0x8_64 >> 12;
        if (v102 >= v101->f0x10_64) {
            sub_141474bd0(v101, v102);
        }
        *(uint8_t *)((v101->f0x8_32 & 0xfff) + *(uint64_u *)(v101->f0x20_64 + (v102 << 3))) = ((uint8_t)a2 << 4) | 8;
        v101->f0x8_64 = v101->f0x8_64 + 1;
        v103 = *(ptr_u *)a1;
        v104 = v103->f0x8_64 >> 12;
        if (v104 >= v103->f0x10_64) {
            sub_141474bd0(v103, v104);
        }
        *(uint8_t *)((v103->f0x8_32 & 0xfff) + *(uint64_u *)(v103->f0x20_64 + (v104 << 3))) = ((((uint8_t)a3 << 1) | ((uint8_t)((uint32_t)a2 >> 4) & 1)) & 0x3f) | ((uint8_t)a4 << 6);
        v103->f0x8_64 = v103->f0x8_64 + 1;
        v20 = *(ptr_u *)a1;
        v105 = v20->f0x8_64 >> 12;
        if (v105 >= v20->f0x10_64) {
            sub_141474bd0(v20, v105);
        }
        *(uint8_t *)((v20->f0x8_32 & 0xfff) + *(uint64_u *)(v20->f0x20_64 + (v105 << 3))) = ((uint8_t)v1 << 3) | ((uint8_t)((uint32_t)a4 >> 2) & 7);
        v22 = 3;
    }
    v20->f0x8_64 = v20->f0x8_64 + 1;
    return v22;
}
