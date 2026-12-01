/* sub_140c33e20 @ 0x140c33e20
 * 2005 bytes, 104 blocks, 553 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c341ba sub_140bde6e0
 *   0x140c341c9 sub_140bde880
 *   0x140c3423c sub_140324c10
 *   0x140c3425d sub_1402d7bd0
 *   0x140c3427b sub_140324c10
 *   0x140c3429d memset (import)
 *   0x140c343fb sub_140b5e370
 *   0x140c34435 sub_140324c10
 *   0x140c34457 sub_1402d7bd0
 *   0x140c34473 sub_140324c10
 *   0x140c3448e memset (import)
 *   0x140c34502 sub_140bde350
 *   0x140c34566 sub_140324c10
 *   0x140c3458b sub_140b5e370
 *   0x140c345b7 sub_140324c10
 *   0x140c345d3 sub_140396550
 * structure: 45 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7aac0 u"Packet overflow detected in ReadGameSettingsFromPacket()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c33e20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, r8, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c33e20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33e20_2) == 188, "");

struct s_140c33e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33e20_1) == 28, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c33e20 sub_140c33e20 (2005 bytes)
// likely: that there is no result (heuristic)
void sub_140c33e20(uint64_t a1, struct s_140c33e20_1 *a2, struct s_140c33e20_2 *a3)
{
    void *v1, *v6, *v36, *v59;
    uint64_t v2, v3, v4, v5, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v27, v28, v29, v32, v33,
        v34, v37, v38, v39, v40, v44, v46, v47, v49, v50, v51, v52, v56, v57, v60, v61, v62, v66, v68,
        v69, v70;
    uint8_t v7, v42, v64;
    int64_t v9, v11, v13, v15, v17, v19, v21, v23, v25, v41, v45, v63;
    uint32_t v30, v35, v53;
    int32_t v31, v43, v48, v54, v55, v58, v65, v67;

    v1 = (void *)a2->f0x10_64;
    if ((int64_t)((uint64_t)v1 + 4) > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v2 = a2->f0x0_64 + (uint64_t)v1;
        a3->f0xa8_32 = ((((((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3);
        a2->f0x10_64 = a2->f0x10_64 + 4;
        v1 = (void *)a2->f0x10_64;
    }
    if ((int64_t)((uint64_t)v1 + 4) > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v3 = a2->f0x0_64 + (uint64_t)v1;
        a3->f0xac_32 = ((((((uint32_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1)) << 8) | *(uint8_t *)(v3 + 2)) << 8) | *(uint8_t *)(v3 + 3);
        a2->f0x10_64 = a2->f0x10_64 + 4;
        v1 = (void *)a2->f0x10_64;
    }
    if ((int64_t)((uint64_t)v1 + 4) > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v4 = a2->f0x0_64 + (uint64_t)v1;
        a3->f0xa0_32 = ((((*(uint8_t *)(v4 + 1) | ((uint32_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        a2->f0x10_64 = a2->f0x10_64 + 4;
        v1 = (void *)a2->f0x10_64;
    }
    v5 = (uint64_t)v1 + 4;
    if ((int64_t)v5 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v5 = a2->f0x0_64 + (uint64_t)v1;
        a3->f0xa4_32 = ((((((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v5 + 1)) << 8) | *(uint8_t *)(v5 + 2)) << 8) | *(uint8_t *)(v5 + 3);
        a2->f0x10_64 = a2->f0x10_64 + 4;
        v1 = (void *)a2->f0x10_64;
    }
    v6 = v1 + 1;
    if ((int64_t)v6 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(v1 + a2->f0x0_64);
        a2->f0x10_64 = (uint64_t)v6;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffffe;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1);
    v8 = a2->f0x10_64;
    v9 = v8 + 1;
    if (v9 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v8 + a2->f0x0_64);
        a2->f0x10_64 = v9;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffffd;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)2 : 0);
    v10 = a2->f0x10_64;
    v11 = v10 + 1;
    if (v11 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v10 + a2->f0x0_64);
        a2->f0x10_64 = v11;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffffb;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)4 : 0);
    v12 = a2->f0x10_64;
    v13 = v12 + 1;
    if (v13 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v12 + a2->f0x0_64);
        a2->f0x10_64 = v13;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffff7;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)8 : 0);
    v14 = a2->f0x10_64;
    v15 = v14 + 1;
    if (v15 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v14 + a2->f0x0_64);
        a2->f0x10_64 = v15;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xffffffef;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)16 : 0);
    v16 = a2->f0x10_64;
    v17 = v16 + 1;
    if (v17 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v16 + a2->f0x0_64);
        a2->f0x10_64 = v17;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xffffffdf;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)32 : 0);
    v18 = a2->f0x10_64;
    v19 = v18 + 1;
    if (v19 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v18 + a2->f0x0_64);
        a2->f0x10_64 = v19;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xffffffbf;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)64 : 0);
    v20 = a2->f0x10_64;
    v21 = v20 + 1;
    if (v21 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v20 + a2->f0x0_64);
        a2->f0x10_64 = v21;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffeff;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)256 : 0);
    v22 = a2->f0x10_64;
    v23 = v22 + 1;
    if (v23 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
    } else {
        v7 = *(uint8_t *)(v22 + a2->f0x0_64);
        a2->f0x10_64 = v23;
    }
    a3->f0xb8_32 = a3->f0xb8_32 & 0xfffffdff;
    a3->f0xb8_32 = a3->f0xb8_32 | (v7 == 1 ? (uint32_t)512 : 0);
    sub_140bde6e0(a2, (void *)a3 + 208);
    sub_140bde880(a2, (void *)a3 + 192);
    v24 = a2->f0x10_64;
    v25 = v24 + 4;
    if (v25 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v26 = 0;
    } else {
        v27 = v24 + a2->f0x0_64;
        v26 = ((((((uint32_t)*(uint8_t *)v27 << 8) | *(uint8_t *)(v27 + 1)) << 8) | *(uint8_t *)(v27 + 2)) << 8) | *(uint8_t *)(v27 + 3);
        a2->f0x10_64 = v25;
    }
    if (a2->f0x18_32 == 0) {
        a3->f0x68_32 = 0;
        if (a3->f0x6c_32 != (uint32_t)v26) {
            a3->f0x6c_32 = v26;
            v28 = a3->f0x60_64;
            if (v28 != 0 || (int32_t)v26 >= 1) {
                a3->f0x60_64 = sub_140324c10(v28, (uint32_t)(v26 * 3) << 2, 8) /* likely */;
            }
        }
        v29 = (int32_t)a3->f0x68_32;
        v30 = v29 + v26;
        a3->f0x68_32 = v30;
        v31 = a3->f0x6c_32;
        if ((int32_t)v30 > v31) {
            v32 = sub_1402d7bd0(v30, (uint32_t)v31, 12);
            a3->f0x6c_32 = v32;
            v33 = a3->f0x60_64;
            if (v33 != 0 || (int32_t)v32 >= 1) {
                a3->f0x60_64 = sub_140324c10(v33, (uint32_t)(v32 * 3) << 2, 8) /* likely */;
            }
        }
        memset(a3->f0x60_64 + v29 * 12, 0, (int64_t)(int32_t)v26 * 12) /* likely */;
    }
    if ((int32_t)a3->f0x68_32 >= 1) {
        v34 = 0;
        v35 = 0;
        while (a2->f0x18_32 == 0) {
            v36 = (void *)a3->f0x60_64;
            v37 = a2->f0x10_64;
            if ((int64_t)(v37 + 4) > (int32_t)a2->f0x8_32) {
                a2->f0x18_32 = 1;
            } else {
                v38 = a2->f0x0_64 + v37;
                *(uint32_u *)(v36 + v34) = ((((((uint32_t)*(uint8_t *)v38 << 8) | *(uint8_t *)(v38 + 1)) << 8) | *(uint8_t *)(v38 + 2)) << 8) | *(uint8_t *)(v38 + 3);
                a2->f0x10_64 = a2->f0x10_64 + 4;
                v37 = a2->f0x10_64;
            }
            if ((int64_t)(v37 + 4) > (int32_t)a2->f0x8_32) {
                a2->f0x18_32 = 1;
                v39 = v37;
            } else {
                v40 = a2->f0x0_64 + v37;
                *(uint32_u *)(v36 + v34 + 4) = ((((*(uint8_t *)(v40 + 1) | ((uint32_t)*(uint8_t *)v40 << 8)) << 8) | *(uint8_t *)(v40 + 2)) << 8) | *(uint8_t *)(v40 + 3);
                a2->f0x10_64 = a2->f0x10_64 + 4;
                v37 = a2->f0x10_64;
                v39 = v37;
            }
            v41 = v37 + 1;
            if (v41 > (int32_t)a2->f0x8_32) {
                a2->f0x18_32 = 1;
            } else {
                v42 = *(uint8_t *)(v39 + a2->f0x0_64);
                a2->f0x10_64 = v41;
                *(uint8_t *)(v36 + v34 + 8) = v42;
            }
            v43 = v35 + 1;
            if (v43 >= (int32_t)a3->f0x68_32) break;
            v34 = v34 + 12;
            v35 = v43;
        }
    }
    v44 = a2->f0x10_64;
    v45 = v44 + 4;
    if (v45 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v46 = 0;
    } else {
        v47 = v44 + a2->f0x0_64;
        v46 = ((((((uint32_t)*(uint8_t *)v47 << 8) | *(uint8_t *)(v47 + 1)) << 8) | *(uint8_t *)(v47 + 2)) << 8) | *(uint8_t *)(v47 + 3);
        a2->f0x10_64 = v45;
    }
    if (a2->f0x18_32 == 0) {
        v48 = a3->f0x78_32;
        if (v48 >= 1) {
            v49 = 0;
            v50 = (uint32_t)v48;
            do {
                sub_140b5e370(a3->f0x70_64 + 8 + v49);
                v49 = v49 + 32;
                v50 = v50 - 1;
            } while (v50 != 0);
        }
        a3->f0x78_32 = 0;
        if (a3->f0x7c_32 != (uint32_t)v46) {
            a3->f0x7c_32 = v46;
            v51 = a3->f0x70_64;
            if (v51 != 0 || (int32_t)v46 >= 1) {
                a3->f0x70_64 = sub_140324c10(v51, (uint32_t)v46 << 5, 8) /* likely */;
            }
        }
        v52 = (int32_t)a3->f0x78_32;
        v53 = v52 + v46;
        a3->f0x78_32 = v53;
        v54 = a3->f0x7c_32;
        if ((int32_t)v53 > v54) {
            v55 = (uint32_t)sub_1402d7bd0(v53, (uint32_t)v54, 32);
            a3->f0x7c_32 = v55;
            v56 = a3->f0x70_64;
            if (v56 != 0 || v55 >= 1) {
                a3->f0x70_64 = sub_140324c10(v56, (uint32_t)(v55 << 5), 8) /* likely */;
            }
        }
        memset((v52 << 5) + a3->f0x70_64, 0, (int64_t)(int32_t)v46 << 5) /* likely */;
    }
    if ((int32_t)a3->f0x78_32 >= 1) {
        v57 = 0;
        v58 = 0;
        do {
            if (a2->f0x18_32 != 0) goto L_b93;
            v59 = (void *)a3->f0x70_64;
            v60 = a2->f0x10_64;
            if ((int64_t)(v60 + 4) > (int32_t)a2->f0x8_32) {
                a2->f0x18_32 = 1;
            } else {
                v61 = a2->f0x0_64 + v60;
                *(uint32_u *)(v59 + v57) = ((((((uint32_t)*(uint8_t *)v61 << 8) | *(uint8_t *)(v61 + 1)) << 8) | *(uint8_t *)(v61 + 2)) << 8) | *(uint8_t *)(v61 + 3);
                a2->f0x10_64 = a2->f0x10_64 + 4;
            }
            sub_140bde350(a2, v59 + 8 + v57);
            v62 = a2->f0x10_64;
            v63 = v62 + 1;
            if (v63 > (int32_t)a2->f0x8_32) {
                a2->f0x18_32 = 1;
            } else {
                v64 = *(uint8_t *)(v62 + a2->f0x0_64);
                a2->f0x10_64 = v63;
                *(uint8_t *)(v59 + v57 + 24) = v64;
            }
            v65 = v58 + 1;
            v57 = v57 + 32;
            v58 = v65;
        } while (v58 < (int32_t)a3->f0x78_32);
    }
    if (a2->f0x18_32 == 0) {
        return;
    }
L_b93:
    a3->f0x68_32 = 0;
    if (a3->f0x6c_32 != 0) {
        a3->f0x6c_32 = 0;
        v66 = a3->f0x60_64;
        if (v66 != 0) {
            a3->f0x60_64 = sub_140324c10(v66, 0, 8) /* likely */;
        }
    }
    v67 = a3->f0x78_32;
    if (v67 >= 1) {
        v68 = 0;
        v69 = (uint32_t)v67;
        do {
            sub_140b5e370(a3->f0x70_64 + 8 + v68);
            v68 = v68 + 32;
            v69 = v69 - 1;
        } while (v69 != 0);
    }
    a3->f0x78_32 = 0;
    if (a3->f0x7c_32 != 0) {
        a3->f0x7c_32 = 0;
        v70 = a3->f0x70_64;
        if (v70 != 0) {
            a3->f0x70_64 = sub_140324c10(v70, 0, 8) /* likely */;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Packet overflow detected in ReadGameSettingsFromPacket()") /* likely */;
    return;
}
