/* class_141ce1b48::vf8 @ 0x1409078a0
 * name: class_141ce1b48::vf8 (vtable); C name class_141ce1b48__vf8
 * 1573 bytes, 83 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409078b4 sub_1403b2430
 *   0x1409078d5 sub_140900300
 *   0x1409078f9 sub_1402d7bd0
 *   0x140907919 sub_140324c10
 *   0x140907936 memset (import)
 *   0x140907997 sub_140324c10
 *   0x1409079e2 sub_1402d7bd0
 *   0x140907a06 sub_140324c10
 *   0x140907a9b sub_1402d7bd0
 *   0x140907ac8 sub_140324c10
 *   0x140907aea sub_1402d7bd0
 *   0x140907b0d sub_140324c10
 *   0x140907b34 memset (import)
 *   0x140907b7b sub_1409101e0
 *   0x140907c3f sub_1403ad960
 *   0x140907c91 sub_140396550
 *   0x140907caa sub_140324820
 *   0x140907db6 sub_1408e87e0
 *   0x140907dbd sub_1408e85f0
 *   0x140907dc4 sub_1408e8400
 *   0x140907dcb sub_1408e8210
 *   0x140907de1 sub_1403ab8b0
 *   0x140907e85 sub_140904d50
 *   0x140907e8d sub_14091a6c0
 *   0x140907ea3 sub_140904120
 *   0x140907ea8 sub_1402dc790
 * structure: 46 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce0130 u"Fixing up incorrect TriangleSorting setting for %s LOD %d se..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c20f4 g_1422c20f4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141ce1b48 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: i64@rax class_141ce1b48__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xe8_32, f0x114_32, f0x130_64, f0x138_32, f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1c0_64, f0x1c8_32, f0x200_32, f0x4e8_64 */

struct s_1409078a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_32) == 12, "");

struct s_1409078a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_33) == 12, "");

struct s_1409078a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_34) == 12, "");

struct s_1409078a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_35) == 12, "");

struct s_1409101e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409078a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_36) == 508, "");

struct s_1409078a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_37) == 12, "");

struct s_1409078a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_38) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409078a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409078a0_39) == 212, "");

// 0x1409078a0 class_141ce1b48__vf8 (1573 bytes)
// likely: the result (heuristic)
uint64_t class_141ce1b48__vf8(struct class_141ce1b48 *this)
{
    uint32_t v1, v78, v83;
    int32_t v2, v3, v4, v5, v10, v11, v16, v19, v20, v22, v26, v27, v28, v29, v32, v33, v36, v38, v46,
        v47, v49, v50, v51, v55, v58, v59, v60, v70, v71, v72, v76, v77, v80, v84, v86, v88;
    uint64_t v6, v7, v8, v9, v12, v15, v17, v23, v25, v30, v31, v34, v39, v41, v43, v45, v48, v53, v54,
        v61, v62, v63, v68, v69, v73, v74, v75, v79, v85, v87, v89;
    void *v13, *v14, *v18, *v21, *v24, *v35, *v37, *v40, *v42, *v44, *v56, *v64, *v82;
    struct s_1409078a0_36 *v52;
    struct s_1409078a0_37 *v57;
    uint8_t v65, v66;
    struct s_1409078a0_38 *v67;
    struct s_1409078a0_39 *v81;
    uint8_t local_98[64];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403b2430(this);
    v1 = this->f0x138_32;
    if (this->f0x1a8_32 != v1) {
        sub_140900300((void *)this + 416, v1);
        v2 = this->f0x138_32;
        v3 = this->f0x1a8_32;
        v4 = v3 + v2;
        this->f0x1a8_32 = v4;
        v5 = this->f0x1ac_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 80);
            this->f0x1ac_32 = v6;
            v7 = this->f0x1a0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                this->f0x1a0_64 = sub_140324c10(v7, (uint32_t)(v6 * 5) << 4, 8) /* likely */;
            }
        }
        memset((int64_t)v3 * 80 + this->f0x1a0_64, 0, (int64_t)v2 * 80) /* likely */;
        if ((int32_t)this->f0x1a8_32 >= 1) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                *(uint32_u *)(v8 + this->f0x1a0_64 + 4) = 0x3ca3d70a;
                v11 = *(uint32_u *)(*(uint64_u *)(v9 + this->f0x130_64) + 8);
                v12 = v8 + this->f0x1a0_64;
                *(uint32_u *)(v12 + 32) = 0;
                v13 = (void *)(v12 + 36);
                if (*(uint32_u *)v13 != (uint32_t)v11) {
                    *(uint32_u *)v13 = v11;
                    v14 = (void *)(v12 + 24);
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0 || v11 >= 1) {
                        *(uint64_u *)v14 = sub_140324c10(v15, (uint32_t)(v11 << 2), 8) /* likely */;
                    }
                }
                if (*(int32_u *)(*(uint64_u *)(v9 + this->f0x130_64) + 8) < 1) goto continue_b19;
                v16 = 0;
                do {
                    v17 = v8 + this->f0x1a0_64;
                    v18 = (void *)(v17 + 32);
                    v19 = *(uint32_u *)v18;
                    v20 = v19 + 1;
                    *(uint32_u *)v18 = v20;
                    v21 = (void *)(v17 + 36);
                    v22 = *(uint32_u *)v21;
                    if (v20 <= v22) goto continue_b17;
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v22, 4);
                    *(uint32_u *)v21 = v23;
                    v24 = (void *)(v17 + 24);
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0 || (int32_t)v23 >= 1) {
                        *(uint64_u *)v24 = sub_140324c10(v25, (uint32_t)(v23 << 2), 8) /* likely */;
                    }
                continue_b17:
                    *(uint32_u *)(*(uint64_u *)(v17 + 24) + ((int64_t)v19 << 2)) = 1;
                    v26 = v16 + 1;
                    v16 = v26;
                } while (v16 < *(int32_u *)(*(uint64_u *)(v9 + this->f0x130_64) + 8));
            continue_b19:
                v27 = v10 + 1;
                v8 = v8 + 80;
                v9 = v9 + 8;
                v10 = v27;
            } while (v10 < (int32_t)this->f0x1a8_32);
        }
    }
    v28 = this->f0x1a8_32;
    if (v28 < 1) {
        v29 = v28;
    } else {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        do {
            v33 = *(uint32_u *)(*(uint64_u *)(v30 + this->f0x130_64) + 8);
            v34 = v31 + this->f0x1a0_64;
            v35 = (void *)(v34 + 64);
            v36 = *(uint32_u *)v35;
            if (v36 <= v33) {
                if (v36 >= v33) goto continue_b34;
                *(uint32_u *)v35 = v33;
                v37 = (void *)(v34 + 68);
                v38 = *(uint32_u *)v37;
                if (v33 > v38) {
                    v39 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v38, 12);
                    *(uint32_u *)v37 = v39;
                    v40 = (void *)(v34 + 56);
                    v41 = *(uint64_u *)v40;
                    if (v41 != 0 || (int32_t)v39 >= 1) {
                        *(uint64_u *)v40 = sub_140324c10(v41, (uint32_t)(v39 * 3) << 2, 8) /* likely */;
                    }
                }
                memset(*(uint64_u *)(v34 + 56) + (int64_t)v36 * 12, 0, (int64_t)(v33 - v36) * 12) /* likely */;
            } else {
                *(uint32_u *)v35 = v33;
                v42 = (void *)(v34 + 68);
                v43 = sub_1402d7bd0((uint32_t)v33, *(uint32_u *)v42, 12);
                if ((uint32_t)v43 == *(uint32_u *)v42) goto continue_b34;
                *(uint32_u *)v42 = v43;
                v44 = (void *)(v34 + 56);
                v45 = *(uint64_u *)v44;
                if (v45 != 0 || (int32_t)v43 >= 1) {
                    *(uint64_u *)v44 = sub_140324c10(v45, (uint32_t)(v43 * 3) << 2, 8) /* likely */;
                }
            }
        continue_b34:
            v46 = v32 + 1;
            v47 = this->f0x1a8_32;
            v30 = v30 + 8;
            v31 = v31 + 80;
            v32 = v46;
        } while (v32 < v47);
        if (v47 < 1) {
            v29 = v47;
        } else {
            v48 = 0;
            v49 = 0;
            do {
                sub_1409101e0(*(uint64_u *)(v48 + this->f0x130_64));
                v50 = v49 + 1;
                v51 = this->f0x1a8_32;
                v48 = v48 + 8;
                v49 = v50;
            } while (v49 < v51);
            v29 = v51;
        }
    }
    v52 = (struct s_1409078a0_36 *)this->f0x28_64;
    if (v52 != NULL && (int32_t)v52->f0x1f8_32 <= 767) {
        shadow_2 = 0;
        if (v29 >= 1) {
            shadow_3 = 0;
            v53 = 0;
            v54 = 0;
            v55 = 0;
            do {
                v56 = (void *)this->f0x1a0_64;
                v57 = *(ptr_u *)(v53 + this->f0x130_64);
                v58 = v57->f0x8_32;
                if (v58 < 1) {
                    v59 = v58;
                } else {
                    v60 = 0;
                    v61 = 0;
                    v62 = 0;
                    do {
                        v63 = v54 + (uint64_t)v56;
                        if (v60 >= *(int32_u *)(v63 + 48)) goto continue_b52;
                        v64 = (void *)(v63 + 40);
                        v65 = *(uint8_t *)(v61 + *(uint64_u *)v64);
                        shadow_1 = v65;
                        v66 = *(uint8_t *)(v62 + v57->f0x0_64 + 12);
                        shadow_0 = v66;
                        if (v65 == v66) goto continue_b52;
                        v67 = (struct s_1409078a0_38 *)sub_1403ad960(this, local_58, 0);
                        if (v67->f0x8_32 == 0) {
                            v68 = (uint64_t)&g_141a682c0;
                        } else {
                            v68 = v67->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Fixing up incorrect TriangleSorting setting for %s LOD %d section %d (%d vs %d)", v68, shadow_2, v60, shadow_1, shadow_0) /* likely */;
                        *(uint64_u *)local_50 = 0;
                        v69 = *(uint64_u *)local_58;
                        if (v69 != 0) {
                            sub_140324820(v69) /* likely */;
                            *(uint64_u *)local_58 = 0;
                        }
                        *(uint8_t *)(v62 + v57->f0x0_64 + 12) = 0;
                        *(uint8_t *)(v61 + *(uint64_u *)v64) = 0;
                    continue_b52:
                        v70 = v60 + 1;
                        v71 = v57->f0x8_32;
                        v60 = v70;
                        v61 = v61 + 1;
                        v62 = v62 + 16;
                    } while (v60 < v71);
                    v59 = v71;
                    v55 = shadow_2;
                    v53 = shadow_3;
                }
                if (v59 < 1) goto continue_b59;
                v72 = 0;
                v73 = 0;
                v74 = 0;
                do {
                    v75 = v54 + (uint64_t)v56;
                    if (v72 < *(int32_u *)(v75 + 48)) {
                        *(uint8_t *)(v74 + *(uint64_u *)(v75 + 56)) = *(uint8_t *)(v73 + *(uint64_u *)(v75 + 40));
                    }
                    v76 = v72 + 1;
                    v72 = v76;
                    v73 = v73 + 1;
                    v74 = v74 + 12;
                } while (v72 < (int32_t)v57->f0x8_32);
            continue_b59:
                v77 = v55 + 1;
                shadow_2 = v77;
                v53 = v53 + 8;
                shadow_3 = v53;
                v54 = v54 + 80;
                v55 = v77;
            } while (v55 < (int32_t)this->f0x1a8_32);
        }
    }
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        v78 = this->f0x200_32;
        if (((uint8_t)v78 & 0x10) == 0 && *(uint32_u *)&g_1422c20f4 == 0) {
            this->f0x200_32 = v78 | 0x10;
            if ((int32_t)this->f0x138_32 >= 1) {
                v79 = 0;
                v80 = 0;
                do {
                    v81 = *(ptr_u *)(v79 + this->f0x130_64);
                    v82 = (void *)v81 + 112;
                    v83 = v81->f0xd0_32;
                    if (v83 == 1) {
                        sub_1408e8210(v82);
                    } else if (v83 == 2) {
                        sub_1408e8400(v82);
                    } else if (v83 == 3) {
                        sub_1408e85f0(v82);
                    } else if (v83 == 4) {
                        sub_1408e87e0(v82);
                    }
                    v84 = v80 + 1;
                    v79 = v79 + 8;
                    v80 = v84;
                } while (v80 < (int32_t)this->f0x138_32);
            }
        }
    }
    if ((int32_t)sub_1403ab8b0(this) <= 862) {
        if ((int32_t)this->f0x1c8_32 >= 1) {
            *(uint32_u *)local_58 = 0x42700000;
            *(uint32_u *)&local_58[4] = 0x42a00000;
            *(uint32_u *)local_50 = 0x42340000;
            v85 = 0;
            v86 = 0;
            do {
                v87 = v85 + this->f0x1c0_64;
                *(uint32_u *)(v87 + 32) = 1;
                *(uint32_u *)(v87 + 12) = *(uint32_u *)(local_98 + ((uint64_t)*(uint8_t *)(v87 + 24) << 2) + 64);
                *(uint32_u *)(v87 + 8) = 0x3c03126f;
                *(uint8_t *)(v87 + 25) = 1;
                *(uint32_u *)(v87 + 4) = 0x3f800000;
                *(uint32_u *)(v87 + 16) = 0x3f800000;
                *(uint32_u *)(v87 + 28) = 4;
                v88 = v86 + 1;
                v85 = v85 + 36;
                v86 = v88;
            } while (v86 < (int32_t)this->f0x1c8_32);
        }
    }
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        sub_140904d50(this);
    }
    sub_14091a6c0(this);
    if (this->f0xe8_32 == this->f0x114_32) {
        sub_140904120(this);
    }
    v89 = sub_1402dc790();
    this->f0x4e8_64 = v89;
    return v89;
}
