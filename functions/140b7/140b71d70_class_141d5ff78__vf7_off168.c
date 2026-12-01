/* class_141d5ff78::vf7_off168 @ 0x140b71d70
 * name: class_141d5ff78::vf7_off168 (vtable); C name class_141d5ff78__vf7_off168
 * 1552 bytes, 81 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b71dc6 sub_140754170
 *   0x140b71e10 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140b71e4c (indirect)
 *   0x140b71e7d sub_1417096b8
 *   0x140b71ea1 memmove (import)
 *   0x140b71eb8 sub_1402d7bd0
 *   0x140b71edf sub_140324c10
 *   0x140b71ef5 sub_140324820
 *   0x140b71f0a sub_140324820
 *   0x140b71f1a sub_1417096b8
 *   0x140b71f5b sub_140324c10
 *   0x140b71f96 sub_1402d86e0
 *   0x140b71fe4 sub_1408c0550
 *   0x140b71ff0 sub_1408c4100
 *   0x140b7201f sub_1403b7ad0
 *   0x140b72072 class_141cd7100::class_141cd7100
 *   0x140b72097 sub_1402d7bd0
 *   0x140b720b8 sub_140324c10
 *   0x140b720e3 (indirect)
 *   0x140b72121 sub_140324c10
 *   0x140b722f4 sub_1402d7bd0
 *   0x140b7231a sub_140324c10
 *   0x140b72366 (indirect)
 * structure: 45 ifs, 0 switches, 6 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ff648 g_1424ff648 read|write 8
 * class: class_141d5ff78 (slot 7 of its table at +0xa8, overrides _purecall)
 * vtable slots:
 *   slot 7 of 0x141d5ffd0 vtable_141d5ffd0 [code]
 * interface:
 *   signature: void class_141d5ff78__vf7_off168(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b71d70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_3) == 81, "");

struct class_141c94568; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_140b71d70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_2) == 56, "");

struct s_140b71d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[387];
    uint8_t f0x18b_8;
    uint8_t _pad_0x18c[204];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint8_t _pad_0x278[32];
    uint64_t f0x298_64; /* struct s_140b71d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_32) == 672, "");

struct s_140b71d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_33) == 32, "");

struct s_140b71d70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_34) == 32, "");

struct s_140b71d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_35) == 28, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141cd7100; /* likely: a class, its layout is in types.h */

struct s_140b71d70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_36) == 336, "");

struct s_140b71d70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b71d70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_37) == 72, "");

struct s_140b71d70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_38) == 608, "");

struct s_140b71d70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71d70_39) == 136, "");

// 0x140b71d70 class_141d5ff78__vf7_off168 (1552 bytes)
// likely: that there is no result (heuristic)
void class_141d5ff78__vf7_off168(struct class_141c94568 *this, uint64_t a2, struct s_140b71d70_2 *a3, struct s_140b71d70_3 *a4)
{
    uint64_t v1, v3, v5, v11, v13, v14, v15, v16, v19, v23, v28, v32, v33, v36, v38, v44, v45, v71;
    struct s_140b71d70_33 *v2, *v4, *v42;
    uint32_t v6, v10, v12, v43, v46, v47, v48, v49, v52, v53, v54, v55, v56, v61, v62, v63, v64;
    struct s_140b71d70_34 *v7;
    int32_t v8, v18, v20, v29, v30, v31, v39, v51, v60, v66, v67, v68, v69, v70, v72;
    int64_t v9, v58;
    struct s_140b71d70_32 *v17, *v21, *v27, *v35, *v37, *v41;
    struct s_1403b7ad0_1 *v22;
    struct s_1403b7ad0_0 *v24;
    struct class_141cd7100 *v25;
    struct class_141cd7100 *v26;
    void *v34, *v50, *v57, *v65;
    struct s_140b71d70_36 *v40;
    struct s_140b71d70_39 *v59;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if (a4 != NULL) {
        *(uint8_t *)(this->f0x40_64 + 395) = a4->f0x50_8;
        a4 = (struct s_140b71d70_3 *)shadow_3;
    }
    if (shadow_1 == 0) {
        if (a4 != NULL) {
            if ((uint32_t)sub_140754170(a4) != 0) goto L_140b71de8;
        }
        v1 = this->f0x40_64 + 664;
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto L_b13;
        *(uint64_u *)v1 = 0;
        goto L_b11;
    }
L_140b71de8:
    v3 = this->f0x40_64 + 164;
    local_98 = 0;
    local_a0 = 2;
    local_a8 = v3;
    v4 = (struct s_140b71d70_33 *)AK__WriteBytesCount__Bytes();
    v5 = this->f0x40_64 + 664;
    v2 = *(ptr_u *)v5;
    if (v2 != v4) {
        *(ptr_u *)v5 = v4;
        if (v4 != NULL) {
            v4->f0x1c_32 = v4->f0x1c_32 + 1;
        }
        if (v2 == NULL) goto L_b13;
    L_b11:
        v6 = v2->f0x1c_32;
        v2->f0x1c_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v2, 10)(v2) /* likely */;
        }
    }
L_b13:
    v7 = (struct s_140b71d70_34 *)shadow_1;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                sub_14038f780();
                v9 = v9 + 1;
            } while (v9 < v8);
        }
        v10 = v7->f0x18_32;
        if (v10 != (uint32_t)v8) {
            v11 = v7->f0x10_64;
            memmove(v11, v11 + ((int64_t)v8 << 3), (int64_t)(int32_t)(v10 - v8) << 3) /* likely */;
        }
        v12 = v7->f0x18_32 - v8;
        v7->f0x18_32 = v12;
        v13 = sub_1402d7bd0(v12, v7->f0x1c_32, 8);
        if ((uint32_t)v13 != v7->f0x1c_32) {
            v7->f0x1c_32 = v13;
            v14 = v7->f0x10_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                v7->f0x10_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        v7->f0x18_64 = 0;
        v15 = v7->f0x10_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            v7->f0x10_64 = 0;
        }
        v7->f0x8_64 = 0;
        v16 = v7->f0x0_64;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            v7->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    v17 = (struct s_140b71d70_32 *)this->f0x40_64;
    v18 = a3->f0x8_32 - a3->f0x34_32;
    v17->f0x260_32 = 0;
    if (v17->f0x264_32 != (uint32_t)v18) {
        v17->f0x264_32 = v18;
        v19 = v17->f0x258_64;
        if (v19 != 0 || v18 >= 1) {
            v17->f0x258_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
        }
    }
    local_70 = (uint64_t)a3;
    local_68 = 0;
    local_64 = 1;
    local_60 = (uint64_t)a3 + 16;
    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    if (a3->f0x28_32 == 0) {
        v20 = 0;
    } else {
        sub_1402d86e0(&local_68);
        v20 = *(uint32_u *)local_54;
        a3 = (struct s_140b71d70_2 *)local_70;
    }
    for (;;) {
        if (v20 < 0) break;
        if (v20 >= *(int32_u *)(local_60 + 24)) break;
        v21 = (struct s_140b71d70_32 *)this->f0x40_64;
        *(uint64_u *)shadow_2 = 0;
        v22 = (struct s_1403b7ad0_1 *)this->f0x18_64;
        v23 = *(uint64_u *)&g_1423b8e68;
        v24 = *(ptr_u *)&g_1424ff648;
        if (v24 == NULL) {
            *(uint64_u *)&g_1424ff648 = sub_1408c0550(u"Engine");
            sub_1408c4100();
            v24 = *(ptr_u *)&g_1424ff648;
        }
        v25 = (struct class_141cd7100 *)sub_1403b7ad0(v24, v22, *(uint64_u *)shadow_2, 0, 0, v23, 0, 0, 0);
        if (v25 == NULL) {
            v26 = NULL;
        } else {
            v27 = (struct s_140b71d70_32 *)this->f0x40_64;
            v28 = a3->f0x0_64 + (int64_t)v20 * 24;
            v26 = (struct class_141cd7100 *)class_141cd7100__ctor(v25, v27, *(uint64_u *)(v28 + 8), *(uint64_u *)v28 + 304, 0, (void *)v27 + 164, 2, 0, 0);
        }
        v29 = v21->f0x260_32;
        v30 = v29 + 1;
        v21->f0x260_32 = v30;
        v31 = v21->f0x264_32;
        if (v30 > v31) {
            v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
            v21->f0x264_32 = v32;
            v33 = v21->f0x258_64;
            if (v33 != 0 || (int32_t)v32 >= 1) {
                v21->f0x258_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v21->f0x258_64 + ((int64_t)v29 << 3)) = v26;
        v34 = *(ptr_u *)(a3->f0x0_64 + (int64_t)v20 * 24 + 8);
        if (v34 != NULL) {
            VCALL(v34, 0)(v34, 1) /* likely */;
        }
        local_58 = local_58 & ~local_64;
        sub_1402d86e0(&local_68);
        v20 = *(uint32_u *)local_54;
        a3 = (struct s_140b71d70_2 *)local_70;
    }
    v35 = (struct s_140b71d70_32 *)this->f0x40_64;
    v35->f0x270_32 = 0;
    if (v35->f0x274_32 != 0) {
        v35->f0x274_32 = 0;
        v36 = v35->f0x268_64;
        if (v36 != 0) {
            v35->f0x268_64 = sub_140324c10(v36, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)shadow_2 = 0;
    if (*(int32_u *)((void *)this - 96) < 1) {
        v37 = (struct s_140b71d70_32 *)this->f0x40_64;
        VCALL(v37, 58)(v37, 1, 0) /* likely */;
        return;
    }
    local_78 = 0;
    v38 = 0;
    v39 = 0;
    do {
        v40 = *(ptr_u *)(v38 + *(uint64_u *)((void *)this - 104));
        v41 = (struct s_140b71d70_32 *)this->f0x40_64;
        v42 = (struct s_140b71d70_33 *)v41->f0x298_64;
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v44 = v42->f0x8_64;
            v45 = ((int64_t)(int32_t)v42->f0x10_32 << 4) + v44;
            if (v44 >= v45) {
                v43 = 0;
            } else {
                v46 = v40->f0x144_32;
                v47 = v40->f0x148_32;
                v48 = v40->f0x140_32;
                v49 = v40->f0x14c_32;
                v50 = (void *)v44;
                while (((v49 ^ *(uint32_u *)(v50 + 12)) | (v47 ^ *(uint32_u *)(v50 + 8)) | (v46 ^ *(uint32_u *)(v50 + 4)) | (v48 ^ *(uint32_u *)v50)) != 0) {
                    v50 = v50 + 16;
                    if ((uint64_t)v50 >= v45) {
                        v43 = 0;
                        goto L_b59;
                    }
                }
                if ((uint32_t)(((uint64_t)v50 - v44) >> 4) == -1) {
                    v43 = 0;
                } else {
                    v43 = 1;
                }
            }
        }
    L_b59:
        v51 = v41->f0x260_32;
        if (v51 < 1) {
            v52 = 0;
        } else {
            v53 = v40->f0x134_32;
            v54 = v40->f0x138_32;
            v55 = v40->f0x13c_32;
            v56 = v40->f0x130_32;
            v57 = *(ptr_u *)(*(uint64_u *)(shadow_0 + 64) + 600);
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
            v39 = *(uint32_u *)shadow_2;
            v38 = local_78;
            this = (struct class_141c94568 *)shadow_0;
        }
        if (v43 != 0 || v52 != 0) goto continue_b79;
        v60 = v41->f0x270_32;
        if (v60 >= 1) {
            v61 = v40->f0x130_32;
            v62 = v40->f0x134_32;
            v63 = v40->f0x138_32;
            v64 = v40->f0x13c_32;
            v65 = (void *)v41->f0x268_64;
            v66 = 0;
            do {
                if (((v64 ^ *(uint32_u *)(v65 + 12)) | (v63 ^ *(uint32_u *)(v65 + 8)) | (v62 ^ *(uint32_u *)(v65 + 4)) | (v61 ^ *(uint32_u *)v65)) == 0) goto continue_b79;
                v67 = v66 + 1;
                v65 = v65 + 16;
                v66 = v67;
            } while (v66 < v60);
        }
        v68 = v60 + 1;
        v41->f0x270_32 = v68;
        v69 = v41->f0x274_32;
        if (v68 <= v69) {
            *(uint128_u *)(v41->f0x268_64 + ((int64_t)v60 << 4)) = *(uint128_u *)&v40->f0x130_32;
        } else {
            v70 = (uint32_t)sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 16);
            v41->f0x274_32 = v70;
            v71 = v41->f0x268_64;
            if (v71 != 0 || v70 >= 1) {
                v41->f0x268_64 = sub_140324c10(v71, (uint32_t)(v70 << 4), 8) /* likely */;
                *(uint128_u *)(v41->f0x268_64 + ((int64_t)v60 << 4)) = *(uint128_u *)&v40->f0x130_32;
            } else {
                *(uint128_u *)(v41->f0x268_64 + ((int64_t)v60 << 4)) = *(uint128_u *)&v40->f0x130_32;
            }
        }
    continue_b79:
        v72 = v39 + 1;
        *(uint32_u *)shadow_2 = v72;
        v38 = v38 + 8;
        local_78 = v38;
        v39 = v72;
    } while (v39 < *(int32_u *)((void *)this - 96));
    v37 = (struct s_140b71d70_32 *)this->f0x40_64;
    VCALL(v37, 58)(v37, 1, 0) /* likely */;
    return;
}
