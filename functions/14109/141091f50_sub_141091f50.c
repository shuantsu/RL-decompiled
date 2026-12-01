/* sub_141091f50 @ 0x141091f50
 * 1282 bytes, 43 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141091f5e sub_1410970c0
 *   0x141091f99 sub_141092460
 *   0x141091fd0 sub_141091cd0
 *   0x14109200c sub_141091cd0
 *   0x141092071 sub_141024ba0
 *   0x1410920b6 sub_141024ba0
 *   0x141092102 sub_141024ba0
 *   0x141092147 sub_141024ba0
 *   0x141092318 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 28 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i64@rax sub_141091f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141091f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091f50_0) == 296, "");

struct s_141091f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64; /* struct s_141091f50_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091f50_32) == 92, "");

struct s_141091f50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091f50_33) == 32, "");

// 0x141091f50 sub_141091f50 (1282 bytes)
// likely: the result (heuristic)
uint64_t sub_141091f50(struct s_141091f50_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v14, v20, v24, v30, v36, v48, v71, v77;
    void *v2, *v11, *v15, *v21, *v25, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51,
        *v53, *v55, *v57, *v59, *v61, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80;
    uint32_t v3, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v32,
        v34, v38, v40, v42, v44, v46, v50, v52, v65, v67, v69, v73, v75, v79, v81, v82;
    bool v4;
    struct s_141091f50_32 *v9;
    uint16_t v54, v56;
    uint8_t v58, v60, v62;
    struct s_141091f50_33 *v63;

    v1 = sub_1410970c0(a1, a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    sub_141092460((void *)a1 + 280);
    v2 = *(ptr_u *)a2;
    v3 = *(uint32_u *)v2;
    *(ptr_u *)a2 = v2 + 4;
    v4 = v3 == 0;
    if (v4) {
        return 1;
    }
    v5 = a1->f0x124_32;
    if (v3 > v5) {
        if ((uint8_t)sub_141091cd0((void *)a1 + 280, v3 - v5) == 0) {
            return 2;
        }
    }
    if (v4) {
        return 1;
    }
    v6 = 0;
    for (;;) {
        v7 = a1->f0x120_32;
        v8 = a1->f0x124_32;
        if (v7 >= v8) {
            if ((uint8_t)sub_141091cd0((void *)a1 + 280, v8 == 0 ? 1 : (v8 >> 1) + v8) == 0) {
                v9 = NULL;
                goto L_b12;
            }
        }
        if (v7 >= a1->f0x124_32) {
            v9 = NULL;
        } else {
            v10 = a1->f0x120_32;
            a1->f0x120_32 = v10 + 1;
            v9 = (struct s_141091f50_32 *)((uint64_t)v10 * 96 + a1->f0x118_64);
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                *(uint64_u *)&v9->f0x8_32 = 0;
                v9->f0x10_64 = 0;
                *(uint64_u *)&v9->f0x18_32 = 0;
                v9->f0x50_64 = 0;
            }
        }
    L_b12:
        v11 = *(ptr_u *)a2;
        v12 = *(uint32_u *)v11;
        *(ptr_u *)a2 = v11 + 4;
        v13 = v9->f0xc_32;
        if (v12 > v13) {
            if ((uint8_t)sub_141024ba0(v9, v12 - v13) == 0) {
                return 2;
            }
        }
        if (v12 != 0) {
            v14 = v12;
            do {
                v15 = *(ptr_u *)a2;
                v16 = *(uint32_u *)v15;
                *(ptr_u *)a2 = v15 + 4;
                v17 = v9->f0x8_32;
                v18 = v9->f0xc_32;
                if (v17 >= v18) {
                    if ((uint8_t)sub_141024ba0(v9, v18 == 0 ? 1 : (v18 >> 1) + v18) == 0) goto continue_b21;
                }
                if (v17 >= v9->f0xc_32) goto continue_b21;
                v19 = v9->f0x8_32;
                v9->f0x8_32 = v19 + 1;
                v20 = v9->f0x0_64 + ((uint64_t)v19 << 2);
                if (v20 != 0) {
                    *(uint32_u *)v20 = v16;
                }
            continue_b21:
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        v21 = *(ptr_u *)a2;
        v22 = *(uint32_u *)v21;
        *(ptr_u *)a2 = v21 + 4;
        v23 = v9->f0x1c_32;
        if (v22 > v23) {
            if ((uint8_t)sub_141024ba0((void *)v9 + 16, v22 - v23) == 0) {
                return 2;
            }
        }
        if (v22 != 0) {
            v24 = v22;
            do {
                v25 = *(ptr_u *)a2;
                v26 = *(uint32_u *)v25;
                *(ptr_u *)a2 = v25 + 4;
                v27 = v9->f0x18_32;
                v28 = v9->f0x1c_32;
                if (v27 >= v28) {
                    if ((uint8_t)sub_141024ba0((void *)v9 + 16, v28 == 0 ? 1 : (v28 >> 1) + v28) == 0) goto continue_b32;
                }
                if (v27 >= v9->f0x1c_32) goto continue_b32;
                v29 = v9->f0x18_32;
                v9->f0x18_32 = v29 + 1;
                v30 = v9->f0x10_64 + ((uint64_t)v29 << 2);
                if (v30 != 0) {
                    *(uint32_u *)v30 = v26;
                }
            continue_b32:
                v24 = v24 - 1;
            } while (v24 != 0);
        }
        v31 = *(ptr_u *)a2;
        v32 = *(uint32_u *)v31;
        *(ptr_u *)a2 = v31 + 4;
        v9->f0x20_32 = v32;
        v33 = *(ptr_u *)a2;
        v34 = *(uint32_u *)v33;
        *(ptr_u *)a2 = v33 + 4;
        v9->f0x24_32 = v34;
        v35 = *(ptr_u *)a2;
        v36 = *(int32_u *)v35;
        *(ptr_u *)a2 = v35 + 4;
        v9->f0x28_32 = (int64_t)(v36 * *(uint32_u *)&g_14238fe74) / 1000;
        v37 = *(ptr_u *)a2;
        v38 = *(uint32_u *)v37;
        *(ptr_u *)a2 = v37 + 4;
        v9->f0x30_32 = v9->f0x30_32 ^ ((v9->f0x30_32 ^ v38) & 0x1f);
        v39 = *(ptr_u *)a2;
        v40 = *(uint32_u *)v39;
        *(ptr_u *)a2 = v39 + 4;
        v9->f0x2c_32 = v40;
        v41 = *(ptr_u *)a2;
        v42 = *(uint8_t *)v41;
        *(ptr_u *)a2 = v41 + 1;
        v9->f0x30_32 = v9->f0x30_32 ^ (((v42 << 5) ^ v9->f0x30_32) & 0x20);
        v43 = *(ptr_u *)a2;
        v44 = *(uint32_u *)v43;
        *(ptr_u *)a2 = v43 + 4;
        v9->f0x34_32 = v44;
        v45 = *(ptr_u *)a2;
        v46 = *(uint32_u *)v45;
        *(ptr_u *)a2 = v45 + 4;
        v9->f0x38_32 = v46;
        v47 = *(ptr_u *)a2;
        v48 = *(int32_u *)v47;
        *(ptr_u *)a2 = v47 + 4;
        v9->f0x3c_32 = (int64_t)(v48 * *(uint32_u *)&g_14238fe74) / 1000;
        v49 = *(ptr_u *)a2;
        v50 = *(uint32_u *)v49;
        *(ptr_u *)a2 = v49 + 4;
        v9->f0x40_32 = v50;
        v51 = *(ptr_u *)a2;
        v52 = *(uint32_u *)v51;
        *(ptr_u *)a2 = v51 + 4;
        v9->f0x44_32 = v52;
        v53 = *(ptr_u *)a2;
        v54 = *(uint16_u *)v53;
        *(ptr_u *)a2 = v53 + 2;
        v9->f0x48_16 = v9->f0x48_16 ^ ((v9->f0x48_16 ^ v54) & 7);
        v55 = *(ptr_u *)a2;
        v56 = *(uint16_u *)v55;
        *(ptr_u *)a2 = v55 + 2;
        v9->f0x48_16 = v9->f0x48_16 ^ (((v56 << 3) ^ v9->f0x48_16) & 0x38);
        v57 = *(ptr_u *)a2;
        v58 = *(uint8_t *)v57;
        *(ptr_u *)a2 = v57 + 1;
        v9->f0x48_16 = v9->f0x48_16 & 0xffbf;
        v9->f0x48_16 = v9->f0x48_16 | ((v58 & 1) << 6);
        v59 = *(ptr_u *)a2;
        v60 = *(uint8_t *)v59;
        *(ptr_u *)a2 = v59 + 1;
        v9->f0x48_16 = v9->f0x48_16 & 0xff7f;
        v9->f0x48_16 = v9->f0x48_16 | ((v60 & 1) << 7);
        v61 = *(ptr_u *)a2;
        v62 = *(uint8_t *)v61;
        *(ptr_u *)a2 = v61 + 1;
        if (v62 != 0) {
            v63 = (struct s_141091f50_33 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
            v9->f0x50_64 = (uint64_t)v63;
            if (v63 == NULL) {
                return 2;
            }
            v64 = *(ptr_u *)a2;
            v65 = *(uint32_u *)v64;
            *(ptr_u *)a2 = v64 + 4;
            v63->f0x0_32 = v65;
            v66 = *(ptr_u *)a2;
            v67 = *(uint32_u *)v66;
            *(ptr_u *)a2 = v66 + 4;
            v63->f0x4_32 = v67;
            v68 = *(ptr_u *)a2;
            v69 = *(uint32_u *)v68;
            *(ptr_u *)a2 = v68 + 4;
            v63->f0x8_32 = v69;
            v70 = *(ptr_u *)a2;
            v71 = *(int32_u *)v70;
            *(ptr_u *)a2 = v70 + 4;
            v63->f0xc_32 = (int64_t)(v71 * *(uint32_u *)&g_14238fe74) / 1000;
            v72 = *(ptr_u *)a2;
            v73 = *(uint32_u *)v72;
            *(ptr_u *)a2 = v72 + 4;
            v63->f0x10_32 = v73;
            v74 = *(ptr_u *)a2;
            v75 = *(uint32_u *)v74;
            *(ptr_u *)a2 = v74 + 4;
            v63->f0x14_32 = v75;
            v76 = *(ptr_u *)a2;
            v77 = *(int32_u *)v76;
            *(ptr_u *)a2 = v76 + 4;
            v63->f0x18_32 = (int64_t)(v77 * *(uint32_u *)&g_14238fe74) / 1000;
            v78 = *(ptr_u *)a2;
            v79 = *(uint8_t *)v78;
            *(ptr_u *)a2 = v78 + 1;
            v63->f0x1c_32 = v63->f0x1c_32 ^ ((v79 ^ v63->f0x1c_32) & 1);
            v80 = *(ptr_u *)a2;
            v81 = (uint32_t)*(uint8_t *)v80 << 1;
            *(ptr_u *)a2 = v80 + 1;
            v63->f0x1c_32 = v63->f0x1c_32 ^ ((v81 ^ v63->f0x1c_32) & 2);
        }
        v9->f0x58_32 = v6;
        v82 = v6 + 1;
        if (v82 >= v3) break;
        v6 = v82;
    }
    return 1;
}
