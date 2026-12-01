/* sub_1411ab8a0 @ 0x1411ab8a0
 * source (likely, from 2 reporter calls): ssl\t1_lib.c:408-411
 * contains code of (likely; no name: none is this function's alone): ssl_load_groups (ssl\t1_lib.c:411)
 * 1358 bytes, 114 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab8ab __chkstk
 *   0x1411ab8d4 sub_14121b030
 *   0x1411abd72 sub_1411e16d0
 *   0x1411abd83 sub_1411f1920
 *   0x1411abd9b sub_1411f1a40
 *   0x1411abdac sub_1411f1b40
 *   0x1411abdc0 memcpy (import)
 *   0x1411abdde __security_check_cookie
 * structure: 55 ifs, 0 switches, 18 loops, 17 gotos, 17 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a180 "ssl_load_groups"
 * globals:
 *   0x141f599f8 g_141f599f8 read|addr|indexed 2
 *   0x141f599fa g_141f599fa read|addr|indexed 2
 *   0x141f599fc g_141f599fc read|addr|indexed 2
 *   0x141f599fe g_141f599fe read|addr|indexed 2
 *   0x141f59a00 g_141f59a00 read|addr|indexed 2
 *   0x141f59a02 g_141f59a02 read|addr|indexed 2
 *   0x141f59a04 g_141f59a04 read|addr|indexed 2
 *   0x141f59a06 g_141f59a06 read|addr|indexed 2
 *   0x141f59a08 g_141f59a08 read|addr|indexed 2
 *   0x141f59a0a g_141f59a0a read|addr|indexed 2
 *   0x141f59a0c g_141f59a0c read|addr|indexed 2
 *   0x141f59a0e g_141f59a0e read|addr|indexed 2
 *   0x141f59a10 g_141f59a10 read|addr|indexed 2
 *   0x141f59a12 g_141f59a12 read|addr|indexed 2
 *   0x141f59a14 g_141f59a14 read|addr|indexed 2
 *   0x141f59a16 g_141f59a16 read|addr|indexed 2
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_1411ab8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ab8a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[896];
    uint64_t f0x610_64; /* pointer */
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab8a0_0) == 1568, "");

// 0x1411ab8a0 sub_1411ab8a0 (1358 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab8a0(struct s_1411ab8a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38, v39, v43,
        v44, v48, v49, v53, v54, v58, v59, v63, v64, v68, v69, v73, v74, v78, v79, v83, v84, v88, v89,
        v91, v92;
    bool v5;
    void *v6, *v11, *v16, *v21, *v26, *v31, *v36, *v41, *v46, *v51, *v56, *v61, *v66, *v71, *v76, *v81,
        *v86;
    uint16_t v7, v10, v12, v15, v17, v20, v22, v25, v27, v30, v32, v35, v37, v40, v42, v45, v47, v50,
        v52, v55, v57, v60, v62, v65, v67, v70, v72, v75, v77, v80, v82, v85, v87, v90;
    uint8_t local_58[32];
    uint8_t local_38[40];

    __chkstk();
    v1 = sub_14121b030(a1->f0x0_64, sub_1411aaa00, a1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x618_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2 == 0;
        if (!v5) {
            v6 = (void *)a1->f0x610_64;
            v7 = *(uint16_u *)(g_141f599f8 + (v3 << 1));
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v6 + v8 + 28);
                if (v10 == v7) break;
                v9 = v9 + 1;
                if (v9 >= v2) goto L_b8;
                v8 = v8 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v10;
            v4 = v4 + 1;
        }
    L_b8:
        if (!v5) {
            v11 = (void *)a1->f0x610_64;
            v12 = *(uint16_u *)(g_141f599fa + (v3 << 1));
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = *(uint16_u *)(v11 + v13 + 28);
                if (v15 == v12) break;
                v14 = v14 + 1;
                if (v14 >= v2) goto L_b14;
                v13 = v13 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v15;
            v4 = v4 + 1;
        }
    L_b14:
        if (!v5) {
            v16 = (void *)a1->f0x610_64;
            v17 = *(uint16_u *)(g_141f599fc + (v3 << 1));
            v18 = 0;
            v19 = 0;
            for (;;) {
                v20 = *(uint16_u *)(v16 + v18 + 28);
                if (v20 == v17) break;
                v19 = v19 + 1;
                if (v19 >= v2) goto L_b20;
                v18 = v18 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v20;
            v4 = v4 + 1;
        }
    L_b20:
        if (!v5) {
            v21 = (void *)a1->f0x610_64;
            v22 = *(uint16_u *)(g_141f599fe + (v3 << 1));
            v23 = 0;
            v24 = 0;
            for (;;) {
                v25 = *(uint16_u *)(v21 + v23 + 28);
                if (v25 == v22) break;
                v24 = v24 + 1;
                if (v24 >= v2) goto L_b26;
                v23 = v23 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v25;
            v4 = v4 + 1;
        }
    L_b26:
        if (!v5) {
            v26 = (void *)a1->f0x610_64;
            v27 = *(uint16_u *)(g_141f59a00 + (v3 << 1));
            v28 = 0;
            v29 = 0;
            for (;;) {
                v30 = *(uint16_u *)(v26 + v28 + 28);
                if (v30 == v27) break;
                v29 = v29 + 1;
                if (v29 >= v2) goto L_b32;
                v28 = v28 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v30;
            v4 = v4 + 1;
        }
    L_b32:
        if (!v5) {
            v31 = (void *)a1->f0x610_64;
            v32 = *(uint16_u *)(g_141f59a02 + (v3 << 1));
            v33 = 0;
            v34 = 0;
            for (;;) {
                v35 = *(uint16_u *)(v31 + v33 + 28);
                if (v35 == v32) break;
                v34 = v34 + 1;
                if (v34 >= v2) goto L_b38;
                v33 = v33 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v35;
            v4 = v4 + 1;
        }
    L_b38:
        if (!v5) {
            v36 = (void *)a1->f0x610_64;
            v37 = *(uint16_u *)(g_141f59a04 + (v3 << 1));
            v38 = 0;
            v39 = 0;
            for (;;) {
                v40 = *(uint16_u *)(v36 + v38 + 28);
                if (v40 == v37) break;
                v39 = v39 + 1;
                if (v39 >= v2) goto L_b44;
                v38 = v38 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v40;
            v4 = v4 + 1;
        }
    L_b44:
        if (!v5) {
            v41 = (void *)a1->f0x610_64;
            v42 = *(uint16_u *)(g_141f59a06 + (v3 << 1));
            v43 = 0;
            v44 = 0;
            for (;;) {
                v45 = *(uint16_u *)(v41 + v43 + 28);
                if (v45 == v42) break;
                v44 = v44 + 1;
                if (v44 >= v2) goto L_b50;
                v43 = v43 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v45;
            v4 = v4 + 1;
        }
    L_b50:
        if (!v5) {
            v46 = (void *)a1->f0x610_64;
            v47 = *(uint16_u *)(g_141f59a08 + (v3 << 1));
            v48 = 0;
            v49 = 0;
            for (;;) {
                v50 = *(uint16_u *)(v46 + v48 + 28);
                if (v50 == v47) break;
                v49 = v49 + 1;
                if (v49 >= v2) goto L_b56;
                v48 = v48 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v50;
            v4 = v4 + 1;
        }
    L_b56:
        if (!v5) {
            v51 = (void *)a1->f0x610_64;
            v52 = *(uint16_u *)(g_141f59a0a + (v3 << 1));
            v53 = 0;
            v54 = 0;
            for (;;) {
                v55 = *(uint16_u *)(v51 + v53 + 28);
                if (v55 == v52) break;
                v54 = v54 + 1;
                if (v54 >= v2) goto L_b62;
                v53 = v53 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v55;
            v4 = v4 + 1;
        }
    L_b62:
        if (!v5) {
            v56 = (void *)a1->f0x610_64;
            v57 = *(uint16_u *)(g_141f59a0c + (v3 << 1));
            v58 = 0;
            v59 = 0;
            for (;;) {
                v60 = *(uint16_u *)(v56 + v58 + 28);
                if (v60 == v57) break;
                v59 = v59 + 1;
                if (v59 >= v2) goto L_b68;
                v58 = v58 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v60;
            v4 = v4 + 1;
        }
    L_b68:
        if (!v5) {
            v61 = (void *)a1->f0x610_64;
            v62 = *(uint16_u *)(g_141f59a0e + (v3 << 1));
            v63 = 0;
            v64 = 0;
            for (;;) {
                v65 = *(uint16_u *)(v61 + v63 + 28);
                if (v65 == v62) break;
                v64 = v64 + 1;
                if (v64 >= v2) goto L_b74;
                v63 = v63 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v65;
            v4 = v4 + 1;
        }
    L_b74:
        if (!v5) {
            v66 = (void *)a1->f0x610_64;
            v67 = *(uint16_u *)(g_141f59a10 + (v3 << 1));
            v68 = 0;
            v69 = 0;
            for (;;) {
                v70 = *(uint16_u *)(v66 + v68 + 28);
                if (v70 == v67) break;
                v69 = v69 + 1;
                if (v69 >= v2) goto L_b80;
                v68 = v68 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v70;
            v4 = v4 + 1;
        }
    L_b80:
        if (!v5) {
            v71 = (void *)a1->f0x610_64;
            v72 = *(uint16_u *)(g_141f59a12 + (v3 << 1));
            v73 = 0;
            v74 = 0;
            for (;;) {
                v75 = *(uint16_u *)(v71 + v73 + 28);
                if (v75 == v72) break;
                v74 = v74 + 1;
                if (v74 >= v2) goto L_b86;
                v73 = v73 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v75;
            v4 = v4 + 1;
        }
    L_b86:
        if (!v5) {
            v76 = (void *)a1->f0x610_64;
            v77 = *(uint16_u *)(g_141f59a14 + (v3 << 1));
            v78 = 0;
            v79 = 0;
            for (;;) {
                v80 = *(uint16_u *)(v76 + v78 + 28);
                if (v80 == v77) break;
                v79 = v79 + 1;
                if (v79 >= v2) goto L_b92;
                v78 = v78 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v80;
            v4 = v4 + 1;
        }
    L_b92:
        if (!v5) {
            v81 = (void *)a1->f0x610_64;
            v82 = *(uint16_u *)(g_141f59a16 + (v3 << 1));
            v83 = 0;
            v84 = 0;
            for (;;) {
                v85 = *(uint16_u *)(v81 + v83 + 28);
                if (v85 == v82) break;
                v84 = v84 + 1;
                if (v84 >= v2) goto L_b98;
                v83 = v83 + 56;
            }
            *(uint16_u *)(local_58 + (v4 << 1) + 32) = v85;
            v4 = v4 + 1;
        }
    L_b98:
        if (v5) goto continue_b104;
        v86 = (void *)a1->f0x610_64;
        v87 = *(uint16_u *)(g_141f59a18 + (v3 << 1));
        v88 = 0;
        v89 = 0;
        for (;;) {
            v90 = *(uint16_u *)(v86 + v88 + 28);
            if (v90 == v87) break;
            v89 = v89 + 1;
            if (v89 >= v2) goto continue_b104;
            v88 = v88 + 56;
        }
        *(uint16_u *)(local_58 + (v4 << 1) + 32) = v90;
        v4 = v4 + 1;
    continue_b104:
        v3 = v3 + 17;
    } while (v3 < 17);
    if (v4 != 0) {
        v91 = v4 << 1;
        v92 = sub_1411e16d0(v91);
        a1->f0x280_64 = v92;
        if (v92 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 411, "ssl_load_groups");
            sub_1411f1b40(20, 0xc0100, 0) /* likely */;
            return 0;
        }
        memcpy(v92, local_38, v91) /* likely */;
        a1->f0x288_64 = v4;
    }
    return 1;
}
