/* sub_140fc1430 @ 0x140fc1430
 * 1710 bytes, 94 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc14d2 memset (import)
 *   0x140fc151b memset (import)
 *   0x140fc1592 memset (import)
 *   0x140fc15c0 memset (import)
 *   0x140fc1632 memset (import)
 *   0x140fc166a memset (import)
 *   0x140fc16da memset (import)
 *   0x140fc172f memset (import)
 *   0x140fc17c6 memset (import)
 *   0x140fc183c memset (import)
 *   0x140fc18b6 memset (import)
 *   0x140fc1920 memset (import)
 *   0x140fc1996 memset (import)
 *   0x140fc19f9 memset (import)
 *   0x140fc1a88 memset (import)
 * structure: 53 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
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
 *   signature: i64@rax sub_140fc1430(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc1430 sub_140fc1430 (1710 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc1430(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v5, v12, v21, v30, v39, v48, v65, v70, v75;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68, v69, v71, v72, v73, v74,
        v77, v78;
    void *v11, *v20, *v29, *v38, *v47, *v56, *v64, *v76;

    v1 = a3;
    v2 = a2 >> 12;
    v3 = a1 >> 12;
    v4 = v2 & 0x737;
    if (v4 > 1539) {
        v5 = v4 - 1543;
        if (v4 == 1543) {
            if (v3 != 0) {
                v6 = 1;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                v10 = 0;
                do {
                    if ((v3 & v6) == 0) goto continue_b76;
                    v11 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v7) << 2);
                    if (a3 != 0) {
                        memset(v11, 0, v1 << 2) /* likely */;
                        v8 = v9;
                    }
                    v12 = (uint64_t)v8 * 20;
                    *(uint32_u *)v11 = *(uint32_u *)(g_141f18d70 + v12);
                    *(uint32_u *)(v11 + 4) = *(uint32_u *)(g_141f18d74 + v12);
                    *(uint32_u *)(v11 + 8) = *(uint32_u *)(g_141f18d78 + v12);
                    *(uint32_u *)(v11 + 12) = *(uint32_u *)(g_141f18d7c + v12);
                    v13 = *(uint32_u *)(g_141f18d80 + v12);
                    *(uint32_u *)(v11 + 16) = v13;
                    if (a3 < 6) {
                        v5 = v13;
                    } else {
                        v5 = memset(v11 + 20, 0, (uint64_t)(a3 - 5) << 2) /* likely */;
                        v8 = v9;
                    }
                    v10 = v10 + 1;
                    v7 = v10;
                continue_b76:
                    v9 = v8 + 1;
                    v14 = v6 << 1;
                    v6 = v14;
                    v8 = v9;
                } while (v6 <= v3);
            }
        } else {
            v5 = v4 - 1587;
            if (v4 == 1587) {
                if (v3 != 0) {
                    v15 = 1;
                    v16 = 0;
                    v17 = 0;
                    v18 = 0;
                    v19 = 0;
                    do {
                        if ((v3 & v15) == 0) goto continue_b66;
                        v20 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v16) << 2);
                        if (a3 != 0) {
                            memset(v20, 0, v1 << 2) /* likely */;
                            v17 = v18;
                        }
                        v21 = (uint64_t)v17 * 24;
                        *(uint32_u *)v20 = *(uint32_u *)(g_141f18ee0 + v21);
                        *(uint32_u *)(v20 + 4) = *(uint32_u *)(g_141f18ee4 + v21);
                        *(uint32_u *)(v20 + 8) = *(uint32_u *)(g_141f18ee8 + v21);
                        *(uint32_u *)(v20 + 12) = *(uint32_u *)(g_141f18eec + v21);
                        *(uint32_u *)(v20 + 16) = *(uint32_u *)(g_141f18ef0 + v21);
                        v22 = *(uint32_u *)(g_141f18ef4 + v21);
                        *(uint32_u *)(v20 + 20) = v22;
                        if (a3 < 7) {
                            v5 = v22;
                        } else {
                            v5 = memset(v20 + 24, 0, (uint64_t)(a3 - 6) << 2) /* likely */;
                            v17 = v18;
                        }
                        v19 = v19 + 1;
                        v16 = v19;
                    continue_b66:
                        v18 = v17 + 1;
                        v23 = v15 << 1;
                        v15 = v23;
                        v17 = v18;
                    } while (v15 <= v3);
                }
            } else if (v4 == 1591) {
                if (v3 != 0) {
                    v24 = 1;
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    do {
                        if ((v3 & v24) == 0) goto continue_b56;
                        v29 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v25) << 2);
                        if (a3 != 0) {
                            memset(v29, 0, v1 << 2) /* likely */;
                            v26 = v27;
                        }
                        v30 = (uint64_t)v26 * 28;
                        *(uint32_u *)v29 = *(uint32_u *)(g_141f19090 + v30);
                        *(uint32_u *)(v29 + 4) = *(uint32_u *)(g_141f19094 + v30);
                        *(uint32_u *)(v29 + 8) = *(uint32_u *)(g_141f19098 + v30);
                        *(uint32_u *)(v29 + 12) = *(uint32_u *)(g_141f1909c + v30);
                        *(uint32_u *)(v29 + 16) = *(uint32_u *)(g_141f190a0 + v30);
                        *(uint32_u *)(v29 + 20) = *(uint32_u *)(g_141f190a4 + v30);
                        v31 = *(uint32_u *)(g_141f190a8 + v30);
                        *(uint32_u *)(v29 + 24) = v31;
                        if (a3 < 8) {
                            v5 = v31;
                        } else {
                            v5 = memset(v29 + 28, 0, (uint64_t)(a3 - 7) << 2) /* likely */;
                            v26 = v27;
                        }
                        v28 = v28 + 1;
                        v25 = v28;
                    continue_b56:
                        v27 = v26 + 1;
                        v32 = v24 << 1;
                        v24 = v32;
                        v26 = v27;
                    } while (v24 <= v3);
                }
            }
        }
    } else if (v4 == 1539) {
        if (v3 == 0) {
            v5 = v4;
        } else {
            v33 = 1;
            v34 = 0;
            v35 = 0;
            v5 = v4;
            v36 = 0;
            v37 = 0;
            do {
                if ((v3 & v33) == 0) goto continue_b43;
                v38 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v34) << 2);
                if (a3 != 0) {
                    memset(v38, 0, v1 << 2) /* likely */;
                    v35 = v36;
                }
                v39 = (uint64_t)v35 << 4;
                *(uint32_u *)v38 = *(uint32_u *)(g_141f18c50 + v39);
                *(uint32_u *)(v38 + 4) = *(uint32_u *)(g_141f18c54 + v39);
                *(uint32_u *)(v38 + 8) = *(uint32_u *)(g_141f18c58 + v39);
                v40 = *(uint32_u *)(g_141f18c5c + v39);
                *(uint32_u *)(v38 + 12) = v40;
                if (a3 < 5) {
                    v5 = v40;
                } else {
                    v5 = memset(v38 + 16, 0, (uint64_t)(a3 - 4) << 2) /* likely */;
                    v35 = v36;
                }
                v37 = v37 + 1;
                v34 = v37;
            continue_b43:
                v36 = v35 + 1;
                v41 = v33 << 1;
                v33 = v41;
                v35 = v36;
            } while (v33 <= v3);
        }
    } else {
        v5 = v4 - 3;
        if (v4 == 3) {
            if (v3 != 0) {
                v42 = 1;
                v43 = 0;
                v44 = 0;
                v45 = 0;
                v46 = 0;
                do {
                    if ((v3 & v42) == 0) goto continue_b33;
                    v47 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v43) << 2);
                    if (a3 != 0) {
                        memset(v47, 0, v1 << 2) /* likely */;
                        v44 = v45;
                    }
                    v48 = (uint64_t)v44 << 3;
                    *(uint32_u *)v47 = *(uint32_u *)(g_141f18ae0 + v48);
                    v49 = *(uint32_u *)(g_141f18ae4 + v48);
                    *(uint32_u *)(v47 + 4) = v49;
                    if (a3 < 3) {
                        v5 = v49;
                    } else {
                        v5 = memset(v47 + 8, 0, (uint64_t)(a3 - 2) << 2) /* likely */;
                        v44 = v45;
                    }
                    v46 = v46 + 1;
                    v43 = v46;
                continue_b33:
                    v45 = v44 + 1;
                    v50 = v42 << 1;
                    v42 = v50;
                    v44 = v45;
                } while (v42 <= v3);
            }
        } else {
            v5 = v4 - 4;
            if (v4 == 4) {
                if (v3 != 0) {
                    v51 = 1;
                    v52 = 0;
                    v53 = 0;
                    v54 = 0;
                    v55 = 0;
                    do {
                        if ((v3 & v51) == 0) goto continue_b23;
                        v56 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v52) << 2);
                        if (a3 != 0) {
                            memset(v56, 0, v1 << 2) /* likely */;
                            v53 = v55;
                            v52 = v54;
                        }
                        v57 = *(uint32_u *)(g_141f18a90 + ((uint64_t)v53 << 2));
                        *(uint32_u *)v56 = v57;
                        if (a3 < 2) {
                            v5 = v57;
                        } else {
                            v5 = memset(v56 + 4, 0, (uint64_t)(a3 - 1) << 2) /* likely */;
                            v52 = v54;
                            v53 = v55;
                        }
                        v54 = v52 + 1;
                        v52 = v54;
                    continue_b23:
                        v55 = v53 + 1;
                        v58 = v51 << 1;
                        v51 = v58;
                        v53 = v55;
                    } while (v51 <= v3);
                }
            } else if (v4 == 7) {
                if (v3 != 0) {
                    v59 = 1;
                    v60 = 0;
                    v61 = 0;
                    v62 = 0;
                    v63 = 0;
                    do {
                        if ((v3 & v59) == 0) goto continue_b13;
                        v64 = a4 + ((uint64_t)(((a3 + 7) & 0xfffffff8) * v60) << 2);
                        if (a3 != 0) {
                            memset(v64, 0, v1 << 2) /* likely */;
                            v61 = v62;
                        }
                        v65 = (uint64_t)v61 * 12;
                        *(uint32_u *)v64 = *(uint32_u *)(g_141f18b70 + v65);
                        *(uint32_u *)(v64 + 4) = *(uint32_u *)(g_141f18b74 + v65);
                        v66 = *(uint32_u *)(g_141f18b78 + v65);
                        *(uint32_u *)(v64 + 8) = v66;
                        if (a3 < 4) {
                            v5 = v66;
                        } else {
                            v5 = memset(v64 + 12, 0, (uint64_t)(a3 - 3) << 2) /* likely */;
                            v61 = v62;
                        }
                        v63 = v63 + 1;
                        v60 = v63;
                    continue_b13:
                        v62 = v61 + 1;
                        v67 = v59 << 1;
                        v59 = v67;
                        v61 = v62;
                    } while (v59 <= v3);
                }
            }
        }
    }
    if ((v2 & 0xff9c0) == 0 || (v3 & 0xff9c0) == 0) {
        return v5;
    }
    v68 = v3 & 0x63f;
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = 0;
        v70 = v68;
        do {
            v69 = v69 + 1;
            v71 = v70 - 1;
            v72 = (uint32_t)v70 & v71;
            v70 = v72;
        } while (v72 != 0);
        v5 = v71;
    }
    if (v3 < 2048) {
        return v5;
    }
    v73 = 2048;
    v74 = 1;
    v75 = 0;
    do {
        if ((v3 & v73) == 0) goto continue_b92;
        v5 = ((a3 + 7) & 0xfffffff8) * v69;
        v76 = a4 + (v5 << 2);
        if (a3 != 0) {
            v5 = memset(v76, 0, v1 << 2) /* likely */;
        }
        if ((v73 & v2) != 0) {
            if ((v74 & v73) == 0) {
                for (;;) {
                    v77 = v74 << 1;
                    v75 = (v74 & v2) == 0 ? (uint32_t)v75 : (uint32_t)(v75 + 1);
                    if ((v77 & v73) == 0) {
                        v74 = v77;
                    } else {
                        v74 = v77;
                        break;
                    }
                }
            }
            v5 = (uint32_t)v75;
            *(uint32_u *)(v76 + (v5 << 2)) = 0x3f800000;
        }
        v69 = v69 + 1;
    continue_b92:
        v78 = v73 << 1;
        v73 = v78;
    } while (v73 <= v3);
    return v5;
}
