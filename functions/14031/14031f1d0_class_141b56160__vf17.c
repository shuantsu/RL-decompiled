/* class_141b56160::vf17 @ 0x14031f1d0
 * name: class_141b56160::vf17 (vtable); C name class_141b56160__vf17
 * 1754 bytes, 81 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031f376 sub_140320c60
 *   0x14031f3c1 sub_140316cd0
 *   0x14031f3de (indirect)
 *   0x14031f42f sub_140ddc960
 *   0x14031f441 (indirect)
 *   0x14031f450 sub_140ddc960
 *   0x14031f474 (indirect)
 *   0x14031f4d9 (indirect)
 *   0x14031f4eb (indirect)
 *   0x14031f567 sub_140316cd0
 *   0x14031f5a9 sub_14031fa40
 *   0x14031f5c8 sub_140320c60
 *   0x14031f60e sub_140316cd0
 *   0x14031f640 sub_140ddc960
 *   0x14031f658 (indirect)
 *   0x14031f680 (indirect)
 *   0x14031f6d1 (indirect)
 *   0x14031f6e3 (indirect)
 *   0x14031f73e sub_140320c60
 *   0x14031f76c sub_140316cd0
 *   0x14031f7b5 sub_140ddc960
 *   0x14031f7cc (indirect)
 *   0x14031f7f3 (indirect)
 *   0x14031f82e (indirect)
 *   0x14031f840 (indirect)
 *   0x14031f86a (indirect)
 *   0x14031f877 (indirect)
 * structure: 42 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1740 g_1423c1740 read 8
 * class: class_141b56160 (slot 17, overrides class_141b55e78::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i32@rax class_141b56160__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b56160::vf20 at 0x140317de7, through class_141b56160::vf17
 * virtual caller (likely): class_141b56160::vf20 at 0x140317e05, through class_141b56160::vf17
 * virtual caller (likely): class_141b55e78::vf1 at 0x140321d73, through class_141b55e78::vf17
 * virtual caller (likely): class_141b55e78::vf1 at 0x140321d94, through class_141b55e78::vf17
 * virtual caller (likely): class_141b56160::vf1 at 0x140321f60, through class_141b56160::vf17
 * virtual caller (likely): class_141b56160::vf1 at 0x140321f88, through class_141b56160::vf17
 * virtual caller (likely): sub_14038a6f0 at 0x14038a8c4, through class_141b56160::vf17
 * virtual caller (likely): sub_14038a6f0 at 0x14038a8e7, through class_141b56160::vf17
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xf0_32, f0xf8_64, f0x100_32, f0x104_32, f0x108_64, f0x110_32, f0x118_64, f0x124_32, f0x128_64 */

struct s_14031f1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f1d0_32) == 12, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct s_14031f1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f1d0_33) == 12, "");

// 0x14031f1d0 class_141b56160__vf17 (1754 bytes)
// likely: the result (heuristic)
int32_t class_141b56160__vf17(struct class_141b56160 *this, int64_t a2, int32_t a3)
{
    uint64_t v1, v7, v10, v12, v19, v20, v26, v27, v31, v32, v34, v35, v37, v52, v53, v56, v57, v63, v64,
        v72, v74, v76, v77, v78, v80, v81, v86;
    int32_t v2, v4, v6, v8, v11, v14, v15, v18, v22, v24, v25, v28, v42, v51, v71, v73, v89;
    uint32_t v3;
    void *v5, *v23, *v29, *v33, *v36, *v38, *v39, *v40, *v41, *v43, *v45, *v47, *v55, *v59, *v62, *v65,
        *v66, *v67, *v69, *v79, *v82, *v83, *v84, *v87, *v88, *v90;
    int64_t v9, v13, v21, v44, v46, v48, v50, v54, v58, v60, v61, v75;
    struct s_14031f1d0_32 *v16;
    bool v17;
    struct class_141b6a340 *v30;
    struct s_14031f1d0_33 *v49, *v70;
    struct class_141b6a340 *v68;
    struct class_141b6a340 *v85;

    if ((int32_t)this->f0x110_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            if (*(uint32_u *)(v1 + this->f0x108_64 + 24) != 0) {
                v3 = 1;
                goto L_b5;
            }
            v4 = v2 + 1;
            v1 = v1 + 32;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x110_32);
    }
    v3 = 0;
L_b5:
    v5 = (void *)this->f0x108_64;
    v6 = this->f0x110_32;
    v7 = ((int64_t)v6 << 5) + (uint64_t)v5;
    v8 = 0;
    while ((uint64_t)v5 != v7) {
        if (*(int64_u *)(v5 + 8) > a2 && *(int64_u *)v5 <= a2) goto L_b11;
        v5 = v5 + 32;
        v8 = v8 + 1;
    }
    v8 = v6;
L_b11:
    v9 = a2;
    v10 = (int64_t)v8 << 5;
    v11 = a3;
    while (v8 < (int32_t)this->f0x110_32) {
        v12 = v10 + this->f0x108_64;
        if (v9 < *(int64_u *)v12) goto continue_b19;
        if (v11 != 0 && v9 >= *(int64_u *)(v12 + 8)) goto continue_b19;
        if (*(uint32_u *)(v12 + 24) != 0) break;
        v13 = *(uint64_u *)(v12 + 8);
        if (v11 + v9 <= v13) {
            return 1;
        }
        v14 = (uint32_t)v13 - (uint32_t)v9;
        v9 = v9 + v14;
        v11 = v11 - v14;
    continue_b19:
        v15 = v8 + 1;
        v10 = v10 + 32;
        v8 = v15;
    }
    if (v3 != 0) {
        return 0;
    }
    v16 = (struct s_14031f1d0_32 *)this->f0xf8_64;
    this->f0xf0_32 = v3;
    v17 = v16 == NULL;
    if (v17) {
        v18 = 0;
    } else if ((int32_t)v16->f0x8_32 < 1) {
        v18 = 0;
    } else {
        v19 = 0;
        for (;;) {
            v20 = v16->f0x0_64 + (int64_t)(int32_t)v19 * 40;
            v21 = *(uint64_u *)v20;
            if (v21 <= a2) {
                if (*(int32_u *)(v20 + 8) + v21 > a2) {
                    v18 = v19;
                    break;
                }
            }
            v22 = v19 + 1;
            this->f0xf0_32 = v22;
            if (v22 >= (int32_t)v16->f0x8_32) {
                v18 = v22;
                break;
            }
            v19 = (uint32_t)v22;
        }
    }
    if (!v17) {
        if (this->f0x124_32 == 0 || v18 >= 1) {
            sub_140320c60((void *)this + 264, v16->f0x8_32);
            v23 = (void *)this + 144;
            v24 = this->f0x110_32;
            v25 = v24;
            v26 = (int64_t)v24 << 5;
            v27 = (int64_t)v24 * 40;
            while (v25 < *(int32_u *)(this->f0xf8_64 + 8)) {
                v28 = v25 - this->f0x110_32 + 1;
                if (v28 >= 1) {
                    sub_140316cd0((void *)this + 264, (uint32_t)v28);
                }
                v29 = (void *)this->f0x118_64;
                if (v29 == NULL) {
                    v30 = *(ptr_u *)&g_1423c1740;
                    v29 = (void *)v30->vt->vf1(v30, 0) /* likely */;
                }
                v31 = this->f0x108_64 + v26;
                v32 = *(uint64_u *)this->f0xf8_64 + v27;
                v33 = (void *)(v31 + 16);
                v34 = *(uint64_u *)v33;
                v35 = *(uint64_u *)v32;
                *(uint64_u *)v31 = v35;
                v36 = (void *)(v32 + 8);
                v37 = *(uint64_u *)v32 + *(int32_u *)v36;
                *(uint64_u *)(v31 + 8) = v37;
                v38 = *(ptr_u *)&g_1423b8e90;
                if (v38 == NULL) {
                    sub_140ddc960();
                    v38 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v38, 4)(v38, v34) /* likely */;
                v39 = *(ptr_u *)&g_1423b8e90;
                if (v39 == NULL) {
                    sub_140ddc960();
                    v39 = *(ptr_u *)&g_1423b8e90;
                }
                *(uint64_u *)v33 = VCALL(v39, 2)(v39, (uint32_t)v37 - (uint32_t)v35, 8) /* likely */;
                v40 = (void *)(v31 + 24);
                *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                VCALL(v29, 5)(v29, v23, *(uint64_u *)(v32 + 16), *(uint32_u *)(v32 + 24), *(uint32_u *)v36, *(uint64_u *)v33, this->f0x100_32, v40, 3, this->f0x104_32, v32 + 28) /* likely */;
                v41 = (void *)this->f0x118_64;
                if (v41 != NULL) {
                    VCALL(v41, 21)(v41) /* likely */;
                }
                v42 = v25 + 1;
                v25 = v42;
                v26 = v26 + 32;
                v27 = v27 + 40;
            }
            v43 = (void *)this->f0x118_64;
            if (v43 == NULL) {
                return 0;
            }
            goto L_b76;
        }
    }
    if (this->f0x110_32 == 0) {
        v44 = sub_140316cd0((void *)this + 264, 1);
        v45 = (void *)(((int64_t)(int32_t)v44 << 5) + this->f0x108_64);
        v46 = (a3 > 32767 ? a3 : 32768) + a2;
        *(uint64_u *)v45 = a2;
        v47 = v45 + 8;
        *(uint64_u *)v47 = v46;
        v48 = this->f0xa0_64;
        *(uint64_u *)v47 = v46 <= v48 ? v46 : v48;
        sub_14031fa40(this, v45, 0);
        return 0;
    }
    v49 = (struct s_14031f1d0_33 *)this->f0x128_64;
    if (v49 == NULL) {
        v50 = (this->f0xa0_64 - *(uint64_u *)(this->f0x108_64 + 8) + 0x1ffffff) & 0xfffffffffe000000;
        v51 = (uint32_t)((((uint32_t)(v50 >> 63) & 0x1ffffff) + (uint64_t)v50) >> 25) + 1;
        sub_140320c60((void *)this + 264, (uint32_t)v51);
        if (v51 >= 2) {
            v52 = 0;
            v53 = (int64_t)v51 - 1;
            do {
                v54 = sub_140316cd0((void *)this + 264, 1);
                v55 = (void *)this->f0x108_64;
                v56 = ((int64_t)(int32_t)v54 << 5) + (uint64_t)v55;
                v57 = *(uint64_u *)(v55 + v52 + 8);
                *(uint64_u *)v56 = v57;
                v58 = v57 + 0x2000000;
                v59 = (void *)(v56 + 8);
                *(uint64_u *)v59 = v58;
                v60 = this->f0xa0_64;
                v61 = v58 <= v60 ? v58 : v60;
                *(uint64_u *)v59 = v61;
                v62 = *(ptr_u *)&g_1423b8e90;
                if (v62 == NULL) {
                    sub_140ddc960();
                    v62 = *(ptr_u *)&g_1423b8e90;
                }
                v63 = (uint32_t)v61 - (uint32_t)v57;
                v64 = VCALL(v62, 2)(v62, v63, 8) /* likely */;
                v65 = (void *)(v56 + 16);
                *(uint64_u *)v65 = v64;
                v66 = (void *)(v56 + 24);
                *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                v67 = (void *)this->f0x118_64;
                if (v67 == NULL) {
                    v68 = *(ptr_u *)&g_1423c1740;
                    v67 = (void *)v68->vt->vf1(v68, 0) /* likely */;
                }
                VCALL(v67, 2)(v67, (void *)this + 144, *(uint64_u *)v56, v63, *(uint64_u *)v65, v66, 3, 0, 0) /* likely */;
                v69 = (void *)this->f0x118_64;
                if (v69 != NULL) {
                    VCALL(v69, 21)(v69) /* likely */;
                }
                v52 = v52 + 32;
                v53 = v53 - 1;
            } while (v53 != 0);
        }
    } else {
        sub_140320c60((void *)this + 264, v49->f0x8_32 + 1);
        v70 = (struct s_14031f1d0_33 *)this->f0x128_64;
        v71 = this->f0x110_32 - 1;
        v72 = (int64_t)v71 * 40;
        v73 = v71;
        while (v73 < (int32_t)v70->f0x8_32) {
            v74 = v70->f0x0_64 + v72;
            v75 = sub_140316cd0((void *)this + 264, 1);
            v76 = *(uint64_u *)v74;
            v77 = this->f0x108_64 + ((int64_t)(int32_t)v75 << 5);
            *(uint64_u *)v77 = v76;
            v78 = *(int32_u *)(v74 + 8) + *(uint64_u *)v74;
            *(uint64_u *)(v77 + 8) = v78;
            v79 = *(ptr_u *)&g_1423b8e90;
            if (v79 == NULL) {
                sub_140ddc960();
                v79 = *(ptr_u *)&g_1423b8e90;
            }
            v80 = (uint32_t)v78 - (uint32_t)v76;
            v81 = VCALL(v79, 2)(v79, v80, 8) /* likely */;
            v82 = (void *)(v77 + 16);
            *(uint64_u *)v82 = v81;
            v83 = (void *)(v77 + 24);
            *(uint32_u *)v83 = *(uint32_u *)v83 + 1;
            v84 = (void *)this->f0x118_64;
            if (v84 == NULL) {
                v85 = *(ptr_u *)&g_1423c1740;
                v84 = (void *)v85->vt->vf1(v85, 0) /* likely */;
            }
            v86 = *(uint64_u *)(*(uint64_u *)v84 + 16);
            if (v74 == 0) {
                v87 = NULL;
            } else {
                v87 = (void *)(v74 + 28);
            }
            ((fn_t)v86)(v84, (void *)this + 144, *(uint64_u *)v77, v80, *(uint64_u *)v82, v83, 3, v74 != 0, v87) /* likely */;
            v88 = (void *)this->f0x118_64;
            if (v88 != NULL) {
                VCALL(v88, 21)(v88) /* likely */;
            }
            v70 = (struct s_14031f1d0_33 *)this->f0x128_64;
            v89 = v73 + 1;
            v72 = v72 + 40;
            v73 = v89;
        }
    }
    v43 = (void *)this->f0x118_64;
    if (v43 == NULL) {
        return 0;
    }
    v23 = (void *)this + 144;
L_b76:
    VCALL(v43, 12)(v43, v23) /* likely */;
    v90 = (void *)this->f0x118_64;
    VCALL(v90, 21)(v90) /* likely */;
    this->f0x118_64 = 0;
    return 0;
}
