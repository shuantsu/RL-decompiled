/* class_141cccf48::vf108 @ 0x14085b020
 * name: class_141cccf48::vf108 (vtable); C name class_141cccf48__vf108
 * 1611 bytes, 96 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cebc0, unwind sub_1419cebf0
 * calls:
 *   0x14085b06d sub_140877290
 *   0x14085b07a sub_1406ce4c0
 *   0x14085b0db sub_140324c10
 *   0x14085b0fc memcpy (import)
 *   0x14085b10b sub_1403c4d50
 *   0x14085b15c sub_140324c10
 *   0x14085b17d memcpy (import)
 *   0x14085b18c sub_1403c4d50
 *   0x14085b1d5 sub_140324c10
 *   0x14085b1f6 memcpy (import)
 *   0x14085b205 sub_1403c4d50
 *   0x14085b233 sub_140893760
 *   0x14085b246 sub_140324820
 *   0x14085b267 sub_140324820
 *   0x14085b282 sub_140324820
 *   0x14085b28f sub_14094ce20
 *   0x14085b2c8 sub_140877290
 *   0x14085b2d2 sub_1406ce4c0
 *   0x14085b308 sub_140893760
 *   0x14085b332 sub_1402d7bd0
 *   0x14085b359 sub_140324c10
 *   0x14085b41f sub_1402d7bd0
 *   0x14085b444 sub_140324c10
 *   0x14085b48a (indirect)
 *   0x14085b4a7 sub_1403a9c70
 *   0x14085b4b8 (indirect)
 *   0x14085b4c0 (indirect)
 *   0x14085b4cc (indirect)
 *   0x14085b5bb sub_14094bd10
 *   0x14085b5e1 sub_1405b75e0
 *   0x14085b5ed sub_1405bb330
 *   0x14085b62e sub_1404669e0
 *   0x14085b64d (indirect)
 * structure: 50 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141caf290 u"NULL"
 *   0x141caf2a0 u"NULL"
 *   0x141caf2b0 u"- Event %s activated with originator %s, instigator %s"
 *   0x141caf320 u"- queuing activation"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b118c g_1422b118c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb878 g_1424fb878 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cccf48 (slot 108, introduced; also inherited by 20 classes)
 * vtable slots:
 *   slot 108 of 0x141cccf48 vtable_141cccf48 [code]
 *   slot 108 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 *   slot 108 of 0x141ccd618 vtable_141ccd618 [code]
 *   slot 108 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 108 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 108 of 0x141cce050 vtable_141cce050 [code]
 *   slot 108 of 0x141cce3b8 vtable_141cce3b8 [code]
 *   slot 108 of 0x141cce720 vtable_141cce720 [code]
 *   slot 108 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 108 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 108 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 108 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 *   slot 108 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 108 of 0x141ccfb98 vtable_141ccfb98 [code]
 *   slot 108 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 108 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: void class_141cccf48__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cccf48::vf105 at 0x14086b72c, through class_141cccf48::vf108
 * virtual caller (likely): class_141cccf48::vf106 at 0x14086f024, through class_141cccf48::vf108
 * virtual caller (likely): class_141cd0268::vf111 at 0x14086f488, through class_141cd0268::vf108
 * virtual caller (likely): class_141cd0268::vf112 at 0x14086f69d, through class_141cd0268::vf108
 */
struct s_14085b020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_2) == 60, "");

struct s_14085b020_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_3) == 12, "");

struct class_141cccf48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x68_64, f0xc0_8, f0xd8_32, f0x100_64, f0x108_32, f0x150_64, f0x158_64, f0x160_32, f0x164_32 */

struct s_14085b020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_32) == 136, "");

struct s_14085b020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_33) == 60, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14085b020_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[424];
    uint64_t f0x1b0_64; /* pointer */
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_34) == 448, "");

struct s_14085b020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_35) == 1108, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14085b020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085b020_37 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14085b020_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_36) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085b020_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b020_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b020_37) == 136, "");

// 0x14085b020 class_141cccf48__vf108 (1611 bytes)
// likely: that there is no result (heuristic)
void class_141cccf48__vf108(struct class_141cccf48 *this, uint64_t a2, struct s_14085b020_2 *a3, struct s_14085b020_3 *a4, uint32_t a5, uint32_t a6)
{
    struct class_141cccf48 *v1, *v47;
    uint64_t v2, v5, v7, v12, v15, v22, v25, v28, v29, v31, v32, v34, v37, v40, v48, v54, v55, v56, v57,
        v58, v59, v68, v70;
    struct s_14085b020_32 *v3, *v49;
    uint32_t v4, v6, v9, v10, v13, v14, v17, v18, v19, v20, v21, v24, v27, v30, v35, v41;
    int32_t v8, v16, v23, v33, v36, v38, v39, v42, v51, v52, v53, v60, v64, v65, v67, v71;
    struct s_14085b020_33 *v11;
    uint8_t v26;
    struct s_14085b020_34 *v43, *v50;
    struct s_14085b020_36 *v44;
    void *v45, *v61, *v62, *v63, *v66, *v69;
    struct s_14085b020_37 *v46;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = 0;
    this->f0x150_64 = a2;
    this->f0x158_64 = (uint64_t)a3;
    if (a6 == 0) {
        v1 = (struct class_141cccf48 *)sub_140877290(this);
        if (v1 == NULL) {
            v2 = sub_1406ce4c0();
            if (v2 == 0) {
                v1 = this;
            } else {
                v3 = (struct s_14085b020_32 *)this->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14085b020_32 *)v3->f0x80_64;
                        if (v3 == NULL) {
                            v1 = NULL;
                            goto L_b9;
                        }
                    }
                    v1 = this;
                }
            }
        }
    L_b9:
        if (a3 == NULL) {
            v4 = 0;
            v5 = (uint64_t)u"NULL";
        } else if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_48);
            v6 = *(uint32_u *)local_40;
            shadow_0 = 25;
            v4 = 25;
            v5 = v6 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v7;
            v8 = *(uint32_u *)local_40;
            if (v8 == 0) {
                v9 = v8;
                shadow_0 = 25;
                v4 = 25;
                v5 = v9 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v10 = *(uint32_u *)local_40;
                shadow_0 = 25;
                v4 = 25;
                v5 = v10 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            }
        }
        v11 = (struct s_14085b020_33 *)shadow_1;
        if (v11 == NULL) {
            v12 = (uint64_t)u"NULL";
        } else if (v11->f0x38_32 != -1) {
            sub_1403c4d50((void *)v11 + 72, &local_58);
            v13 = *(uint32_u *)local_50;
            v14 = v4 | 0x62;
            shadow_0 = v14;
            v4 = v14;
            v12 = v13 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v15;
            v16 = *(uint32_u *)local_50;
            if (v16 == 0) {
                v17 = v16;
                v18 = v4 | 0x62;
                shadow_0 = v18;
                v4 = v18;
                v12 = v17 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            } else {
                memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                v19 = *(uint32_u *)local_50;
                v20 = v4 | 0x62;
                shadow_0 = v20;
                v4 = v20;
                v12 = v19 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            }
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_68);
            v21 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v22 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v22;
            v23 = *(uint32_u *)local_60;
            if (v23 == 0) {
                v21 = v23;
            } else {
                memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                v21 = *(uint32_u *)local_60;
            }
        }
        v24 = v4 | 4;
        shadow_0 = v24;
        sub_140893760(v1, u"- Event %s activated with originator %s, instigator %s", v21 != 0 ? local_68 : (uint64_t)&g_141a682c0, v12, v5) /* likely */;
        *(uint64_u *)local_60 = 0;
        v25 = local_68;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_68 = 0;
        }
        if (((uint8_t)v24 & 2) == 0) {
            v26 = v24;
        } else {
            v27 = v24 & 0xfffffffd;
            shadow_0 = v27;
            *(uint64_u *)local_50 = 0;
            v28 = local_58;
            if (v28 == 0) {
                v26 = v27;
            } else {
                sub_140324820(v28) /* likely */;
                local_58 = 0;
                v26 = v27;
            }
        }
        if ((v26 & 1) != 0) {
            *(uint64_u *)local_40 = 0;
            v29 = local_48;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
        this->f0x160_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        this->f0x164_32 = this->f0x164_32 + 1;
        a2 = shadow_1;
        a3 = (struct s_14085b020_2 *)shadow_2;
    }
    v30 = this->f0xd8_32;
    if (((uint8_t)v30 & 4) == 0) {
        if (this->f0x68_64 == 0) {
            return;
        }
        this->f0xd8_32 = v30 | 4;
        this->vt->vf99_DumpTempAllocsToFile(this) /* likely */;
        v31 = (uint64_t)this->vt->vf67;
        ((fn_t)v31)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fb878, 0), 0, 0) /* likely */;
        this->vt->vf103(this) /* likely */;
        this->vt->vf96(this) /* likely */;
        if (a4 == NULL) {
            if ((int32_t)this->f0x108_32 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    v34 = this->f0x100_64 + v32 + 32;
                    v35 = *(uint32_u *)v34;
                    if (((uint8_t)v35 & 2) == 0 && (((uint8_t)v35 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                        *(uint32_u *)v34 = v35 | 1;
                    }
                    v36 = v33 + 1;
                    v32 = v32 + 72;
                    v33 = v36;
                } while (v33 < (int32_t)this->f0x108_32);
            }
        } else if ((int32_t)a4->f0x8_32 >= 1) {
            v37 = 0;
            v38 = 0;
            do {
                v39 = *(uint32_u *)(v37 + a4->f0x0_64);
                if (v39 < 0 || v39 >= (int32_t)this->f0x108_32) goto continue_b71;
                v40 = this->f0x100_64 + (int64_t)v39 * 72 + 32;
                v41 = *(uint32_u *)v40;
                if (((uint8_t)v41 & 2) == 0 && (((uint8_t)v41 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                    *(uint32_u *)v40 = v41 | 1;
                }
            continue_b71:
                v42 = v38 + 1;
                v37 = v37 + 4;
                v38 = v42;
            } while (v38 < (int32_t)a4->f0x8_32);
        }
        if (*(uint32_u *)&g_1422b118c == 0 || (*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x8000) == 0 || (this->f0xc0_8 & 8) == 0) {
            v43 = (struct s_14085b020_34 *)this->f0x68_64;
            VCALL(v43, 107)(v43, this, a5) /* likely */;
            return;
        }
        v44 = (struct s_14085b020_36 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
        if (v44 == NULL) {
            v43 = (struct s_14085b020_34 *)this->f0x68_64;
            VCALL(v43, 107)(v43, this, a5) /* likely */;
            return;
        }
        do {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v45 = *(ptr_u *)&g_1424f7c98;
            if (v45 != NULL) {
                v46 = (struct s_14085b020_37 *)v44->f0x50_64;
                if (v46 == NULL) goto continue_b93;
                while (v46 != v45) {
                    v46 = (struct s_14085b020_37 *)v46->f0x80_64;
                    if (v46 == NULL) goto continue_b93;
                }
            }
            shadow_1 = 0;
            sub_1404669e0(v44, (void *)this + 176, 0, 0.0);
        continue_b93:
            v44 = (struct s_14085b020_36 *)v44->f0x298_64;
        } while (v44 != NULL);
        v43 = (struct s_14085b020_34 *)this->f0x68_64;
        VCALL(v43, 107)(v43, this, a5) /* likely */;
    } else {
        if (this->f0x68_64 == 0) {
            return;
        }
        v47 = (struct class_141cccf48 *)sub_140877290(this);
        if (v47 == NULL) {
            v48 = sub_1406ce4c0();
            if (v48 == 0) {
                v47 = this;
            } else {
                v49 = (struct s_14085b020_32 *)this->f0x50_64;
                if (v49 == NULL) {
                    v47 = NULL;
                } else {
                    while ((uint64_t)v49 != v48) {
                        v49 = (struct s_14085b020_32 *)v49->f0x80_64;
                        if (v49 == NULL) {
                            v47 = NULL;
                            goto L_b48;
                        }
                    }
                    v47 = this;
                }
            }
        }
    L_b48:
        sub_140893760(v47, u"- queuing activation") /* likely */;
        v50 = (struct s_14085b020_34 *)this->f0x68_64;
        v51 = v50->f0x1b8_32;
        v52 = v51 + 1;
        v50->f0x1b8_32 = v52;
        v53 = v50->f0x1bc_32;
        if (v52 > v53) {
            v54 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 48);
            v50->f0x1bc_32 = v54;
            v55 = v50->f0x1b0_64;
            if (v55 != 0 || (int32_t)v54 >= 1) {
                v50->f0x1b0_64 = sub_140324c10(v55, (uint32_t)(v54 * 3) << 4, 8) /* likely */;
            }
        }
        v56 = (int64_t)v51 * 48;
        v57 = v56 + v50->f0x1b0_64;
        *(uint128_u *)v57 = 0;
        *(uint128_u *)(v57 + 16) = 0;
        *(uint128_u *)(v57 + 32) = 0;
        *(ptr_u *)(v56 + *(uint64_u *)(this->f0x68_64 + 432)) = this;
        *(uint64_u *)(*(uint64_u *)(this->f0x68_64 + 432) + v56 + 8) = a2;
        *(ptr_u *)(*(uint64_u *)(this->f0x68_64 + 432) + v56 + 16) = a3;
        v58 = *(uint64_u *)(this->f0x68_64 + 432) + v56 + 40;
        *(uint32_u *)v58 = *(uint32_u *)v58 ^ ((*(uint32_u *)v58 ^ a5) & 1);
        if (a4 == NULL) {
            return;
        }
        if ((int32_t)a4->f0x8_32 < 1) {
            return;
        }
        v59 = 0;
        v60 = 0;
        do {
            v61 = *(ptr_u *)(this->f0x68_64 + 432);
            shadow_1 = a4->f0x0_64;
            v62 = v61 + v56;
            v63 = v62 + 32;
            v64 = *(uint32_u *)v63;
            v65 = v64 + 1;
            *(uint32_u *)v63 = v65;
            v66 = v62 + 36;
            v67 = *(uint32_u *)v66;
            if (v65 <= v67) goto continue_b59;
            v68 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v67, 4);
            *(uint32_u *)v66 = v68;
            v69 = v62 + 24;
            v70 = *(uint64_u *)v69;
            if (v70 != 0 || (int32_t)v68 >= 1) {
                *(uint64_u *)v69 = sub_140324c10(v70, (uint32_t)(v68 << 2), 8) /* likely */;
            }
        continue_b59:
            *(uint32_u *)(*(uint64_u *)(v62 + 24) + ((int64_t)v64 << 2)) = *(uint32_u *)(v59 + shadow_1);
            v71 = v60 + 1;
            v59 = v59 + 4;
            v60 = v71;
        } while (v60 < (int32_t)a4->f0x8_32);
    }
    return;
}
