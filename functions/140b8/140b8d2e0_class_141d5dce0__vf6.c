/* class_141d5dce0::vf6 @ 0x140b8d2e0
 * name: class_141d5dce0::vf6 (vtable); C name class_141d5dce0__vf6
 * 1385 bytes, 72 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8d304 sub_1404ff290
 *   0x140b8d313 (indirect)
 *   0x140b8d32e (indirect)
 *   0x140b8d36a (indirect)
 *   0x140b8d380 sub_1403963c0
 *   0x140b8d434 sub_140b8d850
 *   0x140b8d4d9 (indirect)
 *   0x140b8d506 sub_140324820
 *   0x140b8d52f (indirect)
 *   0x140b8d5d5 (indirect)
 *   0x140b8d643 sub_140398300
 *   0x140b8d656 sub_140324820
 *   0x140b8d69a sub_1403a6150
 *   0x140b8d6d3 (indirect)
 *   0x140b8d6ed (indirect)
 *   0x140b8d735 sub_140b8d850
 *   0x140b8d766 (indirect)
 *   0x140b8d79d sub_140b8d850
 *   0x140b8d7b4 (indirect)
 *   0x140b8d7ce (indirect)
 *   0x140b8d7fb sub_140324820
 *   0x140b8d819 (indirect)
 *   0x140b8d82e (indirect)
 * structure: 39 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d60680 u"Unhandled terrain vertex shader material input!"
 *   0x141d607b0 u"Unhandled terrain domain shader material input!"
 *   0x141d608e0 u"Unhandled terraion hull shader material input!"
 *   0x141d60940 u"TerrainMat_TooManyTextures"
 *   0x141d60978 u"TWeightMap%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d5dce0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: i64@rax class_141d5dce0__vf6(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5dce0; /* likely: a class, its layout is in types.h; fields used here: f0x228_64, f0x230_32, f0x238_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b8d2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[60];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_32) == 740, "");

struct s_140b8d850_3; /* likely: accessed elsewhere (types.h) */

struct s_140b8d2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_33) == 1380, "");

struct s_140b8d2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_34) == 192, "");

struct s_140b8d2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b8d2e0_36 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_35) == 108, "");

struct s_140b8d2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_36) == 88, "");

struct s_140b8d2e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_37) == 8, "");

struct s_140b8d2e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_38) == 1736, "");

struct s_140b8d2e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d2e0_39) == 448, "");

// 0x140b8d2e0 class_141d5dce0__vf6 (1385 bytes)
// likely: the result (heuristic)
uint64_t class_141d5dce0__vf6(struct class_141d5dce0 *this, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v16, v21, v22, v24, v31, v38, v42, v44, v46, v48, v49,
        v52, v53, v56, v57, v58, v60, v61, v62;
    int32_t v7, v12, v13, v18, v20, v23, v26, v27, v30, v33, v36, v45, v47, v63;
    uint32_t v8, v43, v50, v54, v55;
    struct s_140b8d2e0_32 *v14, *v25, *v32;
    void *v15, *v17, *v29, *v35, *v37, *v40, *v59, *v64, *v65;
    struct s_140b8d2e0_33 *v19;
    struct s_140b8d2e0_34 *v28;
    struct s_140b8d2e0_35 *v34;
    int64_t v39;
    struct s_140b8d850_3 *v41;
    struct s_140b8d2e0_37 *v51;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = a2;
    v2 = sub_1404ff290(a2);
    VCALL(a3, 0)(a3, v1, a3) /* likely */;
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 != 2) {
            if ((uint32_t)v2 == 1) {
                if (a2 == 15) {
                    v3 = VCALL(a3, 12)(a3, 1.0f) /* likely */;
                    return v3;
                }
                v4 = (uint64_t)u"Unhandled terraion hull shader material input!";
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, v4) /* likely */;
            }
        } else {
            if (a2 == 14) {
                v3 = VCALL(a3, 14)(a3, 0.0, 0.0, 0.0) /* likely */;
                return v3;
            }
            v5 = (uint64_t)u"Unhandled terrain domain shader material input!";
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, v5) /* likely */;
        }
    } else {
        if (a2 == 13) {
            v3 = VCALL(a3, 14)(a3, 0.0, 0.0, 0.0) /* likely */;
            return v3;
        }
        v6 = (uint64_t)u"Unhandled terrain vertex shader material input!";
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v6) /* likely */;
    }
    v7 = this->f0x238_32;
    if (v7 >= 1) {
        v8 = this->f0x230_32;
        v9 = 1;
        v10 = 0;
        v11 = (uint32_t)v7;
        do {
            v12 = ((uint32_t)v9 & v8) == 0 ? (uint32_t)v10 : (uint32_t)(v10 + 1);
            v9 = rol64(v9, 1);
            v10 = (uint32_t)v12;
            v11 = v11 - 1;
        } while (v11 != 0);
        if (v12 == 1) {
            v13 = 0;
            do {
                if ((v8 & (uint32_t)((uint64_t)1 << ((uint8_t)v13 & 0x3f))) == 0) goto continue_140b8d3ef;
                v14 = (struct s_140b8d2e0_32 *)this->f0x228_64;
                if (v13 < (int32_t)v14->f0x2e0_32) {
                    v15 = (void *)v14->f0x2d8_64;
                    v16 = (int64_t)v13 * 72;
                    v17 = v15 + v16;
                    v3 = sub_140b8d850(this, v1, a3, *(uint64_u *)(v17 + 56), *(uint32_u *)(v17 + 40), v15 + 44 + v16);
                    return v3;
                }
            continue_140b8d3ef:
                v18 = v13 + 1;
                v13 = v18;
            } while (v13 < (int32_t)this->f0x238_32);
            return 0xffffffff;
        }
        if (v12 >= 2) {
            v19 = *(ptr_u *)&g_1424fb810;
            if ((int32_t)v19->f0x560_32 < 1) {
                v20 = 0;
            } else {
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                v21 = 1;
                v22 = 0;
                v23 = 0;
                v24 = 0;
                do {
                    if ((this->f0x230_32 & (uint32_t)v21) == 0) goto continue_b32;
                    v25 = (struct s_140b8d2e0_32 *)this->f0x228_64;
                    if ((int32_t)v22 >= (int32_t)v25->f0x2e0_32) goto continue_b32;
                    if ((int32_t)v22 > -1) {
                        v26 = v22;
                    } else {
                        v26 = v22 + 3;
                    }
                    v27 = (v26 >> 2) + 1;
                    v23 = v23 >= v27 ? v23 : v27;
                    v28 = *(ptr_u *)(v25->f0x2d8_64 + v24 + 56);
                    if (v28 == NULL) goto continue_b32;
                    v29 = (void *)v28->f0xb8_64;
                    if (v29 != NULL) {
                        VCALL(v29, 99)(v29, &local_68, 2, 0, 1) /* likely */;
                    }
                continue_b32:
                    v30 = (uint32_t)v22 + 1;
                    v21 = rol64(v21, 1);
                    v22 = (uint32_t)v30;
                    v24 = v24 + 72;
                } while (v30 < (int32_t)this->f0x238_32);
                v20 = *(uint32_u *)local_60 + v23;
                *(uint64_u *)local_60 = 0;
                v31 = local_68;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
                v19 = *(ptr_u *)&g_1424fb810;
                v1 = shadow_1;
            }
            if (v20 >= (int32_t)v19->f0x560_32) {
                v3 = VCALL(a3, 1)(a3, u"TerrainMat_TooManyTextures") /* likely */;
                return v3;
            }
            if ((uint32_t)v1 == 9) {
                v32 = (struct s_140b8d2e0_32 *)this->f0x228_64;
                v33 = v32->f0x298_32;
                if (v33 != -1 && v33 < (int32_t)v32->f0x290_32) {
                    v34 = *(ptr_u *)((int64_t)v33 * 56 + v32->f0x288_64 + 16);
                    if (v34 != NULL && (int32_t)v34->f0x68_32 >= 1) {
                        v35 = *(ptr_u *)(v34->f0x60_64 + 80);
                        v36 = v32->f0x2e0_32;
                        if (v36 >= 1) {
                            v37 = (void *)v32->f0x2d8_64;
                            v38 = 0;
                            v39 = 0;
                            do {
                                v40 = v37 + v38;
                                v41 = *(ptr_u *)(v40 + 56);
                                if (v41 == v35) {
                                    v3 = sub_140b8d850(this, 9, a3, v41, *(uint32_u *)(v40 + 40), v37 + 44 + v38);
                                    return v3;
                                }
                                v39 = v39 + 1;
                                v38 = v38 + 72;
                            } while (v39 < v36);
                        }
                    }
                }
            }
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            shadow_2 = (uint32_t)VCALL(a3, 37)(a3, 0, 0, 0) /* likely */;
            if ((int32_t)this->f0x238_32 < 1) {
                v42 = 0;
                v43 = 0xffffffff;
            } else {
                v44 = 1;
                v45 = 0;
                v46 = 0;
                v43 = 0xffffffff;
                do {
                    if ((this->f0x230_32 & (uint32_t)v44) == 0) goto continue_b65;
                    if (v45 >= *(int32_u *)(this->f0x228_64 + 736)) goto continue_b65;
                    v47 = v45 % 4;
                    sub_140398300(&local_48, u"TWeightMap%d", (uint32_t)(v45 / 4)) /* likely */;
                    v48 = local_58;
                    if (v48 != 0) {
                        sub_140324820(v48) /* likely */;
                    }
                    v49 = local_48;
                    local_58 = v49;
                    local_48 = 0;
                    v50 = *(uint32_u *)local_40;
                    *(uint32_u *)local_50 = v50;
                    *(uint32_u *)&local_50[4] = *(uint32_u *)&local_40[4];
                    *(uint64_u *)local_40 = 0;
                    v51 = (struct s_140b8d2e0_37 *)sub_1403a6150(&local_68, v50 != 0 ? v49 : (uint64_t)&g_141a682c0, 1);
                    shadow_3 = *(uint64_u *)(this->f0x228_64 + 728);
                    v52 = VCALL(a3, 40)(a3, v51->f0x0_64, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1728)) /* likely */;
                    v53 = VCALL(a3, 38)(a3, (uint32_t)v52, shadow_2) /* likely */;
                    if (v47 == 0) {
                        v54 = 0;
                        v55 = 1;
                        v56 = 0;
                        v57 = 0;
                    } else if (v47 == 1) {
                        v54 = 0;
                        v55 = 0;
                        v56 = 0;
                        v57 = 1;
                    } else if (v47 == 2) {
                        v54 = 0;
                        v55 = 0;
                        v56 = 1;
                        v57 = 0;
                    } else if (v47 != 3) {
                        v54 = 0;
                        v55 = 0;
                        v56 = 0;
                        v57 = 0;
                    } else {
                        v54 = v47 - 2;
                        v55 = 0;
                        v56 = 0;
                        v57 = 0;
                    }
                    v58 = VCALL(a3, 67)(a3, (uint32_t)v53, v56, v57, v55, v54) /* likely */;
                    v59 = (void *)shadow_3;
                    v60 = v46 + (uint64_t)v59;
                    v61 = sub_140b8d850(this, shadow_1, a3, *(uint64_u *)(v60 + 56), *(uint32_u *)(v60 + 40), v59 + 44 + v46);
                    v62 = (uint32_t)VCALL(a3, 56)(a3, (uint32_t)v58, (uint32_t)v61) /* likely */;
                    if (v43 != -1) {
                        v43 = (uint32_t)VCALL(a3, 54)(a3, v43, v62) /* likely */;
                    } else {
                        v43 = v62;
                    }
                continue_b65:
                    v63 = v45 + 1;
                    v44 = rol64(v44, 1);
                    v45 = v63;
                    v46 = v46 + 72;
                } while (v45 < (int32_t)this->f0x238_32);
                v42 = local_58;
            }
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
            return v43;
        }
    }
    v64 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    v65 = (void *)VCALL(v64, 104)(v64, 0) /* likely */;
    v3 = VCALL(v65, 6)(v65, v1, a3) /* likely */;
    return v3;
}
