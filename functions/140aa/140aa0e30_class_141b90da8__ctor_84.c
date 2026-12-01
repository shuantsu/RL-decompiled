/* class_141b90da8::class_141b90da8 (84) @ 0x140aa0e30
 * name: class_141b90da8::class_141b90da8 (84) (vtable); C name class_141b90da8__ctor_84
 * 1246 bytes, 70 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa0e58 (indirect)
 *   0x140aa0e87 class_141b90da8::class_141b90da8 (79)
 *   0x140aa0ea0 (indirect)
 *   0x140aa0eaf (indirect)
 *   0x140aa0eb8 sub_1409b5fd0
 *   0x140aa0ec9 (indirect)
 *   0x140aa0ee0 (indirect)
 *   0x140aa0f05 (indirect)
 *   0x140aa0f07 (indirect)
 * structure: 36 ifs, 0 switches, 8 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422fb740 g_1422fb740 addr
 *   0x1422fb840 g_1422fb840 addr
 *   0x1422fb940 g_1422fb940 addr
 *   0x1422fba40 g_1422fba40 addr
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_140aa0e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1409b5fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0e30_32) == 152, "");

struct s_1409b5fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa0e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0e30_33) == 76, "");

struct s_140aa0e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0e30_34) == 72, "");

struct s_140aa0e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0e30_35) == 16, "");

// 0x140aa0e30 class_141b90da8__ctor_84 (1246 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_84(struct class_141b90da8 *this, void *a2, void *a3, void *a4)
{
    struct s_1409b5fd0_0 *v1;
    struct s_140aa0e30_33 *v2;
    void *v3, *v11, *v13, *v20, *v22, *v29, *v31, *v37, *v39, *v46, *v48, *v51, *v53, *v62, *v64, *v68,
        *v70;
    uint64_t v4, v8, v14, v18, v24, v26, v27, v33, v35, v42, v43, v44, v49, v50, v55, v58, v59, v60, v66,
        v67;
    uint32_t v5, v10, v16, v17, v19, v23, v25, v28, v32, v36, v40, v45, v54, v56, v61, v65, v71;
    int32_t v6, v12, v21, v30, v34, v38, v41, v47, v52, v57, v63, v69;
    bool v7;
    struct s_140aa0e30_35 *v9, *v15;

    class_141b90da8__ctor_79(this, a2, a3, VCALL(a3, 0)(a3) /* likely */, 0, 0, 0, 0, 0);
    this->f0x50_64 = (uint64_t)a4;
    this->vt = (void *)&g_141b90da8;
    v1 = *(ptr_u *)(VCALL(a3, 0)(a3) /* likely */ + 144);
    v2 = (struct s_140aa0e30_33 *)sub_1409b5fd0(v1, VCALL(a2, 10)(a2) /* likely */);
    v3 = (void *)VCALL(a3, 0)(a3) /* likely */;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v4 = VCALL(v3, 49)(v3) /* likely */;
    v5 = *(uint32_u *)&g_1422c2a40;
    if (v5 == 4 || v5 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v4 != 0) {
            v6 = v2->f0x48_32;
            v7 = v6 == 0;
            if (!v7) {
                v8 = v2->f0x40_64;
                v9 = (void *)v2 + 56;
                v10 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v9 : 0) | v8) + (((uint64_t)((int64_t)v6 - 1) & 0x422fb840) << 2));
                v11 = (void *)v2->f0x0_64;
                v12 = v10;
                while (v12 != -1) {
                    v13 = v11 + (int64_t)v12 * 24;
                    if (*(uint64_u *)v13 != (uint64_t)&g_1422fb840) goto continue_140aa0f81;
                    v14 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
                    if (v14 == 0 || *(uint64_u *)v14 == 0) {
                        v15 = v9;
                        goto L_b10;
                    }
                    v16 = 1;
                    v15 = v9;
                    goto L_b11;
                continue_140aa0f81:
                    v17 = *(uint32_u *)(v13 + 16);
                    v12 = v17;
                }
            }
            v9 = (void *)v2 + 56;
            v15 = v9;
        L_b10:
            if (v7) {
                v16 = 0;
            } else {
                v16 = 0;
            L_b11:
                v18 = v9->f0x8_64;
                v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)v9 : 0) | v18) + (((uint64_t)((int64_t)v6 - 1) & 0x422fb940) << 2));
                if (v19 != -1) {
                    v20 = (void *)v2->f0x0_64;
                    v21 = v19;
                    for (;;) {
                        v22 = v20 + (int64_t)v21 * 24;
                        if (*(uint64_u *)v22 == (uint64_t)&g_1422fb940) break;
                        v23 = *(uint32_u *)(v22 + 16);
                        if (v23 == -1) goto L_b21;
                        v21 = v23;
                    }
                    v24 = v22 == NULL ? 0 : (uint64_t)v22 + 8;
                    if (v24 != 0 && *(uint64_u *)v24 != 0) {
                        v25 = 1;
                        goto L_b22;
                    }
                }
            }
        L_b21:
            v25 = 0;
        L_b22:
            if (v16 == 0) {
                v26 = 0;
            } else {
                if (!v7) {
                    v27 = v15->f0x8_64;
                    v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v15 : 0) | v27) + (((uint64_t)((int64_t)v6 - 1) & 0x422fb840) << 2));
                    v29 = (void *)v2->f0x0_64;
                    v30 = v28;
                    while (v30 != -1) {
                        v31 = v29 + (int64_t)v30 * 24;
                        if (*(uint64_u *)v31 == (uint64_t)&g_1422fb840) {
                            v26 = *(uint64_u *)(v31 == NULL ? 0 : (uint64_t)v31 + 8);
                            goto L_b31;
                        }
                        v32 = *(uint32_u *)(v31 + 16);
                        v30 = v32;
                    }
                }
                v26 = *(uint64_u *)0;
            }
        L_b31:
            this->f0x40_64 = v26;
            if (v25 == 0) {
                v33 = 0;
            } else {
                v34 = v2->f0x48_32;
                if (v34 != 0) {
                    v35 = v2->f0x40_64;
                    v36 = *(uint32_u *)(((v35 == 0 ? (uint64_t)v2 + 56 : 0) | v35) + (((uint64_t)((int64_t)v34 - 1) & 0x422fb940) << 2));
                    v37 = (void *)v2->f0x0_64;
                    v38 = v36;
                    while (v38 != -1) {
                        v39 = v37 + (int64_t)v38 * 24;
                        if (*(uint64_u *)v39 == (uint64_t)&g_1422fb940) {
                            v33 = *(uint64_u *)(v39 == NULL ? 0 : (uint64_t)v39 + 8);
                            goto L_b40;
                        }
                        v40 = *(uint32_u *)(v39 + 16);
                        v38 = v40;
                    }
                }
                v33 = *(uint64_u *)0;
            }
        L_b40:
            this->f0x48_64 = v33;
        }
    }
    v41 = v2->f0x48_32;
    if (v41 != 0) {
        v42 = v2->f0x40_64;
        v43 = (uint64_t)v2 + 56;
        v44 = ((uint64_t)((int64_t)v41 - 1) & 0x422fb740) << 2;
        v45 = *(uint32_u *)(((v42 == 0 ? v43 : 0) | v42) + v44);
        v46 = (void *)v2->f0x0_64;
        v47 = v45;
        while (v47 != -1) {
            v48 = v46 + (int64_t)v47 * 24;
            if (*(uint64_u *)v48 != (uint64_t)&g_1422fb740) goto continue_140aa117d;
            v49 = v48 == NULL ? 0 : (uint64_t)v48 + 8;
            if (v49 == 0 || *(uint64_u *)v49 == 0) break;
            v50 = v2->f0x40_64;
            v51 = (void *)v2->f0x0_64;
            v52 = *(uint32_u *)(((v50 == 0 ? v43 : 0) | v50) + v44);
            for (;;) {
                v53 = v51 + (int64_t)v52 * 24;
                if (*(uint64_u *)v53 == (uint64_t)&g_1422fb740) break;
                v54 = *(uint32_u *)(v53 + 16);
                if (v54 == -1) {
                    v55 = *(uint64_u *)0;
                    goto L_b47;
                }
                v52 = v54;
            }
            v55 = *(uint64_u *)(v53 == NULL ? 0 : (uint64_t)v53 + 8);
            goto L_b47;
        continue_140aa117d:
            v56 = *(uint32_u *)(v48 + 16);
            v47 = v56;
        }
    }
    v55 = 0;
L_b47:
    this->f0x30_64 = v55;
    v57 = v2->f0x48_32;
    if (v57 == 0) {
        this->f0x38_64 = 0;
        return this;
    }
    v58 = v2->f0x40_64;
    v59 = (uint64_t)v2 + 56;
    v60 = ((uint64_t)((int64_t)v57 - 1) & 0x422fba40) << 2;
    v61 = *(uint32_u *)(((v58 == 0 ? v59 : 0) | v58) + v60);
    if (v61 == -1) {
        this->f0x38_64 = 0;
        return this;
    }
    v62 = (void *)v2->f0x0_64;
    v63 = v61;
    for (;;) {
        v64 = v62 + (int64_t)v63 * 24;
        if (*(uint64_u *)v64 == (uint64_t)&g_1422fba40) break;
        v65 = *(uint32_u *)(v64 + 16);
        if (v65 == -1) {
            this->f0x38_64 = 0;
            return this;
        }
        v63 = v65;
    }
    v66 = v64 == NULL ? 0 : (uint64_t)v64 + 8;
    if (v66 == 0 || *(uint64_u *)v66 == 0) {
        this->f0x38_64 = 0;
        return this;
    }
    v67 = v2->f0x40_64;
    v68 = (void *)v2->f0x0_64;
    v69 = *(uint32_u *)(((v67 == 0 ? v59 : 0) | v67) + v60);
    for (;;) {
        v70 = v68 + (int64_t)v69 * 24;
        if (*(uint64_u *)v70 == (uint64_t)&g_1422fba40) break;
        v71 = *(uint32_u *)(v70 + 16);
        if (v71 == -1) {
            v70 = NULL;
            break;
        }
        v69 = v71;
    }
    this->f0x38_64 = *(uint64_u *)(v70 == NULL ? 0 : (uint64_t)v70 + 8);
    return this;
}
