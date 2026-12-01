/* sub_14194fd50 @ 0x14194fd50
 * source (likely, from 6 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 1467 bytes, 57 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194fe8f sub_1417dc5f0
 *   0x14194feac memcpy (import)
 *   0x14194fec5 sub_1417dc600
 *   0x141950113 sub_1417dc5f0
 *   0x141950129 memcpy (import)
 *   0x14195013e sub_1417dc600
 *   0x1419501c5 sub_1417dc5f0
 *   0x1419501db memcpy (import)
 *   0x1419501f0 sub_1417dc600
 *   0x1419502b5 sub_14196c520
 *   0x1419502be sub_14196c3a0
 *   0x1419502ec sub_14194cdb0
 * structure: 30 ifs, 0 switches, 7 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_14194fd50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194fd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[276];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint16_t f0x198_16;
    uint8_t _pad_0x19a[6];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194fd50_0) == 432, "");

// 0x14194fd50 sub_14194fd50 (1467 bytes)
// likely: that there is no result (heuristic)
void sub_14194fd50(struct s_14194fd50_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v23, v25, v29, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v58, v62, v63,
        v64, v67, v68, v72, v73, v76, v77, v81, v82, v83, v84, v85, v86, v87, v89;
    uint64_t v13, v14, v17, v22, v28, v35, v48, v49, v65, v69, v70, v71, v74, v78, v79, v80;
    uint16_t v15, v27;
    void *v16, *v24, *v26, *v50, *v51, *v52, *v53, *v55, *v56, *v88;
    float v54, v57, v59, v60, v61;
    int32_t v66, v75;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a1->f0x68_64;
        if (v4 != 0) {
            v5 = v4;
            v6 = 0;
            goto L_b6;
        }
        v2 = 0;
        v3 = v4;
    }
    do {
        v7 = v2 + 1;
        if (v7 >= v1) {
            v8 = 0xffffffff;
            v6 = v7;
            v9 = 0;
            goto L_b8;
        }
        v10 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)v7 << 2));
        v2 = v7;
        v3 = v10;
    } while (v3 == 0);
    v5 = v10;
    v6 = v7;
L_b6:
    v11 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v5 & v5) * 0x77cb531) >> 27 << 2));
    v8 = (v6 << 5) + v11;
    v3 = v5 >> ((uint8_t)v11 & 0x1f) >> 1;
    v9 = v11 + 1;
L_b8:
    shadow_0 = 0;
    if (v8 == -1) {
        return;
    }
    v12 = 0;
    for (;;) {
        v13 = v8;
        v14 = (a1->f0x18_32 - 1) & v13;
        v15 = a1->f0x198_16;
        v16 = *(ptr_u *)(a1->f0x38_64 + (v13 >> (a1->f0x24_8 & 0x3f) << 3));
        shadow_2 = (uint64_t)v16;
        v17 = v14 * 72;
        v18 = *(uint32_u *)(v16 + v17 + 32);
        shadow_1 = v18;
        if (v15 == 0xffff) {
            v19 = a1->f0x190_32;
            if (v19 > a1->f0x194_32) {
                v20 = v18;
            } else {
                v21 = ((uint64_t)v19 << 1) + 1;
                if (v19 >= v21) {
                    v20 = v18;
                } else {
                    v22 = sub_1417dc5f0((uint64_t)v21 << 5, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v22, a1->f0x188_64, (uint64_t)a1->f0x194_32 << 5) /* likely */;
                    sub_1417dc600();
                    v16 = (void *)shadow_2;
                    v20 = shadow_1;
                    v12 = shadow_0;
                    a1->f0x188_64 = v22;
                    a1->f0x190_32 = v21;
                }
            }
            a1->f0x194_32 = a1->f0x194_32 + 1;
            v23 = a1->f0x194_32 - 1;
        } else {
            a1->f0x198_16 = *(uint16_u *)(((uint64_t)v15 << 5) + a1->f0x188_64 + 24);
            v23 = v15;
            v20 = v18;
        }
        v24 = (void *)a1->f0x188_64;
        v25 = v12 + 1;
        v26 = v16 + v17;
        v27 = *(uint16_u *)(v26 + 16);
        v28 = (uint64_t)v23 << 5;
        shadow_0 = v25;
        *(uint16_u *)(v24 + v28 + 30) = v27;
        *(uint32_u *)(v28 + a1->f0x188_64 + 24) = v20;
        *(uint16_u *)(v28 + a1->f0x188_64 + 28) = 0;
        *(uint32_u *)(v26 + 20) = v23;
        if (v3 != 0) goto continue_b21;
        v29 = a1->f0x70_32;
        for (;;) {
            v30 = v6 + 1;
            if (v30 >= v29) goto break_b24;
            v31 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)v30 << 2));
            if (v31 == 0) {
                v6 = v30;
            } else {
                v3 = v31;
                v6 = v30;
                v9 = 0;
                break;
            }
        }
    continue_b21:
        v32 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v3 & v3) * 0x77cb531) >> 27 << 2));
        v33 = v9 + v32;
        v34 = (v6 << 5) + v33;
        if (v34 == -1) break;
        v8 = v34;
        v12 = v25;
        v3 = v3 >> ((uint8_t)v32 & 0x1f) >> 1;
        v9 = v33 + 1;
    }
break_b24:
    if (v12 == -1) {
        return;
    }
    shadow_1 = 0;
    shadow_2 = 0;
    v35 = 0;
    do {
        a1->f0x1ac_32 = 0;
        v36 = a1->f0x70_32;
        if (v36 == 0) {
            v37 = 0;
        } else {
            v38 = *(uint32_u *)a1->f0x68_64;
            if (v38 != 0) {
                v39 = v38;
                v40 = 0;
                goto L_b31;
            }
            v37 = 0;
        }
        do {
            v41 = v37 + 1;
            if (v41 >= v36) goto L_b50;
            v42 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)v41 << 2));
            v37 = v41;
        } while (v42 == 0);
        v39 = v42;
        v40 = v41;
    L_b31:
        v43 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v39 & v39) * 0x77cb531) >> 27 << 2));
        v44 = (v40 << 5) + v43;
        v45 = v44;
        v46 = v39 >> ((uint8_t)v43 & 0x1f) >> 1;
        v47 = v43 + 1;
        while (v45 != -1) {
            v48 = v45;
            v49 = *(uint64_u *)(a1->f0x38_64 + (v48 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v48) * 72;
            v50 = (void *)(v49 + 48);
            v51 = (void *)(v49 + 60);
            v52 = (void *)(v49 + 52);
            v53 = (void *)(v49 + 64);
            v54 = *(float_u *)v52 - *(float_u *)v53;
            v55 = (void *)(v49 + 56);
            v56 = (void *)(v49 + 68);
            v57 = *(float_u *)v55 - *(float_u *)v56;
            v58 = *(uint32_u *)(v49 + 20);
            local_58 = as_u32(*(float_u *)v50 - *(float_u *)v51);
            v59 = *(float_u *)v50 + *(float_u *)v51;
            local_54 = as_u32(v54);
            v60 = *(float_u *)v52 + *(float_u *)v53;
            local_50 = as_u32(v57);
            v61 = *(float_u *)v55 + *(float_u *)v56;
            v62 = a1->f0x1a8_32;
            local_48 = as_u32(v59);
            local_44 = as_u32(v60);
            shadow_0 = v58;
            local_40 = as_u32(v61);
            if (v62 > a1->f0x1ac_32) {
                v63 = v58;
            } else {
                v64 = ((uint64_t)v62 << 1) + 1;
                if (v62 >= v64) {
                    v63 = v58;
                } else {
                    v65 = sub_1417dc5f0((uint64_t)v64 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v65, a1->f0x1a0_64, (uint64_t)a1->f0x1ac_32 << 3) /* likely */;
                    sub_1417dc600();
                    v63 = shadow_0;
                    a1->f0x1a0_64 = v65;
                    v35 = shadow_2;
                    a1->f0x1a8_32 = v64;
                }
            }
            a1->f0x1ac_32 = a1->f0x1ac_32 + 1;
            v66 = *(uint32_u *)(local_78 + v35 + 32);
            v67 = a1->f0x1ac_32 - 1;
            if (v66 > -1) {
                v68 = (uint32_t)v66 | 0x80000000;
            } else {
                v68 = ~v66;
            }
            v69 = (uint64_t)v67 << 3;
            *(uint32_u *)(a1->f0x1a0_64 + v69) = v68;
            v70 = a1->f0x1a0_64 + v69 + 4;
            *(uint32_u *)v70 = *(uint32_u *)v70 & 0x80000000;
            *(uint32_u *)v70 = *(uint32_u *)v70 | v63;
            v71 = a1->f0x1a0_64 + v69 + 4;
            *(uint32_u *)v71 = *(uint32_u *)v71 | 0x80000000;
            v72 = a1->f0x1a8_32;
            if (v72 <= a1->f0x1ac_32) {
                v73 = ((uint64_t)v72 << 1) + 1;
                if (v72 < v73) {
                    v74 = sub_1417dc5f0((uint64_t)v73 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v74, a1->f0x1a0_64, (uint64_t)a1->f0x1ac_32 << 3) /* likely */;
                    sub_1417dc600();
                    v63 = shadow_0;
                    a1->f0x1a0_64 = v74;
                    v35 = shadow_2;
                    a1->f0x1a8_32 = v73;
                }
            }
            a1->f0x1ac_32 = a1->f0x1ac_32 + 1;
            v75 = *(uint32_u *)(local_78 + v35 + 48);
            v76 = a1->f0x1ac_32 - 1;
            if (v75 > -1) {
                v77 = (uint32_t)v75 | 0x80000000;
            } else {
                v77 = ~v75;
            }
            v78 = (uint64_t)v76 << 3;
            *(uint32_u *)(a1->f0x1a0_64 + v78) = v77;
            v79 = a1->f0x1a0_64 + v78 + 4;
            *(uint32_u *)v79 = *(uint32_u *)v79 & 0x80000000;
            *(uint32_u *)v79 = *(uint32_u *)v79 | v63;
            v80 = a1->f0x1a0_64 + v78 + 4;
            *(uint32_u *)v80 = *(uint32_u *)v80 & 0x7fffffff;
            if (v46 != 0) goto continue_b49;
            v81 = a1->f0x70_32;
            for (;;) {
                v82 = v40 + 1;
                if (v82 >= v81) goto L_b50;
                v83 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)v82 << 2));
                if (v83 == 0) {
                    v40 = v82;
                } else {
                    v46 = v83;
                    v40 = v82;
                    v47 = 0;
                    break;
                }
            }
        continue_b49:
            v84 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v46 & v46) * 0x77cb531) >> 27 << 2));
            v85 = v47 + v84;
            v86 = (v40 << 5) + v85;
            v45 = v86;
            v46 = v46 >> ((uint8_t)v84 & 0x1f) >> 1;
            v47 = v85 + 1;
        }
    L_b50:
        v87 = shadow_1;
        v88 = (void *)a1 + 264;
        if (v87 != 2) {
            sub_14196c3a0(v88, v87, (void *)a1 + 416);
        } else {
            sub_14196c520(v88, v87, (void *)a1 + 416);
        }
        v89 = v87 + 1;
        v35 = v35 + 4;
        shadow_1 = v89;
        shadow_2 = v35;
    } while (v89 < 3);
    sub_14194cdb0((void *)a1 + 104);
    return;
}
