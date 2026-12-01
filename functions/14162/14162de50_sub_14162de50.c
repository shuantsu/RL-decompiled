/* sub_14162de50 @ 0x14162de50
 * 1449 bytes, 76 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162de7e sub_1416412e0
 *   0x14162df01 sub_141645a60
 *   0x14162df14 (indirect)
 *   0x14162df22 sub_1416141b0
 *   0x14162df38 sub_14162dbc0
 *   0x14162df57 sub_141634d00
 *   0x14162dfa6 sub_14164e120
 *   0x14162dfba sub_14164e380
 *   0x14162dfd0 sub_1416410f0
 *   0x14162dfdf sub_1416411b0
 *   0x14162dfea sub_14163d360
 *   0x14162e01b (indirect)
 *   0x14162e024 sub_141650390
 *   0x14162e039 sub_141623470
 *   0x14162e054 sub_141576ad0
 *   0x14162e084 (indirect)
 *   0x14162e090 sub_141650390
 *   0x14162e0ab sub_14164e120
 *   0x14162e0d3 sub_14164e200
 *   0x14162e0f8 (indirect)
 *   0x14162e101 sub_1416410f0
 *   0x14162e110 sub_1416411b0
 *   0x14162e11e sub_14163d210
 *   0x14162e147 sub_14163f3a0
 *   0x14162e178 (indirect)
 *   0x14162e186 sub_141650390
 *   0x14162e19a sub_141576ad0
 *   0x14162e1c6 (indirect)
 *   0x14162e1cf sub_141650390
 *   0x14162e1e5 sub_14164e120
 *   0x14162e21e sub_141634d00
 *   0x14162e246 sub_14163f3a0
 *   0x14162e25c sub_141576ad0
 *   0x14162e290 (indirect)
 *   0x14162e29c sub_141650390
 *   0x14162e326 sub_14163b090
 *   0x14162e34d sub_141623470
 *   0x14162e368 sub_141576ad0
 *   0x14162e396 (indirect)
 *   0x14162e3cc sub_141576ad0
 *   0x14162e3da sub_14164e380
 * structure: 37 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14162de50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162de50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_3) == 52, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14162de50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_32) == 124, "");

struct s_14162de50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162de50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_33) == 48, "");

struct s_14162de50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162de50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_34) == 48, "");

struct s_14162de50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14162de50_43 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* struct s_14162de50_38 * */
    uint64_t f0x208_64; /* struct s_14162de50_38 * */
    uint64_t f0x210_64; /* struct s_14162de50_38 * */
    uint64_t f0x218_64; /* struct s_14162de50_38 * */
    uint8_t _pad_0x220[32];
    uint64_t f0x240_64; /* struct s_14162de50_37 * */
    uint64_t f0x248_64; /* struct s_14162de50_39 * */
    uint64_t f0x250_64; /* struct s_14162de50_40 * */
    uint64_t f0x258_64; /* struct s_14162de50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_35) == 608, "");

struct s_1416141b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14162de50_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_36) == 4, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163cf80_2; /* likely: accessed elsewhere (types.h) */

struct s_14163d210_1; /* likely: accessed elsewhere (types.h) */

struct s_14163f3a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14162de50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_37) == 208, "");

struct s_14162de50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_38) == 208, "");

struct s_14162de50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_39) == 208, "");

struct s_14162de50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_40) == 208, "");

struct s_14162de50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_41) == 208, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14162de50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14162de50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_42) == 216, "");

struct s_14162de50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162de50_43) == 208, "");

// 0x14162de50 sub_14162de50 (1449 bytes)
// likely: the result (heuristic)
int8_t sub_14162de50(struct class_142051ec8 *this, uint32_t a2, void *a3, struct s_14162de50_3 *a4, uint32_t a5)
{
    bool v1;
    struct s_14162de50_32 *v2;
    uint32_t v3, v4, v5, v9, v11, v13, v22, v24, v30, v32, v34, v35, v37;
    struct s_14162de50_35 *v6, *v18;
    uint64_t v7, v16, v17, v20, v21, v29;
    struct s_14162de50_36 *v8;
    int32_t v10;
    void *v12, *v14, *v23, *v25, *v31, *v33, *v36, *v38;
    int64_t v15;
    struct s_14163cf80_2 *v19;
    struct s_14162de50_33 *v26, *v39;
    struct s_14163f3a0_3 *v27;
    struct s_14162de50_38 *v28;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a2 == 4;
    v2 = (struct s_14162de50_32 *)sub_1416412e0(this, (void *)a4 + 80, v1);
    v3 = a4->f0x20_32;
    v4 = v3 & 3;
    if (v4 != 1) {
        if (((uint8_t)(v3 >> 2) & 1) == 0 && ((uint8_t)(v3 >> 3) & 1) == 0) {
            if ((v4 != 0 || a4->f0x28_64 != 0) && v2 != NULL) {
                v5 = (a4->f0x30_32 & 0x1f) - 8;
                v6 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
                *(uint64_u *)shadow_3 = 0;
                if (v5 >= 2) {
                    if (((v2->f0x70_8 >> 2) & 1) == 0) {
                        if ((uint8_t)sub_141645a60(this, v2) == 0) {
                            if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
                                v7 = sub_14162dbc0(this, a3, sub_1416141b0(local_70, (void *)a4 + 32), 1, 0) /* likely */;
                                if ((uint8_t)v7 != 0) {
                                    return 1;
                                }
                            }
                            v8 = (struct s_14162de50_36 *)sub_141634d00(v6, v2, (void *)a4 + 32, shadow_3, 0);
                            if (v8 != NULL) {
                                v9 = v8->f0x0_32;
                                v10 = (int32_t)(v9 << 22) >> 27;
                                if (v10 < 11) {
                                    *(uint32_u *)local_70 = 0;
                                    local_68 = 0;
                                    if (*(uint8_t *)sub_14163f3a0(a3, shadow_1, v2, v8, local_70) == 0) goto L_b29;
                                    sub_141576ad0(a3 + 56, local_70);
                                    v11 = *(uint32_u *)local_70;
                                    if ((uint8_t)(v11 & 0x1f) >= 10) {
                                        if (((uint8_t)(v11 >> 9) & 1) == 0) {
                                            sub_141650390(local_70);
                                        } else {
                                            v12 = (void *)local_68;
                                            v13 = *(uint32_u *)v12;
                                            *(uint32_u *)v12 = v13 - 1;
                                            if (v13 == 1) {
                                                v14 = *(ptr_u *)&g_14251f348;
                                                VCALL(v14, 12)(v14, v12) /* likely */;
                                            }
                                        }
                                    }
                                    if (((uint8_t)(a4->f0x20_32 >> 2) & 1) != 0) {
                                        sub_14164e120(this, 41);
                                    }
                                    v15 = 182;
                                    v16 = *(uint32_u *)shadow_3 + 1;
                                    sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                                    return 1;
                                }
                                if (!((v9 >> 26) & 1)) {
                                    if (v10 != 11) {
                                        if (((uint8_t)(a4->f0x20_32 >> 2) & 1) != 0) {
                                            sub_14164e120(this, 41);
                                        }
                                        sub_14164e200(this, v1 ? (uint32_t)185 : 67, (int64_t)((int32_t)(v8->f0x0_32 << 5) >> 15), 0);
                                        v17 = (int64_t)(int32_t)(v8->f0x0_32 << 5) >> 15;
                                        v18 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
                                        v19 = (struct s_14163cf80_2 *)VCALL(v2, 8)(v2) /* likely */;
                                        v20 = sub_14163d210(v18, sub_1416411b0(sub_1416410f0(v2), local_70, v17), v19);
                                    } else {
                                        if (a2 != 102) goto L_14162e1fe;
                                        if (((uint8_t)(a4->f0x20_32 >> 2) & 1) != 0) {
                                            sub_14164e120(this, (uint32_t)(v10 + 30));
                                        }
                                        sub_14164e380(this, 182, *(uint32_u *)shadow_3 + 1);
                                        v21 = (int64_t)(int32_t)(v8->f0x0_32 << 5) >> 15;
                                        v20 = sub_14163d360(a3, sub_1416411b0(sub_1416410f0(v2), local_70, v21));
                                    }
                                    v22 = *(uint64_u *)local_70;
                                    if ((uint8_t)(v22 & 0x1f) >= 10) {
                                        if (((uint8_t)(v22 >> 9) & 1) == 0) {
                                            sub_141650390(local_70);
                                        } else {
                                            v23 = (void *)local_68;
                                            v24 = *(uint32_u *)v23;
                                            *(uint32_u *)v23 = v24 - 1;
                                            if (v24 == 1) {
                                                v25 = *(ptr_u *)&g_14251f348;
                                                VCALL(v25, 12)(v25, v23) /* likely */;
                                            }
                                        }
                                    }
                                    local_60 = v20;
                                    local_68 = 0;
                                    *(uint32_u *)local_70 = (((uint32_t)sub_141623470(this, v20) & 0xfffffff7) << 5) | 8;
                                    sub_141576ad0(a3 + 56, local_70, /*out rax*/ &v7);
                                    return 1;
                                }
                            }
                        L_14162e1fe:;
                        }
                    }
                    v26 = (struct s_14162de50_33 *)this->f0x20_64;
                    local_78 = 0;
                    v27 = (struct s_14163f3a0_3 *)sub_141634d00(*(uint64_u *)(v26->f0x28_64 + 40), v2, (void *)a4 + 32, &local_78, 0);
                    if (v27 == NULL) {
                        if ((uint64_t)v2 != *(uint64_u *)(v6->f0x240_64 + 200)) {
                            if ((uint64_t)v2 != *(uint64_u *)(v6->f0x248_64 + 200)) {
                                if ((uint64_t)v2 != *(uint64_u *)(v6->f0x250_64 + 200)) {
                                    if ((uint64_t)v2 != *(uint64_u *)(v6->f0x258_64 + 200)) {
                                        if (v2->f0x78_32 != 11 || (~(v2->f0x70_8 >> 5) & 1) == 0) goto L_b64;
                                        v28 = *(ptr_u *)(*(uint64_u *)(sub_14163b090(v2) + 40) + 208);
                                    } else {
                                        v28 = (struct s_14162de50_38 *)v6->f0x218_64;
                                    }
                                } else {
                                    v28 = (struct s_14162de50_38 *)v6->f0x200_64;
                                }
                            } else {
                                v28 = (struct s_14162de50_38 *)v6->f0x210_64;
                            }
                        } else {
                            v28 = (struct s_14162de50_38 *)v6->f0x208_64;
                        }
                        v29 = v28->f0xc8_64;
                        if (v29 == 0) goto L_b64;
                        local_68 = 0;
                        local_60 = v29;
                        *(uint32_u *)local_70 = (((uint32_t)sub_141623470(this, v29) & 0xfffffff7) << 5) | 8;
                        sub_141576ad0(a3 + 56, local_70);
                        v15 = a2;
                        v16 = (int32_t)a5;
                        sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                        return 1;
                    }
                    *(uint32_u *)local_70 = 0;
                    local_68 = 0;
                    if (*(uint8_t *)sub_14163f3a0(a3, shadow_1, v2, v27, local_70) != 0) {
                        sub_141576ad0(a3 + 56, local_70);
                        v30 = *(uint32_u *)local_70;
                        if ((uint8_t)(v30 & 0x1f) < 10) {
                            v15 = a2;
                            v16 = (int32_t)a5;
                            sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                            return 1;
                        }
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(local_70);
                            v15 = a2;
                            v16 = (int32_t)a5;
                            sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                            return 1;
                        }
                        v31 = (void *)local_68;
                        v32 = *(uint32_u *)v31;
                        *(uint32_u *)v31 = v32 - 1;
                        if (v32 != 1) {
                            v15 = a2;
                            v16 = (int32_t)a5;
                            sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                            return 1;
                        }
                        v33 = *(ptr_u *)&g_14251f348;
                        VCALL(v33, 12)(v33, v31) /* likely */;
                        v15 = a2;
                        v16 = (int32_t)a5;
                        sub_14164e380(this, v15, v16, /*out rax*/ &v7);
                        return 1;
                    }
                L_b29:
                    v34 = *(uint32_u *)local_70;
                    v35 = v34 & 0x1f;
                    if ((uint8_t)v35 < 10) {
                        return 0;
                    }
                    if (((uint8_t)(v34 >> 9) & 1) == 0) {
                        sub_141650390(local_70);
                    } else {
                        v36 = (void *)local_68;
                        v37 = *(uint32_u *)v36;
                        *(uint32_u *)v36 = v37 - 1;
                        if (v37 == 1) {
                            v38 = *(ptr_u *)&g_14251f348;
                            VCALL(v38, 12)(v38, v36) /* likely */;
                            return 0;
                        }
                    }
                    return 0;
                }
            }
        }
    }
L_b64:
    v39 = (struct s_14162de50_33 *)this->f0x20_64;
    local_68 = 0;
    *(uint32_u *)local_70 = 72;
    local_60 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v39->f0x28_64 + 40) + 480) + 200);
    sub_141576ad0(a3 + 56, local_70);
    v15 = a2;
    v16 = (int32_t)a5;
    sub_14164e380(this, v15, v16, /*out rax*/ &v7);
    return 1;
}
