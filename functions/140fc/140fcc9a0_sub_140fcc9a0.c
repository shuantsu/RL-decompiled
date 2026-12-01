/* sub_140fcc9a0 @ 0x140fcc9a0
 * 1979 bytes, 78 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcca5f memset (import)
 *   0x140fccb3f memset (import)
 *   0x140fccbef memset (import)
 *   0x140fcccbf memset (import)
 *   0x140fccddf memset (import)
 *   0x140fccf3f memset (import)
 *   0x140fcd07f memset (import)
 * structure: 50 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f18a90 g_141f18a90 read|addr|indexed 4
 *   0x141f18ae0 g_141f18ae0 read|addr|indexed 4
 *   0x141f18ae4 g_141f18ae4 read|addr|indexed 4
 *   0x141f18b70 g_141f18b70 read|addr|indexed 4
 *   0x141f18b74 g_141f18b74 read|addr|indexed 4
 *   0x141f18b78 g_141f18b78 read|addr|indexed 4
 *   0x141f18c50 g_141f18c50 read|addr|indexed 4
 *   0x141f18c54 g_141f18c54 read|addr|indexed 4
 *   0x141f18c58 g_141f18c58 read|addr|indexed 4
 *   0x141f18c5c g_141f18c5c read|addr|indexed 4
 *   0x141f18d70 g_141f18d70 read|addr|indexed 4
 *   0x141f18d74 g_141f18d74 read|addr|indexed 4
 *   0x141f18d78 g_141f18d78 read|addr|indexed 4
 *   0x141f18d7c g_141f18d7c read|addr|indexed 4
 *   0x141f18d80 g_141f18d80 read|addr|indexed 4
 *   0x141f18ee0 g_141f18ee0 read|addr|indexed 4
 *   (12 more)
 * interface:
 *   signature: void sub_140fcc9a0(i8 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcc9a0 sub_140fcc9a0 (1979 bytes)
// likely: that there is no result (heuristic)
void sub_140fcc9a0(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v13, *v14, *v15, *v16, *v21, *v27, *v28, *v29, *v30, *v31, *v36, *v42, *v43,
        *v44, *v45, *v46, *v47, *v52, *v58, *v59, *v60, *v65, *v71, *v76, *v84, *v90, *v91;
    uint32_t v3, v5, v6, v8, v17, v18, v19, v20, v22, v32, v33, v34, v35, v37, v38, v48, v49, v50, v51,
        v53, v54, v61, v62, v63, v64, v66, v72, v73, v74, v75, v77, v80, v81, v82, v83, v85, v92, v93;
    uint64_t v4, v9, v10, v11, v12, v23, v24, v25, v26, v39, v40, v41, v55, v56, v57, v67, v68, v69, v70,
        v78, v79, v86, v87, v88, v89;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (a3 >> 12) & 0x737;
    v4 = a4;
    if (v3 > 1539) {
        if (v3 == 1543) {
            if (a1 == 0) {
                return;
            }
            v5 = a2 >> 12;
            v6 = 0;
            do {
                v7 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v6) << 2);
                if (a4 != 0) {
                    memset(v7, 0, v4 << 2) /* likely */;
                }
                if (v5 == 0) goto continue_b76;
                v8 = 1;
                v9 = 0;
                v10 = 0;
                do {
                    if ((v8 & v5) != 0) {
                        v11 = v9 * 20;
                        v12 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v6) << 2) + (v10 << 2);
                        *(float_u *)v7 = *(float_u *)(g_141f18d70 + v11) * *(float_u *)v12 + *(float_u *)v7;
                        v13 = v7 + 4;
                        *(float_u *)v13 = *(float_u *)(g_141f18d74 + v11) * *(float_u *)v12 + *(float_u *)v13;
                        v14 = v7 + 8;
                        *(float_u *)v14 = *(float_u *)(g_141f18d78 + v11) * *(float_u *)v12 + *(float_u *)v14;
                        v15 = v7 + 12;
                        *(float_u *)v15 = *(float_u *)(g_141f18d7c + v11) * *(float_u *)v12 + *(float_u *)v15;
                        v16 = v7 + 16;
                        *(float_u *)v16 = *(float_u *)(g_141f18d80 + v11) * *(float_u *)v12 + *(float_u *)v16;
                        v10 = (uint32_t)v10 + 1;
                    }
                    v17 = v8 << 1;
                    v8 = v17;
                    v9 = (uint32_t)v9 + 1;
                } while (v8 <= v5);
            continue_b76:
                v18 = v6 + 1;
                v6 = v18;
            } while (v6 < a1);
        } else if (v3 == 1587) {
            if (a1 == 0) {
                return;
            }
            v19 = a2 >> 12;
            v20 = 0;
            do {
                v21 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v20) << 2);
                if (a4 != 0) {
                    memset(v21, 0, v4 << 2) /* likely */;
                }
                if (v19 == 0) goto continue_b66;
                v22 = 1;
                v23 = 0;
                v24 = 0;
                do {
                    if ((v22 & v19) != 0) {
                        v25 = v23 * 24;
                        v26 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v20) << 2) + (v24 << 2);
                        *(float_u *)v21 = *(float_u *)(g_141f18ee0 + v25) * *(float_u *)v26 + *(float_u *)v21;
                        v27 = v21 + 4;
                        *(float_u *)v27 = *(float_u *)(g_141f18ee4 + v25) * *(float_u *)v26 + *(float_u *)v27;
                        v28 = v21 + 8;
                        *(float_u *)v28 = *(float_u *)(g_141f18ee8 + v25) * *(float_u *)v26 + *(float_u *)v28;
                        v29 = v21 + 12;
                        *(float_u *)v29 = *(float_u *)(g_141f18eec + v25) * *(float_u *)v26 + *(float_u *)v29;
                        v30 = v21 + 16;
                        *(float_u *)v30 = *(float_u *)(g_141f18ef0 + v25) * *(float_u *)v26 + *(float_u *)v30;
                        v31 = v21 + 20;
                        *(float_u *)v31 = *(float_u *)(g_141f18ef4 + v25) * *(float_u *)v26 + *(float_u *)v31;
                        v24 = (uint32_t)v24 + 1;
                    }
                    v32 = v22 << 1;
                    v22 = v32;
                    v23 = (uint32_t)v23 + 1;
                } while (v22 <= v19);
            continue_b66:
                v33 = v20 + 1;
                v20 = v33;
            } while (v20 < a1);
        } else {
            if (v3 != 1591) {
                return;
            }
            if (a1 == 0) {
                return;
            }
            v34 = a2 >> 12;
            v35 = 0;
            do {
                v36 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v35) << 2);
                if (a4 != 0) {
                    memset(v36, 0, v4 << 2) /* likely */;
                }
                if (v34 == 0) goto continue_b56;
                v37 = 1;
                v38 = 0;
                v39 = 0;
                do {
                    if ((v37 & v34) != 0) {
                        v40 = (uint64_t)v38 * 28;
                        v41 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v35) << 2) + (v39 << 2);
                        *(float_u *)v36 = *(float_u *)(g_141f19090 + v40) * *(float_u *)v41 + *(float_u *)v36;
                        v42 = v36 + 4;
                        *(float_u *)v42 = *(float_u *)(g_141f19094 + v40) * *(float_u *)v41 + *(float_u *)v42;
                        v43 = v36 + 8;
                        *(float_u *)v43 = *(float_u *)(g_141f19098 + v40) * *(float_u *)v41 + *(float_u *)v43;
                        v44 = v36 + 12;
                        *(float_u *)v44 = *(float_u *)(g_141f1909c + v40) * *(float_u *)v41 + *(float_u *)v44;
                        v45 = v36 + 16;
                        *(float_u *)v45 = *(float_u *)(g_141f190a0 + v40) * *(float_u *)v41 + *(float_u *)v45;
                        v46 = v36 + 20;
                        *(float_u *)v46 = *(float_u *)(g_141f190a4 + v40) * *(float_u *)v41 + *(float_u *)v46;
                        v47 = v36 + 24;
                        *(float_u *)v47 = *(float_u *)(g_141f190a8 + v40) * *(float_u *)v41 + *(float_u *)v47;
                        v39 = (uint32_t)v39 + 1;
                    }
                    v48 = v37 << 1;
                    v37 = v48;
                    v38 = v38 + 1;
                } while (v37 <= v34);
            continue_b56:
                v49 = v35 + 1;
                v35 = v49;
            } while (v35 < a1);
        }
    } else if (v3 == 1539) {
        if (a1 == 0) {
            return;
        }
        v50 = a2 >> 12;
        v51 = 0;
        do {
            v52 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v51) << 2);
            if (a4 != 0) {
                memset(v52, 0, v4 << 2) /* likely */;
            }
            if (v50 == 0) goto continue_b43;
            v53 = 1;
            v54 = 0;
            v55 = 0;
            do {
                if ((v53 & v50) != 0) {
                    v56 = (uint64_t)v54 << 4;
                    v57 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v51) << 2) + (v55 << 2);
                    *(float_u *)v52 = *(float_u *)(g_141f18c50 + v56) * *(float_u *)v57 + *(float_u *)v52;
                    v58 = v52 + 4;
                    *(float_u *)v58 = *(float_u *)(g_141f18c54 + v56) * *(float_u *)v57 + *(float_u *)v58;
                    v59 = v52 + 8;
                    *(float_u *)v59 = *(float_u *)(g_141f18c58 + v56) * *(float_u *)v57 + *(float_u *)v59;
                    v60 = v52 + 12;
                    *(float_u *)v60 = *(float_u *)(g_141f18c5c + v56) * *(float_u *)v57 + *(float_u *)v60;
                    v55 = (uint32_t)v55 + 1;
                }
                v61 = v53 << 1;
                v53 = v61;
                v54 = v54 + 1;
            } while (v53 <= v50);
        continue_b43:
            v62 = v51 + 1;
            v51 = v62;
        } while (v51 < a1);
    } else if (v3 == 3) {
        if (a1 == 0) {
            return;
        }
        v63 = a2 >> 12;
        v64 = 0;
        do {
            v65 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v64) << 2);
            if (a4 != 0) {
                memset(v65, 0, v4 << 2) /* likely */;
            }
            if (v63 == 0) goto continue_b33;
            v66 = 1;
            v67 = 0;
            v68 = 0;
            do {
                if ((v66 & v63) != 0) {
                    v69 = v67 << 3;
                    v70 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v64) << 2) + (v68 << 2);
                    *(float_u *)v65 = *(float_u *)(g_141f18ae0 + v69) * *(float_u *)v70 + *(float_u *)v65;
                    v71 = v65 + 4;
                    *(float_u *)v71 = *(float_u *)(g_141f18ae4 + v69) * *(float_u *)v70 + *(float_u *)v71;
                    v68 = (uint32_t)v68 + 1;
                }
                v72 = v66 << 1;
                v66 = v72;
                v67 = (uint32_t)v67 + 1;
            } while (v66 <= v63);
        continue_b33:
            v73 = v64 + 1;
            v64 = v73;
        } while (v64 < a1);
    } else if (v3 == 4) {
        if (a1 == 0) {
            return;
        }
        v74 = a2 >> 12;
        v75 = 0;
        do {
            v76 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v75) << 2);
            if (a4 != 0) {
                memset(v76, 0, v4 << 2) /* likely */;
            }
            if (v74 == 0) goto continue_b23;
            v77 = 1;
            v78 = 0;
            v79 = 0;
            do {
                if ((v77 & v74) != 0) {
                    *(float_u *)v76 = *(float_u *)(v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v75) << 2) + (v78 << 2)) * *(float_u *)(g_141f18a90 + (v79 << 2)) + *(float_u *)v76;
                    v78 = (uint32_t)v78 + 1;
                }
                v80 = v77 << 1;
                v77 = v80;
                v79 = (uint32_t)v79 + 1;
            } while (v77 <= v74);
        continue_b23:
            v81 = v75 + 1;
            v75 = v81;
        } while (v75 < a1);
    } else {
        if (v3 != 7) {
            return;
        }
        if (a1 == 0) {
            return;
        }
        v82 = a2 >> 12;
        v83 = 0;
        do {
            v84 = v1 + ((uint64_t)(((a4 + 7) & 0xfffffff8) * v83) << 2);
            if (a4 != 0) {
                memset(v84, 0, v4 << 2) /* likely */;
            }
            if (v82 == 0) goto continue_b13;
            v85 = 1;
            v86 = 0;
            v87 = 0;
            do {
                if ((v85 & v82) != 0) {
                    v88 = v86 * 12;
                    v89 = (uint64_t)v2 + ((uint64_t)((((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8) * v83) << 2) + (v87 << 2);
                    *(float_u *)v84 = *(float_u *)(g_141f18b70 + v88) * *(float_u *)v89 + *(float_u *)v84;
                    v90 = v84 + 4;
                    *(float_u *)v90 = *(float_u *)(g_141f18b74 + v88) * *(float_u *)v89 + *(float_u *)v90;
                    v91 = v84 + 8;
                    *(float_u *)v91 = *(float_u *)(g_141f18b78 + v88) * *(float_u *)v89 + *(float_u *)v91;
                    v87 = (uint32_t)v87 + 1;
                }
                v92 = v85 << 1;
                v85 = v92;
                v86 = (uint32_t)v86 + 1;
            } while (v85 <= v82);
        continue_b13:
            v93 = v83 + 1;
            v83 = v93;
        } while (v83 < a1);
    }
    return;
}
