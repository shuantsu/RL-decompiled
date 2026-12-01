/* class_141c95bb0::vf13 @ 0x1407769b0
 * name: class_141c95bb0::vf13 (vtable); C name class_141c95bb0__vf13
 * 2705 bytes, 154 blocks, 720 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407769d2 sub_1403b6a50
 *   0x1407769e9 sub_140412b90
 *   0x1407769f4 sub_140412b90
 *   0x140776a23 (indirect)
 *   0x140776a3f (indirect)
 *   0x140776a52 sub_140766ab0
 *   0x140776a67 sub_140766ab0
 *   0x140776a8f (indirect)
 *   0x140776aac (indirect)
 *   0x140776aed (indirect)
 *   0x140776b1f (indirect)
 *   0x140776b3c (indirect)
 *   0x140776b46 sub_14076a3e0
 *   0x140776b52 sub_140414270
 *   0x140776b6a (indirect)
 *   0x140776b76 sub_14075ffd0
 *   0x140776bb2 (indirect)
 *   0x140776bbf sub_140760170
 *   0x140776bd1 (indirect)
 *   0x140776bdf (indirect)
 *   0x140776c4f (indirect)
 *   0x140776c6c (indirect)
 *   0x140776cb5 (indirect)
 *   0x140776cdf (indirect)
 *   0x140776cfc (indirect)
 *   0x140776d05 sub_140306270
 *   0x140776d10 sub_1402d53c0
 *   0x140776d27 (indirect)
 *   0x140776d32 sub_140761000
 *   0x140776d5f (indirect)
 *   0x140776d78 (indirect)
 *   0x140776d9f (indirect)
 *   0x140776dc2 (indirect)
 *   0x140776de8 (indirect)
 *   0x140776df5 sub_14075ff50
 *   0x140776e04 sub_14075ff50
 *   0x140776e33 (indirect)
 *   0x140776e53 (indirect)
 *   0x140776e74 (indirect)
 *   0x140776e87 sub_140766960
 *   0x140776ebf (indirect)
 *   0x140776edc (indirect)
 *   0x140776f1d (indirect)
 *   0x140776f4f (indirect)
 *   0x140776f6c (indirect)
 *   0x140776f75 sub_1402eb630
 *   0x140776f80 sub_1402e4bd0
 *   0x140776f97 (indirect)
 *   0x140776fa2 sub_140379980
 *   0x140776fcf (indirect)
 *   0x140776fe8 (indirect)
 *   0x14077700f (indirect)
 *   0x140777028 (indirect)
 *   0x14077703b sub_140766960
 *   0x14077707f (indirect)
 *   0x14077709c (indirect)
 *   0x1407770dd (indirect)
 *   0x14077710f (indirect)
 *   0x14077712c (indirect)
 *   0x14077715d sub_140324c10
 *   0x140777189 sub_1402d7bd0
 *   0x1407771a9 sub_140324c10
 *   0x1407771c9 (indirect)
 *   0x1407771d5 sub_1407604d0
 *   0x1407771e8 sub_140324820
 *   0x14077721f (indirect)
 *   0x140777238 (indirect)
 *   0x14077726f (indirect)
 *   0x14077728c (indirect)
 *   0x1407772d5 (indirect)
 *   0x1407772ff (indirect)
 *   0x14077731d (indirect)
 *   0x140777326 sub_14076a420
 *   0x140777331 sub_140762140
 *   0x140777348 (indirect)
 *   0x140777353 sub_1407608b0
 *   0x140777364 sub_140766c10
 *   0x140777376 sub_1403e2db0
 *   0x140777392 sub_14037a890
 *   0x1407773c4 sub_1402d7bd0
 *   0x1407773e1 sub_140324c10
 *   0x140777424 sub_140760330
 * structure: 67 ifs, 0 switches, 19 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141c95bb0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: i64@rax class_141c95bb0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c95bb0::vf61 at 0x14076f7d0, through class_141c95bb0::vf13
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x80_64, f0x88_32, f0x8c_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x110_64, f0x118_32, f0x11c_32, f0x1a8_64, f0x1b0_32, f0x1b4_32, f0x588_32 */

struct s_1407769b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407769b0_1) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407769b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407769b0_32) == 84, "");

struct s_1407769b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1407769b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407769b0_33) == 104, "");

struct s_1407769b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407769b0_34) == 297, "");

struct s_14075ff50_0; /* likely: accessed elsewhere (types.h) */

struct s_1407769b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407769b0_35) == 84, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_140760330_0; /* likely: accessed elsewhere (types.h) */

// 0x1407769b0 class_141c95bb0__vf13 (2705 bytes)
// likely: the result (heuristic)
uint64_t class_141c95bb0__vf13(struct class_141c95bb0 *this, struct s_1407769b0_1 *a2)
{
    struct s_1407769b0_32 *v1;
    void *v2, *v8, *v23, *v26, *v32, *v42, *v45, *v64, *v73;
    int32_t v3, v4, v6, v7, v10, v11, v13, v15, v18, v19, v21, v22, v24, v25, v27, v28, v29, v33, v34,
        v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v51, v53, v54, v56, v62, v65, v66, v68,
        v69, v71, v72, v75, v76, v77, v78;
    uint64_t v5, v9, v12, v14, v17, v20, v30, v36, v39, v48, v52, v57, v58, v63, v67, v70, v79, v80;
    uint32_t v16, v55, v61, v74;
    struct s_1407769b0_35 *v31;
    int64_t v59, v60;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_0 = this;
    sub_1403b6a50(this, a2);
    v1 = (struct s_1407769b0_32 *)sub_140412b90(sub_140412b90(a2, (void *)this + 3472) /* likely */, (void *)this + 3484) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)this + 3496, 4) /* likely */;
    } else {
        v2 = (void *)this + 3499;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    sub_140766ab0((void *)this + 152, a2, 12);
    sub_140766ab0((void *)this + 176, a2, 12);
    *(uint32_u *)shadow_2 = 64;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
    } else {
        v5 = (uint64_t)&shadow_2[3];
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a2->f0x1c_32 != 0) {
        sub_14075ffd0(a2, (void *)this + 104);
        v8 = (void *)a2 + 24;
    } else if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_14075ffd0(a2, (void *)this + 104);
        v8 = (void *)a2 + 24;
    } else if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_14075ffd0(a2, (void *)this + 104);
        v8 = (void *)a2 + 24;
    } else {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x70_32 << 6, (int64_t)(int32_t)this->f0x74_32 << 6) /* likely */;
        if (a2->f0x18_32 == 0) goto L_b25;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_1[3];
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        sub_14076a3e0((void *)this + 104, *(uint32_u *)shadow_1);
        sub_140414270((void *)this + 104, *(uint32_u *)shadow_1);
        VCALL(a2, 1)(a2, this->f0x68_64, *(uint32_u *)shadow_1 * *(uint32_u *)shadow_2) /* likely */;
        v8 = (void *)a2 + 24;
    }
    if (*(uint32_u *)v8 != 0) {
        if ((int32_t)this->f0x70_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = this->f0x68_64 + v12 + 55;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0x1f;
                v15 = v13 + 1;
                v12 = v12 + 64;
                v13 = v15;
            } while (v13 < (int32_t)this->f0x70_32);
        }
    }
L_b25:
    VCALL(a2, 7)(a2, (void *)this + 216) /* likely */;
    sub_140760170(a2, (void *)this + 200);
    if (VCALL(a2, 10)(a2) /* likely */ != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) {
            v16 = 16;
            goto L_b33;
        }
    }
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        v16 = 24;
    } else {
        v16 = 16;
    }
L_b33:
    *(uint32_u *)shadow_2 = v16;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
    } else {
        v17 = (uint64_t)&shadow_2[3];
        v18 = 3;
        do {
            VCALL(a2, 1)(a2, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (a2->f0x1c_32 != 0) {
        sub_140761000(a2, (void *)this + 128);
    } else if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_140761000(a2, (void *)this + 128);
    } else if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_140761000(a2, (void *)this + 128);
    } else {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x88_32 * 24, (int64_t)(int32_t)this->f0x8c_32 * 24) /* likely */;
        if (a2->f0x18_32 != 0) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v20 = (uint64_t)&shadow_1[3];
                v21 = 3;
                do {
                    VCALL(a2, 1)(a2, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            sub_140306270((void *)this + 128, *(uint32_u *)shadow_1);
            sub_1402d53c0((void *)this + 128, *(uint32_u *)shadow_1);
            VCALL(a2, 1)(a2, this->f0x80_64, *(uint32_u *)shadow_1 * *(uint32_u *)shadow_2) /* likely */;
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 1412, 4) /* likely */;
    } else {
        v23 = (void *)this + 1415;
        v24 = 3;
        do {
            VCALL(a2, 1)(a2, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 1416, 4) /* likely */;
    } else {
        v26 = (void *)this + 1419;
        v27 = 3;
        do {
            VCALL(a2, 1)(a2, v26, 1) /* likely */;
            v28 = v27 - 1;
            v26 = v26 - 1;
            v27 = v28;
        } while (v27 > -1);
    }
    if ((int32_t)this->f0x588_32 >= 1) {
        v29 = 0;
        do {
            v30 = ((int64_t)v29 << 5) + (uint64_t)this;
            v31 = (struct s_1407769b0_35 *)sub_14075ff50(sub_14075ff50(VCALL(a2, 7)(a2, v30 + 1424) /* likely */, v30 + 1440) /* likely */, v30 + 1448) /* likely */;
            if (v31->f0x50_32 == 0) {
                VCALL(v31, 1)(v31, v30 + 1432, 4) /* likely */;
            } else {
                v32 = (void *)(v30 + 1435);
                v33 = 3;
                do {
                    VCALL(v31, 1)(v31, v32, 1) /* likely */;
                    v34 = v33 - 1;
                    v32 = v32 - 1;
                    v33 = v34;
                } while (v33 > -1);
            }
            v35 = v29 + 1;
            this = *(ptr_u *)shadow_0;
            v29 = v35;
        } while (v29 < (int32_t)this->f0x588_32);
    }
    VCALL(a2, 7)(a2, (void *)this + 96) /* likely */;
    sub_140766960((void *)this + 224, a2, 4);
    *(uint32_u *)shadow_1 = 4;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v36 = (uint64_t)&shadow_1[3];
        v37 = 3;
        do {
            VCALL(a2, 1)(a2, v36, 1) /* likely */;
            v38 = v37 - 1;
            v36 = v36 - 1;
            v37 = v38;
        } while (v37 > -1);
    }
    if (a2->f0x1c_32 != 0 || (int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_140379980(a2, (void *)this + 240);
    } else {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xf8_32 << 2, (int64_t)(int32_t)this->f0xfc_32 << 2) /* likely */;
        if (a2->f0x18_32 != 0) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v39 = (uint64_t)&shadow_0[3];
                v40 = 3;
                do {
                    VCALL(a2, 1)(a2, v39, 1) /* likely */;
                    v41 = v40 - 1;
                    v39 = v39 - 1;
                    v40 = v41;
                } while (v40 > -1);
            }
            sub_1402eb630((void *)this + 240, *(uint32_u *)shadow_0);
            sub_1402e4bd0((void *)this + 240, *(uint32_u *)shadow_0);
            VCALL(a2, 1)(a2, this->f0xf0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 1400, 4) /* likely */;
    } else {
        v42 = (void *)this + 1403;
        v43 = 3;
        do {
            VCALL(a2, 1)(a2, v42, 1) /* likely */;
            v44 = v43 - 1;
            v42 = v42 - 1;
            v43 = v44;
        } while (v43 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 1404, 4) /* likely */;
    } else {
        v45 = (void *)this + 1407;
        v46 = 3;
        do {
            VCALL(a2, 1)(a2, v45, 1) /* likely */;
            v47 = v46 - 1;
            v45 = v45 - 1;
            v46 = v47;
        } while (v46 > -1);
    }
    sub_140766960((void *)this + 256, a2, 4);
    if ((int32_t)a2->f0x8_32 <= 685) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)shadow_1 = 16;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v48 = (uint64_t)&shadow_1[3];
            v49 = 3;
            do {
                VCALL(a2, 1)(a2, v48, 1) /* likely */;
                v50 = v49 - 1;
                v48 = v48 - 1;
                v49 = v50;
            } while (v49 > -1);
        }
        v51 = a2->f0x8_32;
        if (a2->f0x1c_32 != 0 || v51 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_1407604d0(a2, &local_48);
        } else {
            VCALL(a2, 6)(a2, (int64_t)*(int32_u *)local_40 << 4, (int64_t)*(int32_u *)&local_40[4] << 4) /* likely */;
            if (a2->f0x18_32 != 0) {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                } else {
                    v52 = (uint64_t)&shadow_0[3];
                    v53 = 3;
                    do {
                        VCALL(a2, 1)(a2, v52, 1) /* likely */;
                        v54 = v53 - 1;
                        v52 = v52 - 1;
                        v53 = v54;
                    } while (v53 > -1);
                }
                *(uint32_u *)local_40 = 0;
                v55 = *(uint32_u *)&local_40[4];
                v56 = *(uint32_u *)shadow_0;
                v57 = local_48;
                if (v55 == (uint32_t)v56) {
                    v58 = 0;
                    v59 = (uint32_t)v56;
                    v60 = v55;
                } else {
                    *(uint32_u *)&local_40[4] = v56;
                    if (v57 != 0 || v56 >= 1) {
                        v57 = sub_140324c10(v57, (uint32_t)(v56 << 4), 8) /* likely */;
                        local_48 = v57;
                        v58 = *(uint32_u *)local_40;
                        v59 = *(uint32_u *)shadow_0;
                        v60 = *(uint32_u *)&local_40[4];
                    } else {
                        v58 = 0;
                        v59 = (uint32_t)v56;
                        v60 = (uint32_t)v56;
                    }
                }
                v61 = v58 + v59;
                *(uint32_u *)local_40 = v61;
                if ((int32_t)v61 > (int32_t)v60) {
                    v62 = (uint32_t)sub_1402d7bd0(v61, v60, 16);
                    *(uint32_u *)&local_40[4] = v62;
                    v57 = local_48;
                    if (v57 != 0 || v62 >= 1) {
                        v57 = sub_140324c10(v57, (uint32_t)(v62 << 4), 8) /* likely */;
                        local_48 = v57;
                    }
                    v59 = *(uint32_u *)shadow_0;
                }
                VCALL(a2, 1)(a2, v57, *(uint32_u *)shadow_1 * (uint32_t)v59) /* likely */;
            }
        }
        *(uint64_u *)local_40 = 0;
        v63 = local_48;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 1264, 4) /* likely */;
    } else {
        v64 = (void *)this + 1267;
        v65 = 3;
        do {
            VCALL(a2, 1)(a2, v64, 1) /* likely */;
            v66 = v65 - 1;
            v64 = v64 - 1;
            v65 = v66;
        } while (v65 > -1);
    }
    *(uint32_u *)shadow_1 = 36;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v67 = (uint64_t)&shadow_1[3];
        v68 = 3;
        do {
            VCALL(a2, 1)(a2, v67, 1) /* likely */;
            v69 = v68 - 1;
            v67 = v67 - 1;
            v68 = v69;
        } while (v68 > -1);
    }
    if (a2->f0x1c_32 != 0 || (int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_1407608b0(a2, (void *)this + 424);
    } else {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x1b0_32 * 36, (int64_t)(int32_t)this->f0x1b4_32 * 36) /* likely */;
        if (a2->f0x18_32 != 0) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v70 = (uint64_t)&shadow_0[3];
                v71 = 3;
                do {
                    VCALL(a2, 1)(a2, v70, 1) /* likely */;
                    v72 = v71 - 1;
                    v70 = v70 - 1;
                    v71 = v72;
                } while (v71 > -1);
            }
            sub_14076a420((void *)this + 424, *(uint32_u *)shadow_0);
            sub_140762140((void *)this + 424, *(uint32_u *)shadow_0);
            VCALL(a2, 1)(a2, this->f0x1a8_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_140766c10(this);
    }
    if ((int32_t)a2->f0x8_32 > 599) {
        sub_14037a890(a2, (void *)this + 1268) /* likely */;
    } else {
        *(uint128_u *)((void *)this + 1268) = *(uint128_u *)sub_1403e2db0(&local_48);
    }
    if ((int32_t)a2->f0x8_32 > 599) {
        v73 = (void *)sub_140760330(a2, (void *)this + 272);
    } else {
        v74 = *(uint32_u *)shadow_0 & 0xfffffff8;
        v75 = this->f0x118_32;
        v76 = v75 + 1;
        this->f0x118_32 = v76;
        v77 = this->f0x11c_32;
        if (v76 > v77) {
            v78 = (uint32_t)sub_1402d7bd0((uint32_t)v76, (uint32_t)v77, 28);
            this->f0x11c_32 = v78;
            v79 = this->f0x110_64;
            if (v79 != 0 || v78 >= 1) {
                this->f0x110_64 = sub_140324c10(v79, (uint32_t)(v78 * 28), 8) /* likely */;
            }
        }
        v73 = (void *)this->f0x110_64;
        v80 = (int64_t)v75 * 28 + (uint64_t)v73;
        *(uint32_u *)v80 = v74;
        *(uint64_u *)(v80 + 4) = 0x40000000;
        *(uint32_u *)(v80 + 12) = 0x3f800000;
        *(uint32_u *)(v80 + 16) = 0x3f800000;
        *(uint32_u *)(v80 + 20) = 0x3f800000;
        *(uint32_u *)(v80 + 24) = 0x3f800000;
    }
    return (uint64_t)v73;
}
