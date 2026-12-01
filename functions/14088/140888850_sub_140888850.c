/* sub_140888850 @ 0x140888850
 * 3321 bytes, 164 blocks, 797 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088888d (indirect)
 *   0x1408888b4 (indirect)
 *   0x1408889c9 sub_140319400
 *   0x140888a15 GetOutermost
 *   0x140888a3b sub_1403a6150
 *   0x140888a56 (indirect)
 *   0x140888a66 (indirect)
 *   0x140888a89 sub_140ba0680
 *   0x140888aa5 sub_140bb1ce0
 *   0x140888af6 sub_140324c10
 *   0x140888b19 memcpy (import)
 *   0x140888b29 sub_1403c4d50
 *   0x140888b6e sub_140324c10
 *   0x140888b91 memcpy (import)
 *   0x140888bc0 sub_140324c10
 *   0x140888be3 memcpy (import)
 *   0x140888bf3 sub_1403c4d50
 *   0x140888c16 sub_140398300
 *   0x140888c2f sub_140324820
 *   0x140888c4c sub_140324820
 *   0x140888c70 sub_140396550
 *   0x140888c8c sub_140bad9f0
 *   0x140888c9c class_141d66210::class_141d66210
 *   0x140888cb7 sub_140348940
 *   0x140888cd9 memset (import)
 *   0x140888cf4 sub_14038f5c0
 *   0x140888d9c (indirect)
 *   0x140888e47 (indirect)
 *   0x140888e78 (indirect)
 *   0x140888ea0 sub_1403d5150
 *   0x140888ec1 (indirect)
 *   0x140888ed2 sub_14030bc60
 *   0x140888f03 (indirect)
 *   0x140888f42 sub_140324c10
 *   0x140888f65 memcpy (import)
 *   0x140888f75 sub_1403c4d50
 *   0x140888fba sub_140324c10
 *   0x140888fdd memcpy (import)
 *   0x14088900c sub_140324c10
 *   0x14088902f memcpy (import)
 *   0x14088903f sub_1403c4d50
 *   0x14088906b sub_140396550
 *   0x140889084 sub_140324820
 *   0x1408890dc (indirect)
 *   0x140889131 (indirect)
 *   0x14088917e (indirect)
 *   0x14088919a sub_1403488f0
 *   0x1408891ad sub_14030bc60
 *   0x14088920d sub_140324c10
 *   0x140889230 memcpy (import)
 *   0x14088923e sub_1403488f0
 *   0x140889277 (indirect)
 *   0x140889292 sub_1403c4d50
 *   0x1408892d8 sub_140324c10
 *   0x1408892fb memcpy (import)
 *   0x14088930b sub_1403c4d50
 *   0x140889330 sub_1403963c0
 *   0x140889349 sub_140324820
 *   0x140889366 sub_140324820
 *   0x140889387 (indirect)
 *   0x1408893c9 sub_140324c10
 *   0x1408893ec memcpy (import)
 *   0x1408893fc sub_1403c4d50
 *   0x140889441 sub_140324c10
 *   0x140889464 memcpy (import)
 *   0x140889493 sub_140324c10
 *   0x1408894b6 memcpy (import)
 *   0x1408894c6 sub_1403c4d50
 *   0x1408894f2 sub_140396550
 *   0x14088950b sub_140324820
 *   0x140889528 sub_140324820
 * structure: 84 ifs, 0 switches, 10 loops, 10 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb2920 u"Error: Can't send function '%s' on '%s': Client hasn't loade..."
 *   0x141cb29d0 u"Attempt to replicate function '%s' on Actor '%s' while it is..."
 *   0x141cb2aa0 u"Error: Can't send function '%s' on '%s': Reliable buffer ove..."
 *   0x141cb2b50 u"Error: Can't send function '%s' on '%s': RPC bunch overflowe..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62628 g_141b62628 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140888850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140888850_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[76];
            uint64_t f0x88_64; /* struct s_140888850_39 * */
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[144];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[21];
            uint16_t f0x146_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_2) == 328, "");

struct s_140888850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[45008];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[128];
    uint64_t f0xb190_64;
    uint8_t _pad_0xb198[96];
    uint64_t f0xb1f8_64; /* struct s_140888850_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_1) == 45568, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64 */

struct s_140888850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140888850_32 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_32) == 140, "");

struct s_140888850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_33) == 12, "");

struct s_140888850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_34) == 201, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140888850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_35) == 60, "");

struct s_140888850_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_36) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140888850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_37) == 60, "");

struct s_140888850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_38) == 48, "");

struct class_141b62628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64 */

struct s_140888850_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140888850_40 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_140888850_39 * */
            uint8_t _pad_0x68[8];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[31];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[44];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_39) == 204, "");

struct s_140888850_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_40) == 492, "");

struct s_140888850_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_41) == 60, "");

struct s_140888850_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_42) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140888850_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888850_43) == 105, "");

// 0x140888850 sub_140888850 (3321 bytes)
// likely: that there is no result (heuristic)
void sub_140888850(struct class_141b7eaa0 *this, struct s_140888850_1 *a2, struct s_140888850_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v13, *v15, *v52, *v53, *v55, *v57, *v61;
    struct s_140888850_32 *v2;
    int32_t v3, v14, v19, v26, v30, v32, v37, v41, v43, v62, v63, v64, v65, v70, v74, v79, v83, v85;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v16, v18, v24, v28, v35, v39, v68, v72, v77, v81;
    uint64_t v11, v20, v25, v27, v29, v31, v33, v34, v36, v38, v40, v42, v44, v45, v51, v54, v56, v58,
        v69, v71, v73, v75, v78, v80, v82, v84, v86, v87;
    struct s_140888850_33 *v17;
    struct s_140888850_34 *v21;
    struct s_140888850_35 *v22;
    struct s_140888850_36 *v23;
    struct s_140888850_37 *v46;
    struct s_140888850_38 *v47;
    struct class_141b62628 *v48;
    struct s_140888850_39 *v49, *v59;
    struct s_140888850_2 *v50, *v60;
    struct s_140888850_43 *v66;
    struct s_140888850_42 *v67;
    struct s_140888850_41 *v76;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[60];
    uint32_t local_dc;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (VCALL(a2, 78)(a2) /* likely */ != 0) {
        a2 = (struct s_140888850_1 *)a2->f0xb1f8_64;
        shadow_1 = (uint64_t)a2;
    }
    v1 = (void *)a2->f0x130_64;
    v2 = (struct s_140888850_32 *)VCALL(v1, 83)(v1, this->f0x50_64) /* likely */;
    local_158 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = v2->f0x88_32;
        if (v3 == 0) goto continue_b12;
        v4 = ((uint32_t)(uint64_t)a3 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a3);
        v5 = -(uint32_t)((uint64_t)a3 + v4) ^ (v4 >> 13);
        v6 = ((uint32_t)(uint64_t)a3 - v5 - v4) ^ (v5 >> 12);
        v7 = (v4 - v6 - v5) ^ (v6 << 16);
        v8 = (v5 - v7 - v6) ^ (v7 >> 5);
        v9 = (v6 - v8 - v7) ^ (v8 >> 3);
        v10 = (v9 << 10) ^ (v7 - v9 - v8);
        v11 = v2->f0x80_64;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)v2 + 120 : 0) | v11) + ((((int32_t)(v8 - v10 - v9) ^ ((uint64_t)v10 >> 15)) & ((int64_t)v3 - 1)) << 2));
        if (v12 == -1) goto continue_b12;
        v13 = (void *)v2->f0x40_64;
        v14 = v12;
        for (;;) {
            v15 = v13 + (int64_t)v14 * 24;
            if (*(uint64_u *)v15 == (uint64_t)a3) break;
            v16 = *(uint32_u *)(v15 + 16);
            if (v16 == -1) goto continue_b12;
            v14 = v16;
        }
        if (v15 == NULL) goto continue_b12;
        v17 = *(ptr_u *)(v15 + 8);
        if (v17 == NULL) goto continue_b12;
        sub_140319400((void *)a2 + 0xb108, &local_138, this);
        v18 = a6;
        v19 = local_138;
        if (v19 != -1) {
            v20 = a2->f0xb108_64 + (int64_t)v19 * 24;
            if (v20 != 0) {
                v21 = *(ptr_u *)(v20 + 8);
                local_148 = (uint64_t)v21;
                if (v21 != NULL) goto L_b26;
            }
        }
        if (v18 == 0) {
            return;
        }
        v22 = (struct s_140888850_35 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
        if (v22->f0x38_32 == -1) {
            v23 = (struct s_140888850_36 *)sub_1403a6150(&local_148, u"<uninitialized>", 1);
        } else {
            v23 = (void *)v22 + 72;
        }
        if (a2->f0xb190_64 == v23->f0x0_64) {
            if ((uint32_t)VCALL(a2, 97)(a2, this) /* likely */ != 0) goto L_b24;
        }
        if (this->vt->vf179_Bytes(this) /* likely */ == 0) {
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_148);
                v24 = *(uint32_u *)local_140;
            } else {
                local_148 = 0;
                *(uint32_u *)local_140 = 16;
                *(uint32_u *)&local_140[4] = 16;
                v25 = sub_140324c10(0, 32, 8) /* likely */;
                local_148 = v25;
                v26 = *(uint32_u *)local_140;
                if (v26 == 0) {
                    v24 = v26;
                } else {
                    memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                    v24 = *(uint32_u *)local_140;
                }
            }
            v27 = v24 != 0 ? local_148 : (uint64_t)&g_141a682c0;
            if (a3 != NULL) {
                if (a3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a3 + 72, &local_158);
                    v28 = *(uint32_u *)local_150;
                } else {
                    local_158 = 0;
                    *(uint32_u *)local_150 = 16;
                    *(uint32_u *)&local_150[4] = 16;
                    v29 = sub_140324c10(0, 32, 8) /* likely */;
                    local_158 = v29;
                    v30 = *(uint32_u *)local_150;
                    if (v30 == 0) {
                        v28 = v30;
                    } else {
                        memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                        v28 = *(uint32_u *)local_150;
                    }
                }
            } else {
                local_158 = 0;
                *(uint32_u *)local_150 = 5;
                *(uint32_u *)&local_150[4] = 5;
                v31 = sub_140324c10(0, 10, 8) /* likely */;
                local_158 = v31;
                v32 = *(uint32_u *)local_150;
                if (v32 == 0) {
                    v28 = v32;
                } else {
                    memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                    v28 = *(uint32_u *)local_150;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Error: Can't send function '%s' on '%s': Client hasn't loaded the level for this Actor", v28 != 0 ? local_158 : (uint64_t)&g_141a682c0, v27) /* likely */;
            *(uint64_u *)local_150 = 0;
            v33 = local_158;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_158 = 0;
            }
            *(uint64_u *)local_140 = 0;
            v34 = local_148;
            goto L_b161;
        }
    L_b24:
        v21 = (struct s_140888850_34 *)sub_140ba0680(a2, 2, 1, 0xffffffff);
        local_148 = (uint64_t)v21;
        if (v21 == NULL) {
            return;
        }
        sub_140bb1ce0(v21, this);
    L_b26:
        if (v21->f0x74_32 == -1) {
            if (v18 == 0) {
                return;
            }
            if ((v21->f0xc8_8 & 0x10) != 0) {
                if (this->f0x38_32 != -1) {
                    sub_1403c4d50((void *)this + 72, &local_148);
                    v35 = *(uint32_u *)local_140;
                } else {
                    local_148 = 0;
                    *(uint32_u *)local_140 = 16;
                    *(uint32_u *)&local_140[4] = 16;
                    v36 = sub_140324c10(0, 32, 8) /* likely */;
                    local_148 = v36;
                    v37 = *(uint32_u *)local_140;
                    if (v37 == 0) {
                        v35 = v37;
                    } else {
                        memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                        v35 = *(uint32_u *)local_140;
                    }
                }
                v38 = v35 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                if (a3 != NULL) {
                    if (a3->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a3 + 72, &local_158);
                        v39 = *(uint32_u *)local_150;
                    } else {
                        local_158 = 0;
                        *(uint32_u *)local_150 = 16;
                        *(uint32_u *)&local_150[4] = 16;
                        v40 = sub_140324c10(0, 32, 8) /* likely */;
                        local_158 = v40;
                        v41 = *(uint32_u *)local_150;
                        if (v41 == 0) {
                            v39 = v41;
                        } else {
                            memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                            v39 = *(uint32_u *)local_150;
                        }
                    }
                } else {
                    local_158 = 0;
                    *(uint32_u *)local_150 = 5;
                    *(uint32_u *)&local_150[4] = 5;
                    v42 = sub_140324c10(0, 10, 8) /* likely */;
                    local_158 = v42;
                    v43 = *(uint32_u *)local_150;
                    if (v43 == 0) {
                        v39 = v43;
                    } else {
                        memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                        v39 = *(uint32_u *)local_150;
                    }
                }
                sub_140398300(&local_130, u"Attempt to replicate function '%s' on Actor '%s' while it is in the middle of variable replication!", v39 != 0 ? local_158 : (uint64_t)&g_141a682c0, v38) /* likely */;
                *(uint64_u *)local_150 = 0;
                v44 = local_158;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_158 = 0;
                }
                *(uint64_u *)local_140 = 0;
                v45 = local_148;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    local_148 = 0;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, *(uint32_u *)local_128 != 0 ? local_130 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_128 = 0;
                v34 = local_130;
                goto L_b161;
            }
            sub_140bad9f0(v21);
        }
        class_141d66210__ctor((struct class_141d66210 *)local_118, v21, 0);
        v46 = (struct s_140888850_37 *)local_158;
        sub_140348940(local_118, v17->f0x8_32, v46->f0x38_32 + v46->f0x10_32);
        v47 = (struct s_140888850_38 *)a5;
        if (v47 != NULL) {
            memset(a4, 0, a3->f0x146_16) /* likely */;
            if ((a3->f0x130_32 & 0x4000) == 0) {
                v48 = NULL;
            } else {
                v48 = (struct class_141b62628 *)sub_14038f5c0(80) /* likely */;
                local_158 = (uint64_t)v48;
                if (v48 != NULL) {
                    v48->f0x8_64 = 1;
                    v48->f0x10_32 = 1;
                    v48->vt = (void *)&g_141b62628;
                    v48->f0x18_64 = (uint64_t)a3;
                    v48->f0x20_64 = shadow_0;
                    v48->f0x28_64 = a3->f0x98_64;
                    v48->f0x30_64 = (uint64_t)a4;
                    v48->f0x38_32 = 0;
                    v48->f0x40_64 = (uint64_t)v47;
                    v48->f0x48_64 = 0;
                }
            }
            local_130 = (uint64_t)a3;
            v49 = (struct s_140888850_39 *)a3->f0x88_64;
            *(ptr_u *)local_128 = v49;
            local_120 = 1;
            v50 = a3;
            for (;;) {
                while (v49 != NULL) {
                    if ((*(uint32_u *)(v49->f0x50_64 + 488) & 0x8000) != 0) {
                        local_130 = (uint64_t)v50;
                        goto break_b62;
                    }
                    v49 = (struct s_140888850_39 *)v49->f0x60_64;
                }
                v50 = (struct s_140888850_2 *)VCALL(v50, 82)(v50) /* likely */;
                if (v50 == NULL) {
                    local_130 = (uint64_t)v50;
                    break;
                }
                v49 = (struct s_140888850_39 *)v50->f0x88_64;
            }
        break_b62:
            if (v49 != NULL) {
                v51 = shadow_0;
                do {
                    if ((v49->f0x78_32 & 0x480) != 128) break;
                    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                    v52 = a4 + (int32_t)v49->f0x98_32;
                    if (v49 == NULL || (*(uint32_u *)(v49->f0x50_64 + 488) & 0x20000) == 0 || v49->f0x70_32 != 1) {
                        v53 = (void *)v47->f0x28_64;
                        v54 = *(uint8_t *)v53;
                        v47->f0x28_64 = (uint64_t)v53 + 1;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v54 << 3)))(v47->f0x20_64, v47, v52) /* likely */;
                    } else {
                        local_138 = 0;
                        v55 = (void *)v47->f0x28_64;
                        v56 = *(uint8_t *)v55;
                        v47->f0x28_64 = (uint64_t)v55 + 1;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v56 << 3)))(v47->f0x20_64, v47, &local_138) /* likely */;
                        if (local_138 != 0) {
                            *(uint32_u *)v52 = *(uint32_u *)v52 | v49->f0xc8_32;
                        }
                    }
                    if ((v49->f0x78_8 & 0x10) == 0) goto continue_b76;
                    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0 && (*(uint32_u *)(v49->f0x50_64 + 488) & 0x100000) != 0) {
                        sub_1403d5150(v49, v52) /* likely */;
                    }
                    v57 = (void *)v48->f0x28_64;
                    v58 = *(uint8_t *)v57;
                    v48->f0x28_64 = (uint64_t)v57 + 1;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v58 << 3)))(v51, v48, v52) /* likely */;
                continue_b76:
                    *(uint64_u *)local_128 = v49->f0x60_64;
                    sub_14030bc60(&local_130);
                    v49 = *(ptr_u *)local_128;
                } while (v49 != NULL);
                a3 = (struct s_140888850_2 *)shadow_2;
                a2 = (struct s_140888850_1 *)shadow_1;
            }
            if (v48 != NULL) {
                v48->vt->vf1_deleting_dtor(v48, 1) /* likely */;
            }
        }
        if (local_dc == 0) {
            local_130 = (uint64_t)a3;
            local_120 = 1;
            if (a3 == NULL) {
                v59 = NULL;
                v60 = a3;
            } else {
                v59 = (struct s_140888850_39 *)a3->f0x88_64;
                v60 = a3;
                for (;;) {
                    while (v59 != NULL) {
                        if ((*(uint32_u *)(v59->f0x50_64 + 488) & 0x8000) != 0) goto break_b106;
                        v59 = (struct s_140888850_39 *)v59->f0x60_64;
                    }
                    v60 = (struct s_140888850_2 *)VCALL(v60, 82)(v60) /* likely */;
                    if (v60 == NULL) break;
                    v59 = (struct s_140888850_39 *)v60->f0x88_64;
                }
            }
        break_b106:
            local_130 = (uint64_t)v60;
            if (v59 != NULL) {
                while ((v59->f0x78_32 & 0x480) == 128) {
                    v61 = (void *)a2->f0x130_64;
                    if ((uint32_t)VCALL(v61, 80)(v61, v59) /* likely */ == 0) goto continue_b117;
                    if (v59 == NULL || (*(uint32_u *)(v59->f0x50_64 + 488) & 0x20000) == 0) {
                        if ((int32_t)v59->f0x70_32 >= 1) {
                            v62 = 0;
                            do {
                                if ((uint32_t)VCALL(v59, 86)(v59, a4 + (int32_t)(v62 * v59->f0x74_32 + v59->f0x98_32), 0, 0) /* likely */ == 0) {
                                    sub_1403488f0(local_118, 1);
                                    goto L_b125;
                                }
                                v63 = v62 + 1;
                                v62 = v63;
                            } while (v62 < (int32_t)v59->f0x70_32);
                        }
                        sub_1403488f0(local_118, 0);
                        goto continue_b117;
                    }
                L_b125:
                    if ((int32_t)v59->f0x70_32 < 1) goto continue_b117;
                    v64 = 0;
                    do {
                        VCALL(v59, 88)(v59, local_118, a2->f0x130_64, a4 + (int32_t)(v64 * v59->f0x74_32) + (int32_t)v59->f0x98_32) /* likely */;
                        v65 = v64 + 1;
                        v64 = v65;
                    } while (v64 < (int32_t)v59->f0x70_32);
                continue_b117:
                    *(uint64_u *)local_128 = v59->f0x60_64;
                    sub_14030bc60(&local_130);
                    v59 = *(ptr_u *)local_128;
                    if (v59 == NULL) break;
                }
            }
            if ((int8_t)a3->f0x130_8 <= -1) {
                local_48 = local_48 | 8;
            }
            if (local_dc == 0) {
                v66 = (struct s_140888850_43 *)local_148;
                if ((v66->f0x68_8 & 2) != 0) {
                    local_80 = 0;
                    v34 = local_88;
                    goto L_b161;
                }
                VCALL(v66, 85)(v66, local_118, 1) /* likely */;
                local_80 = 0;
                v34 = local_88;
                goto L_b161;
            }
            v67 = (struct s_140888850_42 *)shadow_0;
            if (v67->f0x38_32 != -1) {
                sub_1403c4d50((void *)v67 + 72, &local_148);
                v68 = *(uint32_u *)local_140;
            } else {
                local_148 = 0;
                *(uint32_u *)local_140 = 16;
                *(uint32_u *)&local_140[4] = 16;
                v69 = sub_140324c10(0, 32, 8) /* likely */;
                local_148 = v69;
                v70 = *(uint32_u *)local_140;
                if (v70 == 0) {
                    v68 = v70;
                } else {
                    memcpy(v69, u"<uninitialized>", (int64_t)v70 << 1) /* likely */;
                    v68 = *(uint32_u *)local_140;
                }
            }
            v71 = v68 != 0 ? local_148 : (uint64_t)&g_141a682c0;
            if (a3->f0x38_32 != -1) {
                sub_1403c4d50((void *)a3 + 72, &local_158);
                v72 = *(uint32_u *)local_150;
            } else {
                local_158 = 0;
                *(uint32_u *)local_150 = 16;
                *(uint32_u *)&local_150[4] = 16;
                v73 = sub_140324c10(0, 32, 8) /* likely */;
                local_158 = v73;
                v74 = *(uint32_u *)local_150;
                if (v74 == 0) {
                    v72 = v74;
                } else {
                    memcpy(v73, u"<uninitialized>", (int64_t)v74 << 1) /* likely */;
                    v72 = *(uint32_u *)local_150;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Error: Can't send function '%s' on '%s': RPC bunch overflowed (too much data in parameters\?)", v72 != 0 ? local_158 : (uint64_t)&g_141a682c0, v71) /* likely */;
            *(uint64_u *)local_150 = 0;
            v75 = local_158;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
                local_158 = 0;
            }
            *(uint64_u *)local_140 = 0;
        } else {
            v76 = (struct s_140888850_41 *)shadow_0;
            if (v76->f0x38_32 != -1) {
                sub_1403c4d50((void *)v76 + 72, &local_148);
                v77 = *(uint32_u *)local_140;
            } else {
                local_148 = 0;
                *(uint32_u *)local_140 = 16;
                *(uint32_u *)&local_140[4] = 16;
                v78 = sub_140324c10(0, 32, 8) /* likely */;
                local_148 = v78;
                v79 = *(uint32_u *)local_140;
                if (v79 == 0) {
                    v77 = v79;
                } else {
                    memcpy(v78, u"<uninitialized>", (int64_t)v79 << 1) /* likely */;
                    v77 = *(uint32_u *)local_140;
                }
            }
            v80 = v77 != 0 ? local_148 : (uint64_t)&g_141a682c0;
            if (a3 != NULL) {
                if (a3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a3 + 72, &local_158);
                    v81 = *(uint32_u *)local_150;
                } else {
                    local_158 = 0;
                    *(uint32_u *)local_150 = 16;
                    *(uint32_u *)&local_150[4] = 16;
                    v82 = sub_140324c10(0, 32, 8) /* likely */;
                    local_158 = v82;
                    v83 = *(uint32_u *)local_150;
                    if (v83 == 0) {
                        v81 = v83;
                    } else {
                        memcpy(v82, u"<uninitialized>", (int64_t)v83 << 1) /* likely */;
                        v81 = *(uint32_u *)local_150;
                    }
                }
            } else {
                local_158 = 0;
                *(uint32_u *)local_150 = 5;
                *(uint32_u *)&local_150[4] = 5;
                v84 = sub_140324c10(0, 10, 8) /* likely */;
                local_158 = v84;
                v85 = *(uint32_u *)local_150;
                if (v85 == 0) {
                    v81 = v85;
                } else {
                    memcpy(v84, u"None", (int64_t)v85 << 1) /* likely */;
                    v81 = *(uint32_u *)local_150;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Error: Can't send function '%s' on '%s': Reliable buffer overflow", v81 != 0 ? local_158 : (uint64_t)&g_141a682c0, v80) /* likely */;
            *(uint64_u *)local_150 = 0;
            v86 = local_158;
            if (v86 != 0) {
                sub_140324820(v86) /* likely */;
                local_158 = 0;
            }
            *(uint64_u *)local_140 = 0;
        }
        v87 = local_148;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
        }
        local_80 = 0;
        v34 = local_88;
    L_b161:
        if (v34 == 0) {
            return;
        }
        sub_140324820(v34) /* likely */;
        return;
    continue_b12:
        v2 = (struct s_140888850_32 *)v2->f0x18_64;
    } while (v2 != NULL);
    return;
}
