/* sub_141496e80 @ 0x141496e80
 * 1689 bytes, 89 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496eb3 sub_141452550
 *   0x141496ed5 (indirect)
 *   0x141496f2c sub_1413b18e0
 *   0x141496ff9 sub_1414985b0
 *   0x141497018 sub_141491ee0
 *   0x141497028 sub_141492110
 *   0x14149703a sub_141491ee0
 *   0x141497055 sub_141491f40
 *   0x14149706d sub_141492110
 *   0x141497095 sub_141492110
 *   0x1414970a6 sub_141490ff0
 *   0x1414970bb sub_141491f40
 *   0x1414970d2 sub_141492110
 *   0x141497108 sub_141495bf0
 *   0x14149712e sub_141490ff0
 *   0x141497150 sub_141491710
 *   0x141497185 sub_141495bf0
 *   0x1414971ab sub_141490ff0
 *   0x1414971be sub_1414922b0
 *   0x141497212 sub_141495bf0
 *   0x141497248 sub_141491710
 *   0x141497294 sub_141495bf0
 *   0x1414972aa sub_1414922b0
 *   0x1414972d5 sub_141491710
 *   0x1414972e8 (indirect)
 *   0x141497315 sub_14148d880
 *   0x141497336 sub_14148d880
 *   0x141497353 (indirect)
 *   0x14149738a sub_14148d880
 *   0x1414973b2 sub_1414985b0
 *   0x1414973c3 sub_141494610
 *   0x1414973de (indirect)
 *   0x141497410 sub_1414963b0
 *   0x14149744c sub_141496240
 *   0x14149746f sub_141497cb0
 *   0x1414974ae sub_1414985b0
 *   0x1414974cd sub_141494470
 *   0x1414974e5 (indirect)
 * structure: 43 ifs, 1 switches, 0 loops, 42 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141496e80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x40_64, f0x80_32, f0xa0_8, f0xa0_16 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x38_64, f0x40_64, f0x70_32 */

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_1413b18e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141496e80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496e80_32) == 4, "");

// 0x141496e80 sub_141496e80 (1689 bytes)
// likely: the result (heuristic)
int8_t sub_141496e80(struct class_142016660 *this, uint32_t a2, uint64_t a3)
{
    struct class_142016588 *v1, *v6, *v40, *v47, *v52, *v53, *v55, *v57, *v58;
    uint64_t v2, v7, v8, v10, v12, v13, v16, v18, v36, v39, v43, v46, v54;
    void *v3, *v4, *v5, *v61;
    uint32_t v9, v15, v23, v25, v30, v33, v35, v41, v42, v48, v49, v50, v51;
    struct s_1413b18e0_0 *v11;
    struct s_141496e80_32 *v14;
    uint8_t v17, v21, v24, v28, v59, v60, v62;
    bool v19, v20, v22, v29;
    float v26, v31, v37, v44;
    uint128_t v27, v32, v34, v38, v45;
    int64_t v56;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (struct class_142016588 *)this->f0x10_64;
    v2 = a2;
    local_60 = (uint64_t)v1;
    v3 = (void *)sub_141452550(v1->f0x10_64);
    v4 = (void *)v1->f0x20_64;
    v5 = (void *)this->f0x40_64;
    shadow_0 = 0;
    if (v4 != NULL) {
        v2 = (uint32_t)VCALL(v4, 6)(v4, this, v2) /* likely */;
    }
    v6 = (struct class_142016588 *)this->f0x10_64;
    v7 = v6->f0x40_64;
    v8 = v6->f0x40_64;
    v9 = (this->f0xa0_8 >> 6) & 1;
    local_68 = v9;
    v10 = v6->f0x38_64;
    v11 = (struct s_1413b18e0_0 *)this->f0x20_64;
    v12 = v10 < v7 ? v10 : v7;
    v13 = v8 < v10 ? v10 : v8;
    if (v11 != NULL) {
        v14 = (struct s_141496e80_32 *)sub_1413b18e0(v11, (uint32_t)v2, shadow_2, 0);
        if (v14 != NULL) {
            v15 = v14->f0x0_32 - 2;
            if (v15 <= 20) {
                v16 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v15 << 2) + 5390300444) + 0x140000000;
                switch ((int64_t)(int32_t)v15) {
                case 0:
                    v17 = ((this->f0xa0_8 >> 1) & 1) == 0 ? v9 : 1;
                    goto L_b86;
                case 1: case 16:
                    goto L_b85;
                case 2:
                    v18 = (uint64_t)v5 == 0xffffffffffffffff ? (uint64_t)v3 : (uint64_t)v5;
                    v3 = (void *)(v18 == 0 ? v18 : v18 - 1);
                    if (((this->f0xa0_8 >> 6) & 1) != 0) goto L_b18;
                    if (v12 == v13) goto L_b18;
                    v19 = v12 < v13;
                    v3 = (void *)(v19 ? v12 : v13);
                    goto L_b18;
                case 3:
                    if ((uint64_t)v5 != 0xffffffffffffffff) {
                        if ((uint64_t)v5 >= (uint64_t)v3) {
                            v3 = v5;
                        } else {
                            v3 = v5 + 1;
                        }
                    }
                    if (((this->f0xa0_8 >> 6) & 1) != 0 || v12 == v13) goto L_b18;
                    v20 = v13 < v12;
                    v3 = (void *)(v20 ? v12 : v13);
                    goto L_b18;
                case 4:
                    v21 = this->f0xa0_8 >> 6;
                    *(uint128_u *)local_58 = 0;
                    if ((v21 & 1) == 0) {
                        if (v12 != v13) {
                            v22 = v12 < v13;
                            v3 = (void *)(v22 ? v12 : v13);
                            goto L_b18;
                        }
                    }
                    if ((uint8_t)sub_141495bf0(this, this->f0x40_64, local_58, shadow_3, 0, 1, 0) == 0) {
                        v3 = v5;
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v25 = *(uint32_u *)shadow_3;
                    if (v25 == 0) {
                        v3 = NULL;
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v26 = this->f0x80_f32;
                    if (!(0.0f > v26)) {
                        v27 = (uint128_t)as_u32(v26);
                    } else {
                        v27 = *(uint32_u *)local_58;
                    }
                    v3 = (void *)sub_141491710(this->f0x10_64, v25 - 1, v27);
                    v23 = v27;
                    v24 = 0;
                    goto L_b19;
                case 5:
                    v28 = this->f0xa0_8 >> 6;
                    *(uint128_u *)local_58 = 0;
                    if ((v28 & 1) == 0) {
                        if (v13 != v12) {
                            v29 = v13 < v12;
                            v3 = (void *)(v29 ? v12 : v13);
                            goto L_b18;
                        }
                    }
                    if ((uint8_t)sub_141495bf0(this, this->f0x40_64, local_58, shadow_3, 0, 1, 0) == 0) {
                        v3 = v5;
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v30 = *(uint32_u *)shadow_3 + 1;
                    if (v30 >= (uint32_t)sub_1414922b0(this->f0x10_64)) {
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v31 = this->f0x80_f32;
                    if (!(0.0f > v31)) {
                        v32 = (uint128_t)as_u32(v31);
                        v33 = v30;
                        v3 = (void *)sub_141491710(this->f0x10_64, v33, v32);
                        v23 = v32;
                        v24 = 0;
                        goto L_b19;
                    }
                    v34 = *(uint32_u *)local_58;
                    v35 = v30;
                    v3 = (void *)sub_141491710(this->f0x10_64, v35, v34);
                    v23 = v34;
                    v24 = 0;
                    goto L_b19;
                case 6:
                    v36 = this->f0x40_64;
                    *(uint128_u *)local_58 = 0;
                    if ((uint8_t)sub_141495bf0(this, v36, local_58, shadow_3, 0, 1, 0) == 0) {
                        v3 = v5;
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v37 = this->f0x80_f32;
                    if (!(0.0f > v37)) {
                        v38 = (uint128_t)as_u32(v37);
                    } else {
                        v38 = *(uint32_u *)local_58;
                    }
                    v39 = sub_141490ff0(this->f0x10_64);
                    v40 = (struct class_142016588 *)this->f0x10_64;
                    v41 = *(uint32_u *)shadow_3;
                    v42 = (uint32_t)v39 - v40->f0x70_32 + 1;
                    if (v41 >= v42) {
                        v3 = (void *)sub_141491710(v40, v41 - v42, v38);
                        v23 = v38;
                        v24 = 0;
                        goto L_b19;
                    }
                    v3 = NULL;
                    v23 = v38;
                    v24 = 0;
                    goto L_b19;
                case 7:
                    v43 = this->f0x40_64;
                    *(uint128_u *)local_58 = 0;
                    if ((uint8_t)sub_141495bf0(this, v43, local_58, shadow_3, 0, 1, 0) == 0) {
                        v3 = v5;
                        v23 = 0xbf800000;
                        v24 = 0;
                        goto L_b19;
                    }
                    v44 = this->f0x80_f32;
                    if (!(0.0f > v44)) {
                        v45 = (uint128_t)as_u32(v44);
                    } else {
                        v45 = *(uint32_u *)local_58;
                    }
                    v46 = sub_141490ff0(this->f0x10_64);
                    v47 = (struct class_142016588 *)this->f0x10_64;
                    v48 = *(uint32_u *)shadow_3 + 1 + ((uint32_t)v46 - v47->f0x70_32);
                    if (v48 < (uint32_t)sub_1414922b0(v47)) {
                        v49 = v48;
                        v3 = (void *)sub_141491710(this->f0x10_64, v49, v45);
                        v23 = v45;
                        v24 = 0;
                        goto L_b19;
                    }
                    v23 = v45;
                    v24 = 0;
                    goto L_b19;
                case 8:
                    v50 = (uint32_t)sub_141491ee0(this->f0x10_64, this->f0x40_64);
                    if (v50 == -1) {
                        v3 = v5;
                        goto L_b18;
                    }
                    v3 = (void *)sub_141492110(this->f0x10_64, v50);
                    goto L_b18;
                case 9:
                    v51 = (uint32_t)sub_141491ee0(this->f0x10_64, this->f0x40_64);
                    if (v51 == -1) {
                        v3 = v5;
                        goto L_b18;
                    }
                    v52 = (struct class_142016588 *)this->f0x10_64;
                    *(uint8_t *)shadow_3 = 0;
                    v14 = (struct s_141496e80_32 *)sub_141491f40(v52, v51, shadow_3);
                    if (*(uint8_t *)shadow_3 != 0) {
                        v14 = (void *)v14 - 1;
                    }
                    v3 = (void *)v14 + sub_141492110(this->f0x10_64, v51);
                    goto L_b18;
                case 10:
                    v53 = (struct class_142016588 *)this->f0x10_64;
                    v3 = (void *)sub_141492110(v53, v53->f0x70_32);
                    goto L_b18;
                case 11:
                    v54 = sub_141490ff0(this->f0x10_64);
                    v55 = (struct class_142016588 *)this->f0x10_64;
                    v56 = (uint32_t)v54;
                    *(uint8_t *)shadow_3 = 0;
                    v14 = (struct s_141496e80_32 *)sub_141491f40(v55, v56, shadow_3);
                    if (*(uint8_t *)shadow_3 != 0) {
                        v14 = (void *)v14 - 1;
                    }
                    v3 = (void *)v14 + sub_141492110(this->f0x10_64, v56);
                    goto L_b18;
                case 12:
                    v3 = NULL;
                    v23 = 0xbf800000;
                    v24 = 0;
                    goto L_b19;
                case 13:
                    goto L_b18;
                case 14:
                    if ((uint8_t)this->vt->vf2(this, v16) /* likely */ != 0) {
                        v3 = v5;
                        goto L_b18;
                    }
                    v57 = (struct class_142016588 *)this->f0x10_64;
                    this->f0xa0_16 = this->f0xa0_16 & 0xffbf;
                    if (v12 == v13) {
                        *(ptr_u *)shadow_3 = v5;
                        v3 = v5 - sub_14148d880(v57, 8, shadow_3);
                        v23 = 0xbf800000;
                        v24 = 1;
                        goto L_b19;
                    }
                    break;
                case 15:
                    if ((uint8_t)this->vt->vf2(this, v16) /* likely */ != 0) {
                        v3 = v5;
                        goto L_b18;
                    }
                    this->f0xa0_16 = this->f0xa0_16 & 0xffbf;
                    if (v12 == v13) {
                        if (this->f0x40_64 >= (uint64_t)v3) {
                            v3 = v5;
                            goto L_b18;
                        }
                        v58 = (struct class_142016588 *)this->f0x10_64;
                        *(ptr_u *)shadow_3 = v5;
                        sub_14148d880(v58, 3, shadow_3);
                        v3 = v5;
                        v23 = 0xbf800000;
                        v24 = 1;
                        goto L_b19;
                    }
                    v57 = (struct class_142016588 *)this->f0x10_64;
                    break;
                case 17: case 19:
                    if (this->f0x18_64 == 0) {
                        v3 = v5;
                        goto L_b18;
                    }
                    if ((uint8_t)this->vt->vf2(this, v16) /* likely */ != 0 || v14->f0x0_32 == 19) {
                        this->f0xa0_16 = this->f0xa0_16 & 0xffbf;
                        sub_141496240(this, v12, v13, ((uint8_t)this->f0xa0_16 >> 2) & 1);
                        goto L_b85;
                    }
                    this->f0xa0_16 = this->f0xa0_16 & 0xffbf;
                    sub_1414963b0(this, v12, v13, ((uint8_t)this->f0xa0_16 >> 2) & 1);
                    v3 = (void *)(v12 < v13 ? v12 : v13);
                    v23 = 0xbf800000;
                    v24 = 1;
                    goto L_b19;
                case 18:
                    v3 = (void *)sub_141497cb0(this, v12, v13, (this->f0xa0_8 >> 2) & 1);
                    if ((uint64_t)v3 == 0xffffffffffffffff) {
                        v3 = v5;
                        goto L_b18;
                    }
                    v23 = 0xbf800000;
                    v24 = 1;
                    goto L_b19;
                case 20:
                    sub_1414985b0(this, v3, (this->f0xa0_8 >> 1) & 1);
                    sub_141494610(this->f0x10_64, 0, v3, 1);
                    goto L_b85;
                default:
                    __unreachable();
                }
                *(uint64_u *)&local_58[8] = v13;
                *(uint64_u *)local_58 = v12;
                sub_14148d880(v57, 4, local_58);
                v3 = (void *)(v12 < v13 ? v12 : v13);
                v23 = 0xbf800000;
                v24 = 1;
                goto L_b19;
            L_b18:
                v23 = 0xbf800000;
                v24 = 0;
            L_b19:
                if (this->f0x40_64 == (uint64_t)v3) {
                    v59 = this->f0xa0_16;
                    if (((v59 >> 6) & 1) != 0 || v12 == v13) {
                        v60 = 0;
                    } else {
                        sub_1414985b0(this, v3, (v59 >> 1) & 1);
                        shadow_0 = 1;
                        v60 = 1;
                    }
                } else {
                    sub_1414985b0(this, v3, (this->f0xa0_8 >> 1) & 1);
                    this->f0x80_32 = v23;
                    shadow_0 = 1;
                    v60 = 1;
                }
                if (v24 != 0) {
                    if (v60 == 0) {
                        sub_141494470(this->f0x10_64, this->f0x40_64);
                    }
                    v61 = *(ptr_u *)(local_60 + 32);
                    if (v61 != NULL) {
                        VCALL(v61, 8)(v61, this) /* likely */;
                    }
                }
            }
        }
    }
L_b85:
    v17 = local_68;
L_b86:
    v62 = shadow_0;
    if (v17 != 0) {
        this->f0xa0_16 = this->f0xa0_16 | 0x40;
    }
    return v62;
}
