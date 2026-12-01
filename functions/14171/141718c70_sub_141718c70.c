/* sub_141718c70 @ 0x141718c70
 * 1059 bytes, 65 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141718d3b memcpy (import)
 *   0x141718d5b memcpy (import)
 *   0x141719086 __security_check_cookie
 * structure: 31 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14206d768 g_14206d768 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141718c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141718c70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718c70_0) == 20, "");

// 0x141718c70 sub_141718c70 (1059 bytes)
// likely: that there is no result (heuristic)
void sub_141718c70(struct s_141718c70_0 *a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v47, v51, v53, v55;
    uint8_t v2, v15, v30, v45, v54;
    int32_t v3;
    void *v12, *v13, *v27, *v28, *v42, *v43;
    uint64_t v16, v31, v46, v48, v49, v50, v52, v56;
    uint32_t local_58;
    uint8_t local_50[8];

    if (a2 == 0) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x13_8;
    v3 = *(uint32_u *)(g_14206d768 + ((int64_t)a3 << 2));
    v4 = v1 * v3;
    local_58 = v4;
    if (v2 == 1) {
        v5 = v4 - 1;
        v6 = v1 - 1;
        if ((a4 >> 16) & 1) {
            v7 = v6 & 7;
            v8 = v5 & 7;
            v9 = 0;
            v10 = 7;
            v11 = 0xffffffff;
        } else {
            v7 = 7 - (v6 & 7);
            v8 = 7 - (v5 & 7);
            v9 = 7;
            v10 = 0;
            v11 = 1;
        }
        if (v1 != 0) {
            v12 = (void *)(((uint64_t)v6 >> 3) + a2);
            v13 = (void *)(((uint64_t)v5 >> 3) + a2);
            v14 = 0;
            do {
                v15 = lshr8(*(uint8_t *)v12, (uint8_t)v7 & 0x1f) & 1;
                if (v3 >= 1) {
                    v16 = (uint32_t)v3;
                    do {
                        *(uint8_t *)v13 = ((uint8_t)((int32_t)32639 >> ((uint8_t)(7 - v8) & 0x1f)) & *(uint8_t *)v13) | shl8(v15, (uint8_t)v8 & 0x1f);
                        if (v8 != v9) {
                            v8 = v8 + v11;
                        } else {
                            v8 = v10;
                            v13 = v13 - 1;
                        }
                        v16 = v16 - 1;
                    } while (v16 != 0);
                }
                if (v7 != v9) {
                    v7 = v7 + v11;
                } else {
                    v12 = v12 - 1;
                    v7 = v10;
                }
                v17 = v14 + 1;
                v14 = v17;
            } while (v14 < a1->f0x0_32);
        }
    } else if (v2 == 2) {
        v18 = v1 - 1;
        v19 = v4 - 1;
        v20 = v18 & 3;
        v21 = v19 & 3;
        if ((a4 >> 16) & 1) {
            v22 = v20 << 1;
            v23 = v21 << 1;
            v24 = 0;
            v25 = 6;
            v26 = 0xfffffffe;
        } else {
            v22 = 6 - (v20 << 1);
            v23 = 6 - (v21 << 1);
            v24 = 6;
            v25 = 0;
            v26 = 2;
        }
        if (v1 != 0) {
            v27 = (void *)(((uint64_t)v18 >> 2) + a2);
            v28 = (void *)(((uint64_t)v19 >> 2) + a2);
            v29 = 0;
            do {
                v30 = lshr8(*(uint8_t *)v27, (uint8_t)v22 & 0x1f) & 3;
                if (v3 >= 1) {
                    v31 = (uint32_t)v3;
                    do {
                        *(uint8_t *)v28 = ((uint8_t)((int32_t)16191 >> ((uint8_t)(6 - v23) & 0x1f)) & *(uint8_t *)v28) | shl8(v30, (uint8_t)v23 & 0x1f);
                        if (v23 != v24) {
                            v23 = v23 + v26;
                        } else {
                            v23 = v25;
                            v28 = v28 - 1;
                        }
                        v31 = v31 - 1;
                    } while (v31 != 0);
                }
                if (v22 != v24) {
                    v22 = v22 + v26;
                } else {
                    v27 = v27 - 1;
                    v22 = v25;
                }
                v32 = v29 + 1;
                v29 = v32;
            } while (v29 < a1->f0x0_32);
        }
    } else if (v2 == 4) {
        v33 = v1 - 1;
        v34 = v4 - 1;
        v35 = v33 & 1;
        v36 = v34 & 1;
        if ((a4 >> 16) & 1) {
            v37 = v35 << 2;
            v38 = v36 << 2;
            v39 = 0;
            v40 = 4;
            v41 = 0xfffffffc;
        } else {
            v37 = 4 - (v35 << 2);
            v38 = 4 - (v36 << 2);
            v39 = 4;
            v40 = 0;
            v41 = 4;
        }
        if (v1 != 0) {
            v42 = (void *)(((uint64_t)v33 >> 1) + a2);
            v43 = (void *)(((uint64_t)v34 >> 1) + a2);
            v44 = 0;
            do {
                v45 = lshr8(*(uint8_t *)v42, (uint8_t)v37 & 0x1f) & 0xf;
                if (v3 >= 1) {
                    v46 = (uint32_t)v3;
                    do {
                        *(uint8_t *)v43 = ((uint8_t)((int32_t)3855 >> ((uint8_t)(4 - v38) & 0x1f)) & *(uint8_t *)v43) | shl8(v45, (uint8_t)v38 & 0x1f);
                        if (v38 != v39) {
                            v38 = v38 + v41;
                        } else {
                            v38 = v40;
                            v43 = v43 - 1;
                        }
                        v46 = v46 - 1;
                    } while (v46 != 0);
                }
                if (v37 != v39) {
                    v37 = v37 + v41;
                } else {
                    v42 = v42 - 1;
                    v37 = v40;
                }
                v47 = v44 + 1;
                v44 = v47;
            } while (v44 < a1->f0x0_32);
        }
    } else {
        v48 = (uint64_t)v2 >> 3;
        if (v1 != 0) {
            v49 = (v1 - 1) * v48 + a2;
            v50 = (v4 - 1) * v48 + a2;
            v51 = 0;
            do {
                memcpy(local_50, v49, v48) /* likely */;
                if (v3 < 1) goto continue_b10;
                v52 = (uint32_t)v3;
                do {
                    memcpy(v50, local_50, v48) /* likely */;
                    v50 = v50 - v48;
                    v52 = v52 - 1;
                } while (v52 != 0);
            continue_b10:
                v53 = v51 + 1;
                v49 = v49 - v48;
                v51 = v53;
            } while (v51 < a1->f0x0_32);
        }
    }
    v54 = a1->f0x13_8;
    v55 = local_58;
    a1->f0x0_32 = v55;
    if (v54 < 8) {
        v56 = (v54 * (uint64_t)v55 + 7) >> 3;
    } else {
        v56 = ((uint64_t)v54 >> 3) * v55;
    }
    a1->f0x8_64 = v56;
    return;
}
