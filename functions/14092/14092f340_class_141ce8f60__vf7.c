/* class_141ce8f60::vf7 @ 0x14092f340
 * name: class_141ce8f60::vf7 (vtable); C name class_141ce8f60__vf7
 * 1470 bytes, 72 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092f374 (indirect)
 *   0x14092f38b (indirect)
 *   0x14092f3b2 sub_14093f4c0
 *   0x14092f40d sub_140754170
 *   0x14092f44c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14092f47c (indirect)
 *   0x14092f4a2 sub_140324c10
 *   0x14092f4d8 sub_140324c10
 *   0x14092f512 sub_1402d86e0
 *   0x14092f56b sub_1408c0550
 *   0x14092f577 sub_1408c4100
 *   0x14092f5a8 sub_1403b7ad0
 *   0x14092f603 class_141cd7100::class_141cd7100
 *   0x14092f63f (indirect)
 *   0x14092f667 sub_1402d7bd0
 *   0x14092f689 sub_140324c10
 *   0x14092f6b4 (indirect)
 *   0x14092f6c2 sub_1402d86e0
 *   0x14092f6fe sub_140324c10
 *   0x14092f74f sub_140383250
 *   0x14092f864 sub_1402d7bd0
 *   0x14092f88a sub_140324c10
 *   0x14092f8e4 (indirect)
 * structure: 37 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422db7ec g_1422db7ec read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ff648 g_1424ff648 read|write 8
 * class: class_141ce8f60 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141ce8f60 vtable_141ce8f60 [code]
 * interface:
 *   signature: void class_141ce8f60__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f60; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x38_64, f0x40_32 */

struct s_14092f340_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_2) == 56, "");

struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x18b_8, f0x288_64, f0x2c0_64, f0x2c8_32, f0x2cc_32, f0x2d0_64 */

struct s_14092f340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_32) == 108, "");

struct s_14092f340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_33) == 81, "");

struct s_14092f340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_34) == 32, "");

struct s_14092f340_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_35) == 32, "");

struct s_14092f340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_36) == 28, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141cd7100; /* likely: a class, its layout is in types.h */

struct s_14092f340_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_37) == 32, "");

struct s_14092f340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_38) == 76, "");

struct s_14092f340_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_39) == 320, "");

struct s_14092f340_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f340_40) == 136, "");

// 0x14092f340 class_141ce8f60__vf7 (1470 bytes)
// likely: that there is no result (heuristic)
void class_141ce8f60__vf7(struct class_141ce8f60 *this, uint64_t a2, struct s_14092f340_2 *a3, uint64_t a4)
{
    struct class_141bace08 *v1, *v3, *v4, *v7, *v33, *v41, *v45, *v60;
    uint64_t v2, v5, v8, v20, v24, v28, v34, v38, v39, v43, v46, v72;
    struct s_14092f340_33 *v6;
    uint32_t v9, v12, v16, v18, v25, v29, v42, v50, v52, v53, v54, v55, v56, v62, v63, v64, v65;
    void *v10, *v13, *v17, *v19, *v22, *v23, *v40, *v49, *v57, *v66;
    struct s_14092f340_37 *v11;
    struct s_14092f340_34 *v14;
    struct s_14092f340_35 *v15;
    int32_t v21, v26, v35, v36, v37, v47, v51, v61, v67, v68, v69, v70, v71, v73;
    struct class_141b5e8a8 *v27;
    struct s_1403b7ad0_1 *v30;
    struct class_141cd7100 *v31;
    struct class_141cd7100 *v32;
    struct s_14092f340_38 *v44;
    struct s_14092f340_39 *v48;
    int64_t v58;
    struct s_14092f340_40 *v59;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct class_141bace08 *)this->f0x38_64;
    if ((uint32_t)v1->vt->vf137_Bytes(v1) /* likely */ != 1) {
        v2 = 0;
    } else {
        v3 = (struct class_141bace08 *)this->f0x38_64;
        v2 = v3->vt->vf168(v3, 0) /* likely */;
    }
    v4 = (struct class_141bace08 *)this->f0x38_64;
    v5 = this->f0x40_32 + 1;
    local_80 = v2;
    sub_14093f4c0(v4, v5, *(uint32_u *)(v4->f0x288_64 + 104));
    v6 = (struct s_14092f340_33 *)shadow_3;
    if (this->f0x40_32 == 0 && v6 != NULL) {
        *(uint8_t *)(this->f0x38_64 + 395) = v6->f0x50_8;
        v6 = (struct s_14092f340_33 *)shadow_3;
    }
    v7 = (struct class_141bace08 *)this->f0x38_64;
    v8 = ((int64_t)(int32_t)this->f0x40_32 << 6) + v7->f0x2d0_64;
    v9 = *(uint32_u *)&g_1422db7ec != 0 ? (uint32_t)0 : 2;
    if (shadow_1 == 0) {
        if (v6 != NULL) {
            if ((uint32_t)sub_140754170(v6) != 0) {
                v7 = (struct class_141bace08 *)this->f0x38_64;
                goto L_b10;
            }
        }
        v10 = (void *)(v8 + 32);
        v11 = *(ptr_u *)v10;
        local_88 = (uint64_t)v10;
        if (v11 == NULL) goto L_b17;
        *(uint64_u *)v10 = 0;
        v12 = v11->f0x1c_32;
        v11->f0x1c_32 = v12 - 1;
        local_88 = (uint64_t)v10;
        if (v12 != 1) goto L_b17;
        VCALL(v11, 10)(v11) /* likely */;
        local_88 = (uint64_t)v10;
        goto L_b17;
    }
L_b10:
    local_a8 = 1;
    v13 = (void *)(v8 + 32);
    local_b0 = v9;
    local_88 = (uint64_t)v13;
    local_b8 = (uint64_t)v7 + 164;
    v14 = (struct s_14092f340_34 *)AK__WriteBytesCount__Bytes();
    v15 = *(ptr_u *)v13;
    if ((void *)v15 != v14) {
        *(ptr_u *)v13 = v14;
        if (v14 != NULL) {
            v14->f0x1c_32 = v14->f0x1c_32 + 1;
        }
        if (v15 != NULL) {
            v16 = v15->f0x1c_32;
            v15->f0x1c_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 10)(v15, &shadow_1, &shadow_3, v2) /* likely */;
            }
        }
    }
L_b17:
    v17 = (void *)(v8 + 28);
    v18 = *(uint32_u *)v17;
    *(uint32_u *)(v8 + 24) = 0;
    if (v18 != 0) {
        *(uint32_u *)v17 = 0;
        v19 = (void *)(v8 + 16);
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            *(uint64_u *)v19 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    v21 = a3->f0x8_32 - a3->f0x34_32;
    v22 = (void *)(v8 + 8);
    *(uint32_u *)v22 = 0;
    v23 = (void *)(v8 + 12);
    if (*(uint32_u *)v23 != (uint32_t)v21) {
        *(uint32_u *)v23 = v21;
        v24 = *(uint64_u *)v8;
        if (v24 != 0 || v21 >= 1) {
            *(uint64_u *)v8 = sub_140324c10(v24, (uint32_t)(v21 << 3), 8) /* likely */;
        }
    }
    v25 = a3->f0x28_32;
    local_68 = (uint64_t)a3 + 16;
    local_5c = 0;
    local_78 = (uint64_t)a3;
    local_70 = 0;
    local_6c = 1;
    local_60 = 0xffffffff;
    local_58 = 0;
    if (v25 == 0) {
        v26 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v26 = local_5c;
        a3 = (struct s_14092f340_2 *)local_78;
    }
    for (;;) {
        if (v26 < 0 || v26 >= *(int32_u *)(local_68 + 24)) break;
        v27 = *(ptr_u *)&g_1424ff648;
        v28 = *(uint64_u *)&g_1423b8e68;
        v29 = *(uint32_u *)&g_1422db7ec != 0 ? (uint32_t)0 : 2;
        v30 = (struct s_1403b7ad0_1 *)this->f0x18_64;
        *(uint64_u *)shadow_2 = 0;
        if (v27 == NULL) {
            *(uint64_u *)&g_1424ff648 = sub_1408c0550(u"Engine");
            sub_1408c4100();
            v27 = *(ptr_u *)&g_1424ff648;
        }
        v31 = (struct class_141cd7100 *)sub_1403b7ad0(v27, v30, *(uint64_u *)shadow_2, 0, 0, v28, 0, 0, 0);
        if (v31 == NULL) {
            v32 = NULL;
        } else {
            v33 = (struct class_141bace08 *)this->f0x38_64;
            v34 = a3->f0x0_64 + (int64_t)v26 * 24;
            v32 = (struct class_141cd7100 *)class_141cd7100__ctor(v31, v33, *(uint64_u *)(v34 + 8), *(uint64_u *)v34 + 304, local_80, (void *)v33 + 164, v29, 1, 0);
        }
        v35 = *(uint32_u *)v22;
        v36 = *(uint32_u *)v23;
        v37 = v35 + 1;
        *(uint32_u *)v22 = v37;
        if (v37 > v36) {
            v38 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v36, 8);
            *(uint32_u *)v23 = v38;
            v39 = *(uint64_u *)v8;
            if (v39 != 0 || (int32_t)v38 >= 1) {
                *(uint64_u *)v8 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(*(uint64_u *)v8 + ((int64_t)v35 << 3)) = v32;
        v40 = *(ptr_u *)(a3->f0x0_64 + (int64_t)v26 * 24 + 8);
        if (v40 != NULL) {
            VCALL(v40, 0)(v40, 1) /* likely */;
        }
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v26 = local_5c;
        a3 = (struct s_14092f340_2 *)local_78;
    }
    v41 = (struct class_141bace08 *)this->f0x38_64;
    v42 = v41->f0x2cc_32;
    v41->f0x2c8_32 = 0;
    if (v42 != 0) {
        v41->f0x2cc_32 = 0;
        v43 = v41->f0x2c0_64;
        if (v43 != 0) {
            v41->f0x2c0_64 = sub_140324c10(v43, 0, 8) /* likely */;
        }
    }
    v44 = (struct s_14092f340_38 *)this->f0x10_64;
    *(uint32_u *)shadow_2 = 0;
    if ((int32_t)v44->f0x48_32 < 1) {
        v45 = (struct class_141bace08 *)this->f0x38_64;
        v45->vt->vf58(v45, 1, 0) /* likely */;
        return;
    }
    local_80 = 0;
    v46 = 0;
    v47 = 0;
    do {
        v48 = *(ptr_u *)(v46 + v44->f0x40_64);
        v49 = *(ptr_u *)local_88;
        if (v49 == NULL) {
            v50 = 0;
        } else if ((uint32_t)sub_140383250(v49 + 8, (void *)v48 + 320) != -1) {
            v50 = 1;
        } else {
            v50 = 0;
        }
        v51 = *(uint32_u *)v22;
        if (v51 < 1) {
            v52 = 0;
        } else {
            v53 = v48->f0x134_32;
            v54 = v48->f0x138_32;
            v55 = v48->f0x13c_32;
            v56 = v48->f0x130_32;
            v57 = *(ptr_u *)v8;
            v58 = 0;
            for (;;) {
                v59 = *(ptr_u *)v57;
                if (((v55 ^ v59->f0x84_32) | (v54 ^ v59->f0x80_32) | (v53 ^ v59->f0x7c_32) | (v56 ^ v59->f0x78_32)) == 0) {
                    v52 = 1;
                    break;
                }
                v58 = v58 + 1;
                if (v58 >= v51) {
                    v52 = 0;
                    break;
                }
                v57 = v57 + 8;
            }
            this = (struct class_141ce8f60 *)shadow_0;
            v47 = *(uint32_u *)shadow_2;
        }
        if (v50 != 0 || v52 != 0) goto continue_b70;
        v60 = (struct class_141bace08 *)this->f0x38_64;
        v61 = v60->f0x2c8_32;
        if (v61 >= 1) {
            v62 = v48->f0x130_32;
            v63 = v48->f0x134_32;
            v64 = v48->f0x138_32;
            v65 = v48->f0x13c_32;
            v66 = (void *)v60->f0x2c0_64;
            v67 = 0;
            do {
                if (((v65 ^ *(uint32_u *)(v66 + 12)) | (v64 ^ *(uint32_u *)(v66 + 8)) | (v63 ^ *(uint32_u *)(v66 + 4)) | (v62 ^ *(uint32_u *)v66)) == 0) goto continue_b70;
                v68 = v67 + 1;
                v66 = v66 + 16;
                v67 = v68;
            } while (v67 < v61);
        }
        v69 = v60->f0x2cc_32;
        v70 = v61 + 1;
        v60->f0x2c8_32 = v70;
        if (v70 <= v69) {
            *(uint128_u *)(v60->f0x2c0_64 + ((int64_t)v61 << 4)) = *(uint128_u *)&v48->f0x130_32;
        } else {
            v71 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v69, 16);
            v60->f0x2cc_32 = v71;
            v72 = v60->f0x2c0_64;
            if (v72 != 0 || v71 >= 1) {
                v60->f0x2c0_64 = sub_140324c10(v72, (uint32_t)(v71 << 4), 8) /* likely */;
                *(uint128_u *)(v60->f0x2c0_64 + ((int64_t)v61 << 4)) = *(uint128_u *)&v48->f0x130_32;
            } else {
                *(uint128_u *)(v60->f0x2c0_64 + ((int64_t)v61 << 4)) = *(uint128_u *)&v48->f0x130_32;
            }
        }
    continue_b70:
        v73 = v47 + 1;
        v44 = (struct s_14092f340_38 *)this->f0x10_64;
        v46 = local_80 + 8;
        *(uint32_u *)shadow_2 = v73;
        local_80 = v46;
        v47 = v73;
    } while (v47 < (int32_t)v44->f0x48_32);
    v45 = (struct class_141bace08 *)this->f0x38_64;
    v45->vt->vf58(v45, 1, 0) /* likely */;
    return;
}
