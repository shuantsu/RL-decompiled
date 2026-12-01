/* class_141e157b8::vf79 @ 0x140d29820
 * name: class_141e157b8::vf79 (vtable); C name class_141e157b8__vf79
 * 1376 bytes, 99 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2986f sub_1402d3400
 *   0x140d298a7 sub_140324c10
 *   0x140d298e8 (indirect)
 *   0x140d29900 (indirect)
 *   0x140d29936 sub_140396550
 *   0x140d29957 (indirect)
 *   0x140d299fb sub_140396550
 *   0x140d29a29 _wtoi (import)
 *   0x140d29a4b sub_14038e7a0
 *   0x140d29a65 (indirect)
 *   0x140d29ab0 sub_14038e7a0
 *   0x140d29ad7 sub_14038e7a0
 *   0x140d29af1 (indirect)
 *   0x140d29b19 sub_14038f780
 *   0x140d29b44 sub_14038f780
 *   0x140d29bd3 lstrlenW (import)
 *   0x140d29bf1 sub_14038f5c0
 *   0x140d29d0b (indirect)
 *   0x140d29d31 sub_14038f780
 *   0x140d29d50 (indirect)
 *   0x140d29d67 __security_check_cookie
 * structure: 52 ifs, 1 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e09490 u"FindLobbies: Bad Distance parameter '%i', defaulting to LD_B..."
 *   0x141e09510 u"FindLobbies: Bad filter operator '%i', defaulting to OGSCT_E..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf79(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d29820_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_3) == 12, "");

struct s_140d29820_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_2) == 12, "");

struct class_141e157b8; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x15c_32, f0x350_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d29820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_32) == 56, "");

struct s_140d29820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_33) == 136, "");

struct s_140d29820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_34) == 136, "");

struct s_140d29820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_35) == 136, "");

struct s_140d29820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29820_36) == 64, "");

// 0x140d29820 class_141e157b8__vf79 (1376 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf79(struct class_141e157b8 *this, int32_t a2, struct s_140d29820_2 *a3, struct s_140d29820_3 *a4, uint32_t a5, uint8_t a6)
{
    int32_t v1, v9, v43, v46, v58, v71;
    uint64_t v2, v4, v5, v6, v12, v14, v16, v18, v20, v21, v23, v28, v30, v35, v36, v37, v38, v39, v45,
        v47, v51, v54, v55, v59;
    struct s_140d29820_2 *v3;
    uint32_t v7, v19, v22, v24, v26, v48, v52, v56, v57;
    void *v8, *v10, *v13, *v15, *v17, *v29, *v31, *v33, *v34, *v40, *v42, *v44, *v50, *v53, *v70;
    uint8_t v11, v25, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_140d29820_32 *v27;
    struct s_140d29820_35 *v32;
    struct s_140d29820_33 *v41;
    bool v49;
    uint16_t v60;
    uint8_t local_298[128];
    uint64_t local_218;
    uint8_t local_208[128];
    uint64_t local_188;
    uint8_t local_178[128];
    uint64_t local_f8;
    uint8_t local_e8[128];
    uint64_t local_68;

    v1 = this->f0x158_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = a3;
    } else {
        v4 = 0;
        v5 = (uint32_t)v1;
        for (;;) {
            sub_1402d3400(this->f0x150_64 + 16 + v4);
            v2 = v5 - 1;
            if (v5 != 1) {
                v4 = v4 + 32;
                v5 = v2;
            } else {
                v3 = (struct s_140d29820_2 *)__clobbered_r8;
                break;
            }
        }
    }
    this->f0x158_32 = v2;
    if (this->f0x15c_32 != 0) {
        this->f0x15c_32 = v2;
        v6 = this->f0x150_64;
        if (v6 != 0) {
            this->f0x150_64 = sub_140324c10(v6, 0, 8) /* likely */;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        }
    }
    if (*(uint64_u *)&g_14250dd70 == 0) {
        return v2;
    }
    v7 = this->f0x350_32;
    if (((uint8_t)v7 & 1) != 0) {
        return v2;
    }
    this->f0x350_32 = v7 | 1;
    if (a2 >= 1) {
        v8 = *(ptr_u *)&g_14250dd70;
        VCALL(v8, 10)(v8, (uint32_t)a2) /* likely */;
        v3 = (struct s_140d29820_2 *)__clobbered_r8;
    }
    v9 = a5;
    if (v9 >= 1) {
        v10 = *(ptr_u *)&g_14250dd70;
        VCALL(v10, 8)(v10, (uint32_t)v9) /* likely */;
        v3 = (struct s_140d29820_2 *)__clobbered_r8;
    }
    v11 = a6;
    if (v11 != 0) {
        if (v11 == 1) {
            v12 = (uint32_t)v2;
            v13 = *(ptr_u *)&g_14250dd70;
            VCALL(v13, 9)(v13, v12, v3, v11) /* likely */;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        } else if (v11 == 2) {
            v14 = 2;
            v15 = *(ptr_u *)&g_14250dd70;
            VCALL(v15, 9)(v15, v14, v3, v11) /* likely */;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        } else if (v11 == 3) {
            v16 = 3;
            v17 = *(ptr_u *)&g_14250dd70;
            VCALL(v17, 9)(v17, v16, v3, v11) /* likely */;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"FindLobbies: Bad Distance parameter '%i', defaulting to LD_Best", v11) /* likely */;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        }
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        v18 = v2;
        v19 = v2;
        for (;;) {
            v20 = a3->f0x0_64 + v2;
            v21 = v20 + 8;
            v22 = *(uint32_u *)v21;
            if ((v22 == 0 ? (uint32_t)v18 : v22 - 1) == 0) goto continue_b57;
            v23 = v20 + 24;
            v24 = *(uint32_u *)v23;
            if ((v24 == 0 ? (uint32_t)v18 : v24 - 1) == 0) goto continue_b57;
            v25 = *(uint8_t *)(v20 + 32);
            if (v25 > 5) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"FindLobbies: Bad filter operator '%i', defaulting to OGSCT_Equals", v25) /* likely */;
                v26 = v18;
            } else {
                switch ((uint64_t)v25) {
                case 0:
                    v26 = v18;
                    break;
                case 1:
                    v26 = 3;
                    break;
                case 2:
                    v26 = 1;
                    break;
                case 3:
                    v26 = 2;
                    break;
                case 4:
                    v26 = 0xffffffff;
                    break;
                case 5:
                    v26 = 0xfffffffe;
                    break;
                default:
                    __unreachable();
                }
            }
            v27 = *(ptr_u *)*(uint64_u *)&g_14250dd70;
            if ((*(uint8_t *)(v20 + 36) & 1) == 0) {
                v28 = v27->f0x28_64;
                if (*(uint32_u *)v23 == 0) {
                    v29 = (void *)&g_141a682c0;
                } else {
                    v29 = *(ptr_u *)(v20 + 16);
                }
                v30 = *(uint64_u *)(sub_14038e7a0(local_e8, v29) + 128);
                if (*(uint32_u *)v21 == 0) {
                    v31 = (void *)&g_141a682c0;
                } else {
                    v31 = *(ptr_u *)v20;
                }
                v32 = (struct s_140d29820_35 *)sub_14038e7a0(local_178, v31);
                ((fn_t)v28)(*(uint64_u *)&g_14250dd70, v32->f0x80_64, v30, v26) /* likely */;
                v33 = (void *)local_f8;
                if (v33 != NULL) {
                    *(uint8_t *)v33 = 0;
                    if (local_f8 != (uint64_t)local_178) {
                        sub_14038f780();
                    }
                }
                v34 = (void *)local_68;
                if (v34 == NULL) {
                    v18 = 0;
                    v3 = (struct s_140d29820_2 *)__clobbered_r8;
                    goto continue_b57;
                }
                *(uint8_t *)v34 = 0;
                v35 = local_68;
                v36 = (uint64_t)local_e8;
            } else {
                v37 = v27->f0x30_64;
                if (*(uint32_u *)v23 == 0) {
                    v38 = (uint64_t)&g_141a682c0;
                } else {
                    v38 = *(uint64_u *)(v20 + 16);
                }
                v39 = (uint32_t)_wtoi(v38) /* likely */;
                if (*(uint32_u *)v21 == 0) {
                    v40 = (void *)&g_141a682c0;
                } else {
                    v40 = *(ptr_u *)v20;
                }
                v41 = (struct s_140d29820_33 *)sub_14038e7a0(local_208, v40);
                ((fn_t)v37)(*(uint64_u *)&g_14250dd70, v41->f0x80_64, v39, v26) /* likely */;
                v42 = (void *)local_188;
                if (v42 == NULL) {
                    v18 = 0;
                    v3 = (struct s_140d29820_2 *)__clobbered_r8;
                    goto continue_b57;
                }
                *(uint8_t *)v42 = 0;
                v35 = local_188;
                v36 = (uint64_t)local_208;
            }
            if (v35 == v36) {
                v18 = 0;
                v3 = (struct s_140d29820_2 *)__clobbered_r8;
            } else {
                sub_14038f780();
                v18 = 0;
                v3 = (struct s_140d29820_2 *)__clobbered_r8;
            }
        continue_b57:
            v43 = v19 + 1;
            if (v43 < (int32_t)a3->f0x8_32) {
                v2 = v2 + 40;
                v19 = v43;
            } else {
                v2 = v18;
                break;
            }
        }
    }
    if ((int32_t)a4->f0x8_32 < 1) {
        v44 = *(ptr_u *)&g_14250dd70;
        VCALL(v44, 4)(v44) /* likely */;
        return 1;
    }
    v45 = v2;
    v46 = v2;
    do {
        v47 = a4->f0x0_64 + v2;
        v48 = *(uint32_u *)(v47 + 8);
        v49 = v48 == 0;
        if ((v49 ? (uint32_t)v45 : v48 - 1) == 0) goto continue_b95;
        v50 = *(ptr_u *)&g_14250dd70;
        v51 = *(uint64_u *)(*(uint64_u *)v50 + 56);
        v52 = *(uint32_u *)(v47 + 16);
        if (v49) {
            v53 = (void *)&g_141a682c0;
        } else {
            v53 = *(ptr_u *)v47;
            if (v53 == NULL) {
                local_218 = v45;
                v54 = v45;
                goto L_b92;
            }
        }
        v55 = lstrlenW(v53, v48, v3, v50) /* likely */;
        v56 = (v55 << 2) + 4;
        if (v56 < 129) {
            v45 = (uint64_t)local_298;
        } else {
            v45 = sub_14038f5c0(v56) /* likely */;
        }
        v57 = v55;
        v58 = v56;
        v59 = v45;
        while (v57 != 0) {
            v60 = *(uint16_u *)v53;
            if (v60 == 0) break;
            if (v58 == 0) goto continue_b90;
            if ((uint32_t)((uint64_t)v60 - 0xfffe) < 2) {
                v61 = 63;
                *(uint8_t *)v59 = v61;
                v58 = v58 - 1;
                v59 = v59 + 1;
            } else {
                if (v60 > 0xdbff) {
                    if (v60 == 0xdc00) {
                        v62 = 63;
                        *(uint8_t *)v59 = v62;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 == 0xdf80) {
                        v63 = 63;
                        *(uint8_t *)v59 = v63;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 == 0xdfff) {
                        v64 = 63;
                        *(uint8_t *)v59 = v64;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                } else {
                    if (v60 == 0xdbff) {
                        v65 = 63;
                        *(uint8_t *)v59 = v65;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 == 0xd800) {
                        v66 = 63;
                        *(uint8_t *)v59 = v66;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 == 0xdb7f) {
                        v67 = 63;
                        *(uint8_t *)v59 = v67;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 == 0xdb80) {
                        v68 = 63;
                        *(uint8_t *)v59 = v68;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 < 128) {
                        v69 = v60;
                        *(uint8_t *)v59 = v69;
                        v58 = v58 - 1;
                        v59 = v59 + 1;
                        goto continue_b90;
                    }
                    if (v60 <= 2047) {
                        if (v58 > 1) {
                            *(uint8_t *)v59 = (uint8_t)(v60 >> 6) | 0xc0;
                            *(uint8_t *)(v59 + 1) = ((uint8_t)v60 & 0x3f) | 0x80;
                            v58 = v58 - 2;
                            v59 = v59 + 2;
                            goto continue_b90;
                        }
                        v58 = 0;
                        goto continue_b90;
                    }
                }
                if (v58 > 2) {
                    *(uint8_t *)v59 = (uint8_t)((uint32_t)v60 >> 12) | 0xe0;
                    *(uint8_t *)(v59 + 1) = ((uint8_t)(v60 >> 6) & 0x3f) | 0x80;
                    *(uint8_t *)(v59 + 2) = ((uint8_t)v60 & 0x3f) | 0x80;
                    v58 = v58 - 3;
                    v59 = v59 + 3;
                } else {
                    v58 = 0;
                }
            }
        continue_b90:
            v57 = v57 - 1;
            v53 = v53 + 2;
        }
        *(uint8_t *)v59 = 0;
        local_218 = v45;
        v50 = *(ptr_u *)&g_14250dd70;
        v54 = 0;
    L_b92:
        ((fn_t)v51)(v50, v45, v52) /* likely */;
        v70 = (void *)local_218;
        if (v70 == NULL) {
            v45 = v54;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
            goto continue_b95;
        }
        *(uint8_t *)v70 = 0;
        if (local_218 == (uint64_t)local_298) {
            v45 = v54;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        } else {
            sub_14038f780();
            v45 = v54;
            v3 = (struct s_140d29820_2 *)__clobbered_r8;
        }
    continue_b95:
        v71 = v46 + 1;
        v2 = v2 + 24;
        v46 = v71;
    } while (v46 < (int32_t)a4->f0x8_32);
    v44 = *(ptr_u *)&g_14250dd70;
    VCALL(v44, 4)(v44) /* likely */;
    return 1;
}
