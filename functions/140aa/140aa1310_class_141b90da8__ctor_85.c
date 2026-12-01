/* class_141b90da8::class_141b90da8 (85) @ 0x140aa1310
 * name: class_141b90da8::class_141b90da8 (85) (vtable); C name class_141b90da8__ctor_85
 * 1198 bytes, 70 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa1348 class_141b90da8::class_141b90da8 (79)
 *   0x140aa1364 (indirect)
 *   0x140aa136d sub_1409b5fd0
 *   0x140aa138a (indirect)
 *   0x140aa13af (indirect)
 *   0x140aa13b1 (indirect)
 * structure: 36 ifs, 0 switches, 8 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422fbb40 g_1422fbb40 addr
 *   0x1422fbc40 g_1422fbc40 addr
 *   0x1422fbd40 g_1422fbd40 addr
 *   0x1422fbe40 g_1422fbe40 addr
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa1310_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1409b5fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1310_3) == 152, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1409b5fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa1310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1310_32) == 76, "");

struct s_140aa1310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1310_33) == 72, "");

struct s_140aa1310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa1310_34) == 16, "");

// 0x140aa1310 class_141b90da8__ctor_85 (1198 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_85(struct class_141b90da8 *this, void *a2, void *a3, struct s_140aa1310_3 *a4)
{
    struct s_1409b5fd0_0 *v1;
    struct s_140aa1310_32 *v2;
    uint64_t v3, v7, v13, v17, v23, v25, v26, v32, v34, v41, v42, v43, v48, v49, v54, v57, v58, v59, v65,
        v66;
    uint32_t v4, v9, v15, v16, v18, v22, v24, v27, v31, v35, v39, v44, v53, v55, v60, v64, v70;
    int32_t v5, v11, v20, v29, v33, v37, v40, v46, v51, v56, v62, v68;
    bool v6;
    struct s_140aa1310_34 *v8, *v14;
    void *v10, *v12, *v19, *v21, *v28, *v30, *v36, *v38, *v45, *v47, *v50, *v52, *v61, *v63, *v67, *v69;

    class_141b90da8__ctor_79(this, a2, a3, a4, 0, 0, 0, 0, 0);
    this->vt = (void *)&g_141b90da8;
    v1 = (struct s_1409b5fd0_0 *)a4->f0x90_64;
    v2 = (struct s_140aa1310_32 *)sub_1409b5fd0(v1, VCALL(a2, 10)(a2) /* likely */);
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v3 = VCALL(a4, 49)(a4) /* likely */;
    v4 = *(uint32_u *)&g_1422c2a40;
    if (v4 == 4 || v4 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v3 != 0) {
            v5 = v2->f0x48_32;
            v6 = v5 == 0;
            if (!v6) {
                v7 = v2->f0x40_64;
                v8 = (void *)v2 + 56;
                v9 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v8 : 0) | v7) + (((uint64_t)((int64_t)v5 - 1) & 0x422fbc40) << 2));
                v10 = (void *)v2->f0x0_64;
                v11 = v9;
                while (v11 != -1) {
                    v12 = v10 + (int64_t)v11 * 24;
                    if (*(uint64_u *)v12 != (uint64_t)&g_1422fbc40) goto continue_140aa1431;
                    v13 = v12 == NULL ? 0 : (uint64_t)v12 + 8;
                    if (v13 == 0 || *(uint64_u *)v13 == 0) {
                        v14 = v8;
                        goto L_b10;
                    }
                    v15 = 1;
                    v14 = v8;
                    goto L_b11;
                continue_140aa1431:
                    v16 = *(uint32_u *)(v12 + 16);
                    v11 = v16;
                }
            }
            v8 = (void *)v2 + 56;
            v14 = v8;
        L_b10:
            if (v6) {
                v15 = 0;
            } else {
                v15 = 0;
            L_b11:
                v17 = v8->f0x8_64;
                v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v8 : 0) | v17) + (((uint64_t)((int64_t)v5 - 1) & 0x422fbd40) << 2));
                if (v18 != -1) {
                    v19 = (void *)v2->f0x0_64;
                    v20 = v18;
                    for (;;) {
                        v21 = v19 + (int64_t)v20 * 24;
                        if (*(uint64_u *)v21 == (uint64_t)&g_1422fbd40) break;
                        v22 = *(uint32_u *)(v21 + 16);
                        if (v22 == -1) goto L_b21;
                        v20 = v22;
                    }
                    v23 = v21 == NULL ? 0 : (uint64_t)v21 + 8;
                    if (v23 != 0 && *(uint64_u *)v23 != 0) {
                        v24 = 1;
                        goto L_b22;
                    }
                }
            }
        L_b21:
            v24 = 0;
        L_b22:
            if (v15 == 0) {
                v25 = 0;
            } else {
                if (!v6) {
                    v26 = v14->f0x8_64;
                    v27 = *(uint32_u *)(((v26 == 0 ? (uint64_t)v14 : 0) | v26) + (((uint64_t)((int64_t)v5 - 1) & 0x422fbc40) << 2));
                    v28 = (void *)v2->f0x0_64;
                    v29 = v27;
                    while (v29 != -1) {
                        v30 = v28 + (int64_t)v29 * 24;
                        if (*(uint64_u *)v30 == (uint64_t)&g_1422fbc40) {
                            v25 = *(uint64_u *)(v30 == NULL ? 0 : (uint64_t)v30 + 8);
                            goto L_b31;
                        }
                        v31 = *(uint32_u *)(v30 + 16);
                        v29 = v31;
                    }
                }
                v25 = *(uint64_u *)0;
            }
        L_b31:
            this->f0x40_64 = v25;
            if (v24 == 0) {
                v32 = 0;
            } else {
                v33 = v2->f0x48_32;
                if (v33 != 0) {
                    v34 = v2->f0x40_64;
                    v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v2 + 56 : 0) | v34) + (((uint64_t)((int64_t)v33 - 1) & 0x422fbd40) << 2));
                    v36 = (void *)v2->f0x0_64;
                    v37 = v35;
                    while (v37 != -1) {
                        v38 = v36 + (int64_t)v37 * 24;
                        if (*(uint64_u *)v38 == (uint64_t)&g_1422fbd40) {
                            v32 = *(uint64_u *)(v38 == NULL ? 0 : (uint64_t)v38 + 8);
                            goto L_b40;
                        }
                        v39 = *(uint32_u *)(v38 + 16);
                        v37 = v39;
                    }
                }
                v32 = *(uint64_u *)0;
            }
        L_b40:
            this->f0x48_64 = v32;
        }
    }
    v40 = v2->f0x48_32;
    if (v40 != 0) {
        v41 = v2->f0x40_64;
        v42 = (uint64_t)v2 + 56;
        v43 = ((uint64_t)((int64_t)v40 - 1) & 0x422fbb40) << 2;
        v44 = *(uint32_u *)(((v41 == 0 ? v42 : 0) | v41) + v43);
        v45 = (void *)v2->f0x0_64;
        v46 = v44;
        while (v46 != -1) {
            v47 = v45 + (int64_t)v46 * 24;
            if (*(uint64_u *)v47 != (uint64_t)&g_1422fbb40) goto continue_140aa162d;
            v48 = v47 == NULL ? 0 : (uint64_t)v47 + 8;
            if (v48 == 0 || *(uint64_u *)v48 == 0) break;
            v49 = v2->f0x40_64;
            v50 = (void *)v2->f0x0_64;
            v51 = *(uint32_u *)(((v49 == 0 ? v42 : 0) | v49) + v43);
            for (;;) {
                v52 = v50 + (int64_t)v51 * 24;
                if (*(uint64_u *)v52 == (uint64_t)&g_1422fbb40) break;
                v53 = *(uint32_u *)(v52 + 16);
                if (v53 == -1) {
                    v54 = *(uint64_u *)0;
                    goto L_b47;
                }
                v51 = v53;
            }
            v54 = *(uint64_u *)(v52 == NULL ? 0 : (uint64_t)v52 + 8);
            goto L_b47;
        continue_140aa162d:
            v55 = *(uint32_u *)(v47 + 16);
            v46 = v55;
        }
    }
    v54 = 0;
L_b47:
    this->f0x30_64 = v54;
    v56 = v2->f0x48_32;
    if (v56 == 0) {
        this->f0x38_64 = 0;
        return this;
    }
    v57 = v2->f0x40_64;
    v58 = (uint64_t)v2 + 56;
    v59 = ((uint64_t)((int64_t)v56 - 1) & 0x422fbe40) << 2;
    v60 = *(uint32_u *)(((v57 == 0 ? v58 : 0) | v57) + v59);
    if (v60 == -1) {
        this->f0x38_64 = 0;
        return this;
    }
    v61 = (void *)v2->f0x0_64;
    v62 = v60;
    for (;;) {
        v63 = v61 + (int64_t)v62 * 24;
        if (*(uint64_u *)v63 == (uint64_t)&g_1422fbe40) break;
        v64 = *(uint32_u *)(v63 + 16);
        if (v64 == -1) {
            this->f0x38_64 = 0;
            return this;
        }
        v62 = v64;
    }
    v65 = v63 == NULL ? 0 : (uint64_t)v63 + 8;
    if (v65 == 0 || *(uint64_u *)v65 == 0) {
        this->f0x38_64 = 0;
        return this;
    }
    v66 = v2->f0x40_64;
    v67 = (void *)v2->f0x0_64;
    v68 = *(uint32_u *)(((v66 == 0 ? v58 : 0) | v66) + v59);
    for (;;) {
        v69 = v67 + (int64_t)v68 * 24;
        if (*(uint64_u *)v69 == (uint64_t)&g_1422fbe40) break;
        v70 = *(uint32_u *)(v69 + 16);
        if (v70 == -1) {
            v69 = NULL;
            break;
        }
        v68 = v70;
    }
    this->f0x38_64 = *(uint64_u *)(v69 == NULL ? 0 : (uint64_t)v69 + 8);
    return this;
}
