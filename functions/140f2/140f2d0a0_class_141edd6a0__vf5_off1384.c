/* class_141edd6a0::vf5_off1384 @ 0x140f2d0a0
 * name: class_141edd6a0::vf5_off1384 (vtable); C name class_141edd6a0__vf5_off1384
 * 1109 bytes, 68 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2d0c0 sub_140f2ce60
 *   0x140f2d130 sub_140f031a0
 *   0x140f2d17e sub_140ec64d0
 *   0x140f2d186 sub_140ec5010
 *   0x140f2d19d sub_140f419f0
 *   0x140f2d273 sub_1403a9c70
 *   0x140f2d284 (indirect)
 *   0x140f2d2b7 (indirect)
 *   0x140f2d2fc sub_140f6ea30
 *   0x140f2d331 sub_140f48390
 *   0x140f2d3a4 (indirect)
 *   0x140f2d3eb (indirect)
 *   0x140f2d4d8 sub_140f43490
 * structure: 41 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x142516e50 g_142516e50 read 8
 * class: class_141edd6a0 (slot 5 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: void class_141edd6a0__vf5_off1384(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2d0a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[148];
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            uint8_t _pad_0xa0[152];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[127];
            uint64_t f0x1b8_64; /* struct s_140f2d0a0_44 * */
            uint8_t _pad_0x1c0[112];
            uint64_t f0x230_64; /* struct s_140f2d0a0_35 * */
            uint8_t _pad_0x238[96];
            uint64_t f0x298_64; /* struct s_140f2d0a0_32 * */
            uint8_t _pad_0x2a0[16];
            uint8_t f0x2b0_8;
            uint8_t _pad_0x2b1[3];
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            uint8_t _pad_0x2b8[128];
            uint64_t f0x338_64; /* struct s_140f2d0a0_33 * */
            uint8_t _pad_0x340[8];
            uint64_t f0x348_64; /* struct s_140f2d0a0_37 * */
            uint8_t _pad_0x350[40];
            union { uint32_t f0x378_32; float f0x378_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[688];
            uint32_t f0x2b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_0) == 892, "");

struct s_140f2d0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[148];
    uint64_t f0x140_64; /* struct s_140f2d0a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_32) == 328, "");

struct s_140f2d0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_33) == 633, "");

struct s_140f2d0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_34) == 353, "");

struct s_140f2d0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint8_t f0x1ac_8;
    uint8_t _pad_0x1ad[3];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_35) == 436, "");

struct s_140f2d0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_36) == 441, "");

struct s_140f2d0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[31];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_37) == 668, "");

struct s_140f2d0a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_38) == 132, "");

struct s_140f2d0a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f2d0a0_40 * */
    uint8_t _pad_0x58[544];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[12];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[8];
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[4];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_39) == 676, "");

struct s_140f2d0a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2d0a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_40) == 136, "");

struct s_140f2d0a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_41) == 441, "");

struct s_140f2d0a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[47];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_42) == 492, "");

struct s_140f2d0a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_43) == 73, "");

struct s_140f2d0a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d0a0_44) == 176, "");

// 0x140f2d0a0 class_141edd6a0__vf5_off1384 (1109 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf5_off1384(struct s_140f2d0a0_0 *a1, uint128_t a2)
{
    struct s_140f2d0a0_32 *v1, *v42;
    void *v2, *v7, *v27, *v35;
    struct s_140f2d0a0_33 *v3;
    float v4, v11, v12, v13, v16, v17, v19, v21, v26, v38;
    uint64_t v5, v8, v9, v24, v29, v32;
    int32_t v6, v10, v30, v40, v45, v46, v47;
    struct s_140f2d0a0_35 *v14;
    uint32_t v15, v18, v20, v22, v23;
    struct s_140f2d0a0_37 *v25;
    struct s_140f2d0a0_38 *v28;
    struct s_140f2d0a0_39 *v31;
    struct s_140f2d0a0_40 *v33;
    uint8_t v34, v37, v39;
    struct s_140f2d0a0_41 *v36;
    struct s_140f2d0a0_42 *v41;
    struct s_140f2d0a0_43 *v43;
    struct s_140f2d0a0_44 *v44;

    sub_140f2ce60(a1);
    v1 = (struct s_140f2d0a0_32 *)a1->f0x298_64;
    v2 = (void *)a1 - 1384;
    if (v1 != NULL && v1->f0x140_64 != 0) {
        if ((v1->f0x98_8 & 1) != 0) {
            v3 = (struct s_140f2d0a0_33 *)a1->f0x338_64;
            if ((v3 == NULL || (v3->f0x278_8 & 0x10) == 0) && *(uint64_u *)((void *)a1 - 864) != 0) {
                v4 = a1->f0x2b4_f32;
                if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
                    v5 = sub_140f031a0(v2);
                    if ((int32_t)v5 < (int32_t)v1->f0xa8_32) {
                        v6 = v1->f0xa8_32;
                        if (v6 >= 1) {
                            v7 = (void *)v1->f0xa0_64;
                            v8 = 0;
                            v9 = v6;
                            do {
                                v10 = (*(uint8_t *)(*(uint64_u *)v7 + 352) & 2) == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 1);
                                v7 = v7 + 8;
                                v8 = (uint32_t)v10;
                                v9 = v9 - 1;
                            } while (v9 != 0);
                            if (v10 > 0) {
                                sub_140ec64d0(v2);
                                goto L_140f2d186;
                            }
                        }
                        if ((a1->f0x138_8 & 1) != 0) {
                            sub_140ec64d0(v2);
                        }
                    }
                }
            }
        L_140f2d186:
            sub_140ec5010(v2);
            sub_140f419f0(v2, ((uint8_t)a1->f0x2b0_32 & 0x41) != 1);
            v11 = a1->f0x94_f32;
            v12 = a1->f0x98_f32;
            v13 = a1->f0x9c_f32;
            v14 = (struct s_140f2d0a0_35 *)a1->f0x230_64;
            v15 = a1->f0x2b0_32;
            v16 = v14->f0x1a0_f32;
            v17 = v12 * v12 + v11 * v11 + v13 * v13;
            if (!(v17 >= v16 * v16)) {
                if (((uint8_t)v15 & 0x20) == 0) {
                    v18 = v15;
                } else {
                    v19 = as_f32((uint32_t)a2) + a1->f0x378_f32;
                    a1->f0x378_f32 = v19;
                    if (v19 >= v14->f0x1a8_f32) {
                        v20 = v15 & 0xffffffdf;
                        a1->f0x2b0_32 = v20;
                        v18 = v20;
                    } else {
                        v21 = v14->f0x1a0_f32 - v14->f0x1a4_f32;
                        if (!(v21 * v21 > v17)) {
                            v18 = v15;
                        } else {
                            v22 = v15 & 0xffffffdf;
                            a1->f0x2b0_32 = v22;
                            v18 = v22;
                        }
                    }
                }
            } else {
                v23 = v15 | 0x20;
                a1->f0x378_32 = 0;
                a1->f0x2b0_32 = v23;
                v18 = v23;
            }
            if (((v15 >> 5) & 1) != ((v18 >> 5) & 1)) {
                v24 = *(uint64_u *)(*(uint64_u *)v2 + 536);
                ((fn_t)v24)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_142516e50, 0), 0, 0) /* likely */;
            }
            if (*(uint8_t *)((void *)a1 - 1181) >= 2 && (*(uint8_t *)(*(uint64_u *)&g_142515720 + 440) & 2) == 0) {
                if (a1->f0x348_64 != 0 && (a1->f0x2b0_8 & 4) != 0) {
                    if ((uint32_t)VCALL(v2, 263)(v2) /* likely */ != 0) {
                        v25 = (struct s_140f2d0a0_37 *)a1->f0x348_64;
                        if ((v25->f0x278_8 & 0x10) != 0) {
                            v26 = 0.0f;
                        } else {
                            v26 = v25->f0x298_f32;
                        }
                        if (v26 >= *(float_u *)(a1->f0x230_64 + 432)) {
                            a1->f0x2b0_32 = a1->f0x2b0_32 & 0xfffffff3;
                            if ((a1->f0x2b0_8 & 0x10) == 0) {
                                sub_140f6ea30(v2);
                            }
                        }
                    }
                }
            }
        }
    }
    v27 = (void *)a1 - 760;
    v28 = *(ptr_u *)v27;
    if ((int32_t)v28->f0x80_32 >= 1) {
        v29 = 0;
        v30 = 0;
        do {
            v31 = *(ptr_u *)(v29 + v28->f0x78_64);
            if (v31 == NULL) goto continue_b56;
            v32 = sub_140f48390();
            if (v32 != 0) {
                v33 = (struct s_140f2d0a0_40 *)v31->f0x50_64;
                if (v33 == NULL) goto continue_b56;
                while ((uint64_t)v33 != v32) {
                    v33 = (struct s_140f2d0a0_40 *)v33->f0x80_64;
                    if (v33 == NULL) goto continue_b56;
                }
            }
            v34 = v31->f0x278_32;
            if ((v34 & 8) == 0) goto continue_b56;
            if (v31->f0x288_64 == 0) goto continue_b56;
            v35 = (void *)a1 - 1181;
            if (*(uint8_t *)v35 <= 1 && (v34 & 4) == 0) goto continue_b56;
            v36 = *(ptr_u *)&g_142515720;
            if ((v36->f0x1b8_8 & 2) == 0) {
                VCALL(v31, 212)(v31, a2) /* likely */;
                if (v31->f0x288_64 == 0) goto continue_b56;
                v36 = *(ptr_u *)&g_142515720;
            }
            v37 = v31->f0x278_32;
            if ((v37 & 0x10) != 0 && (*(uint8_t *)v35 == 3 || (v36->f0x1b8_8 & 1) != 0 || (v37 & 4) != 0)) {
                VCALL(v31, 213)(v31, v31->f0x298_32) /* likely */;
            }
            v38 = as_f32((uint32_t)a2) + v31->f0x298_f32;
            v39 = v31->f0x278_32 & 0x14;
            v31->f0x298_f32 = v38;
            if (v39 == 20) {
                v31->f0x2a0_f32 = v38;
            }
        continue_b56:
            v28 = *(ptr_u *)v27;
            v40 = v30 + 1;
            v29 = v29 + 8;
            v30 = v40;
        } while (v30 < (int32_t)v28->f0x80_32);
    }
    if (*(uint8_t *)((void *)a1 - 1181) != 1) {
        return;
    }
    v41 = *(ptr_u *)&g_142515720;
    if ((v41->f0x1b8_8 & 2) == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x230_64 + 428) & 2) != 0) {
        return;
    }
    v42 = (struct s_140f2d0a0_32 *)a1->f0x298_64;
    if (v42 == NULL) {
        return;
    }
    v43 = (struct s_140f2d0a0_43 *)v42->f0x140_64;
    if (v43 != NULL) {
        v44 = (struct s_140f2d0a0_44 *)a1->f0x1b8_64;
        if (v44 != NULL) {
            v45 = v41->f0x1e8_32;
            v46 = v45 % (int32_t)v44->f0x78_32;
            v47 = *(uint32_u *)(v44->f0x70_64 + ((int64_t)v46 << 2)) == (uint32_t)v45 ? v46 : -1;
            if (v47 != -1) {
                sub_140f43490(v43, (int64_t)v47 * 384 + v44->f0xa8_64);
                *(uint8_t *)(*(uint64_u *)(a1->f0x298_64 + 320) + 72) = 1;
            }
        }
    }
    return;
}
