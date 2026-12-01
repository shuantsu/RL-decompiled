/* class_141c16648::vf214 @ 0x140807f30
 * name: class_141c16648::vf214 (vtable); C name class_141c16648__vf214
 * 1635 bytes, 66 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140807f4a sub_14094d270
 *   0x140807f95 (indirect)
 *   0x140807fcc sub_14043c8f0
 *   0x140808019 sub_14070b8d0
 *   0x140808025 sub_140712220
 *   0x140808099 sub_1405c8ff0
 *   0x140808191 sub_14080b080
 *   0x1408081b7 sub_1403a6150
 *   0x1408081c6 (indirect)
 *   0x140808275 sub_14073d160
 *   0x1408082e8 sub_14073d160
 *   0x140808363 sub_140730370
 *   0x1408083b0 (indirect)
 *   0x1408083e1 sub_14043c8f0
 *   0x140808430 sub_14070b8d0
 *   0x14080843c sub_140712220
 *   0x1408084aa sub_1405c8ff0
 * structure: 36 ifs, 0 switches, 8 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca31e0 u"Human"
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424fd888 g_1424fd888 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c16648 (slot 214, overrides sub_1408085a0) [likely]
 * vtable slots:
 *   slot 214 of 0x141c16648 vtable_141c16648 [code]
 * interface:
 *   signature: i64@rax class_141c16648__vf214(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c16648; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x340_64 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140807f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140807f30_34 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_32) == 260, "");

struct s_140807f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_33) == 144, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140807f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140807f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_34) == 136, "");

struct s_140807f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_35) == 1228, "");

struct s_140807f30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_36) == 652, "");

struct s_140807f30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_37) == 8, "");

struct s_140807f30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_38) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140807f30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140807f30_41 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_39) == 260, "");

struct s_140807f30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_40) == 144, "");

struct s_140807f30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140807f30_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_41) == 136, "");

struct s_140807f30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807f30_42) == 1228, "");

// 0x140807f30 class_141c16648__vf214 (1635 bytes)
// likely: the result (heuristic)
uint64_t class_141c16648__vf214(struct class_141c16648 *this)
{
    uint64_t v1, v15, v21, v34, v38, v53;
    uint32_t v2, v4, v7, v11, v40, v42, v45, v49;
    struct s_140807f30_32 *v3;
    struct s_140807f30_33 *v5;
    int32_t v6, v8, v14, v16, v17, v18, v44, v46, v52, v54, v55, v56;
    void *v9, *v12, *v39, *v47, *v50;
    struct s_140807f30_34 *v10;
    struct s_140807f30_35 *v13;
    bool v19, v57;
    struct s_140807f30_36 *v20;
    float v22, v24, v26, v27, v28, v29, v31, v32, v33, v36, v37;
    struct s_140807f30_38 *v23;
    struct s_140737860_0 *v25;
    struct s_140737860_0 *v30;
    struct s_14094c290_0 *v35;
    struct s_140807f30_39 *v41;
    struct s_140807f30_40 *v43;
    struct s_140807f30_41 *v48;
    struct s_140807f30_42 *v51;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint8_t local_104[8];
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->vt->vf115(this, 1, 1) /* likely */;
    local_108 = 0xffffffff;
    *(uint64_u *)local_104 = 0;
    local_f0 = (uint64_t)&shadow_1;
    local_fc = 0;
    local_e8 = (uint64_t)&shadow_1;
    local_f8 = 0;
    sub_14043c8f0(&local_108);
    v2 = *(uint32_u *)&local_104[4];
    v3 = (struct s_140807f30_32 *)local_f8;
    v4 = *(uint32_u *)&g_1423c1738;
    v5 = *(ptr_u *)&g_1424ffc98;
    v6 = *(uint32_u *)local_104;
    v7 = v2;
    v8 = local_108;
    while (v7 == 0) {
        if (v3 != NULL) {
            if (*(uint64_u *)&g_1424fd888 == 0) {
                *(uint64_u *)&g_1424fd888 = sub_14070b8d0(u"Engine");
                sub_140712220();
                v5 = *(ptr_u *)&g_1424ffc98;
                v4 = *(uint32_u *)&g_1423c1738;
            }
            v9 = *(ptr_u *)&g_1424fd888;
            if (v9 != NULL) {
                v10 = (struct s_140807f30_34 *)v3->f0x50_64;
                if (v10 == NULL) goto L_b15;
                while (v10 != v9) {
                    v10 = (struct s_140807f30_34 *)v10->f0x80_64;
                    if (v10 == NULL) goto L_b15;
                }
            }
            v11 = v3->f0xf8_32;
            if (((uint8_t)v11 & 0x10) == 0 && (v3->f0x100_32 & 0x4000000) != 0) {
                sub_1405c8ff0(v3, 1, (v3->f0xfc_32 >> 29) & 1, (v11 >> 11) & 1);
                v5 = *(ptr_u *)&g_1424ffc98;
                v4 = *(uint32_u *)&g_1423c1738;
            }
        }
    L_b15:
        v12 = (void *)v5->f0x78_64;
        v13 = *(ptr_u *)(v12 + ((int64_t)v6 << 3));
        v14 = v13->f0x68_32;
        if (v7 != 0) break;
        v15 = v8;
        for (;;) {
            for (;;) {
                if (v13->f0x4c8_32 == 0 || v4 != 0) {
                    v16 = v8 + 1;
                    v15 = v15 + 1;
                    if (v16 < v14) {
                        v8 = v16;
                        goto L_b25;
                    }
                    v8 = v16;
                }
                v17 = v6 + 1;
                if (v17 >= (int32_t)v5->f0x80_32) {
                    v7 = 1;
                    v3 = NULL;
                    v6 = 0;
                    v8 = 0;
                    goto break_b28;
                }
                v13 = *(ptr_u *)(v12 + ((int64_t)v17 << 3));
                v18 = v13->f0x68_32;
                if (v13->f0x4c8_32 != 0 && v4 == 0) {
                    v14 = v18;
                    v6 = v17;
                    break;
                }
                v19 = (uint64_t)v13 != v5->f0x88_64;
                if (v19 >= v18) {
                    v8 = v19;
                    v15 = v19;
                    v14 = v18;
                    v6 = v17;
                    break;
                }
                v15 = v19;
                v8 = v19;
                v14 = v18;
                v6 = v17;
            L_b25:
                v3 = *(ptr_u *)(v13->f0x60_64 + (v15 << 3));
                if (v3 != NULL) goto break_b28;
            }
        }
    break_b28:;
    }
    *(uint64_u *)&local_a8[16] = 0;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    local_88 = 0;
    local_78 = 0;
    local_90 = 0x3f800000;
    local_8c = 0xffffffff;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0xffffffff;
    local_54 = 0;
    v20 = (struct s_140807f30_36 *)sub_14080b080();
    v21 = *(uint64_u *)(v20->f0x0_64 + 2088);
    ((fn_t)v21)(v20, &local_48, *(uint64_u *)sub_1403a6150(&shadow_1, u"Human", 0)) /* likely */;
    v22 = as_f32(local_48);
    v23 = (struct s_140807f30_38 *)this->f0x340_64;
    local_e0 = as_u32(v22);
    local_dc = as_u32(v22);
    local_d8 = 0x3f800000;
    v24 = v23->f0x25c_f32;
    if (v22 > v24) {
        local_dc = as_u32(v24);
        local_e0 = as_u32(v24);
    }
    v25 = *(ptr_u *)&g_1424ffc98;
    v26 = this->f0x90_f32 - 0.0f;
    v27 = this->f0x94_f32 - 0.0f;
    local_d0 = 0;
    local_c8 = 0;
    v28 = v23->f0x258_f32;
    *(float_u *)local_118 = v26;
    v29 = this->f0x98_f32;
    *(float_u *)&local_118[4] = v27;
    local_110 = as_u32(v29 - (v28 + v28));
    sub_14073d160(v25, local_b8, v20, local_118, (void *)this + 144, 8415, &local_d0, 0);
    v30 = *(ptr_u *)&g_1424ffc98;
    v31 = this->f0x94_f32 - 0.0f;
    v32 = *(float_u *)(this->f0x340_64 + 600);
    *(float_u *)local_118 = this->f0x90_f32 - 0.0f;
    v33 = this->f0x98_f32 - (v32 + v32);
    *(float_u *)&local_118[4] = v31;
    local_110 = as_u32(v33);
    sub_14073d160(v30, local_b8, v20, local_118, (void *)this + 144, 8415, &local_e0, 0);
    v34 = *(uint64_u *)&local_b8[8];
    if (v34 != 0) {
        if (!(*(float_u *)&local_a8[20] > v20->f0x288_f32)) {
            *(uint64_u *)&local_b8[8] = 0;
            v34 = 0;
        } else {
            v35 = *(ptr_u *)&g_1424ffc98;
            v36 = *(float_u *)&local_a8[4] + 0.0f;
            v37 = *(float_u *)(this->f0x340_64 + 600) - 1.0f;
            *(float_u *)local_118 = *(float_u *)local_a8 + 0.0f;
            *(float_u *)&local_118[4] = v36;
            local_110 = as_u32(v37 + *(float_u *)&local_a8[8]);
            sub_140730370(v35, this, local_118, 0, 1, 0);
            v34 = *(uint64_u *)&local_b8[8];
        }
    }
    v38 = *(uint64_u *)&local_a8[12];
    local_110 = *(uint32_u *)&local_a8[20];
    v39 = (void *)(uint64_t)this->vt;
    shadow_1 = 0;
    *(uint64_u *)local_118 = v38;
    ((struct class_141c16648_vtbl *)v39)->vf108(this, v34, local_118, 1, 0, 0) /* likely */;
    local_108 = 0xffffffff;
    local_f0 = (uint64_t)&shadow_1;
    *(uint64_u *)local_104 = 0;
    local_e8 = (uint64_t)&shadow_1;
    local_fc = 0;
    local_f8 = 0;
    v1 = sub_14043c8f0(&local_108);
    v40 = *(uint32_u *)&local_104[4];
    if (v40 != 0) {
        return v1;
    }
    v41 = (struct s_140807f30_39 *)local_f8;
    v42 = *(uint32_u *)&g_1423c1738;
    v43 = *(ptr_u *)&g_1424ffc98;
    v44 = *(uint32_u *)local_104;
    v45 = v40;
    v46 = local_108;
    do {
        if (v41 != NULL) {
            if (*(uint64_u *)&g_1424fd888 == 0) {
                *(uint64_u *)&g_1424fd888 = sub_14070b8d0(u"Engine");
                sub_140712220();
                v43 = *(ptr_u *)&g_1424ffc98;
                v42 = *(uint32_u *)&g_1423c1738;
            }
            v47 = *(ptr_u *)&g_1424fd888;
            if (v47 != NULL) {
                v48 = (struct s_140807f30_41 *)v41->f0x50_64;
                if (v48 == NULL) goto L_b48;
                while (v48 != v47) {
                    v48 = (struct s_140807f30_41 *)v48->f0x80_64;
                    if (v48 == NULL) goto L_b48;
                }
            }
            v49 = v41->f0xf8_32;
            if (((uint8_t)v49 & 0x10) == 0 && (v41->f0x100_32 & 0x4000000) != 0) {
                sub_1405c8ff0(v41, 0, (v41->f0xfc_32 >> 29) & 1, (v49 >> 11) & 1);
                v43 = *(ptr_u *)&g_1424ffc98;
                v42 = *(uint32_u *)&g_1423c1738;
            }
        }
    L_b48:
        v50 = (void *)v43->f0x78_64;
        v1 = v44;
        v51 = *(ptr_u *)(v50 + (v1 << 3));
        v52 = v51->f0x68_32;
        if (v45 != 0) break;
        v53 = v46;
        for (;;) {
            for (;;) {
                if (v51->f0x4c8_32 == 0 || v42 != 0) {
                    v54 = v46 + 1;
                    v53 = v53 + 1;
                    if (v54 < v52) {
                        v46 = v54;
                        goto L_b58;
                    }
                    v46 = v54;
                }
                v55 = v44 + 1;
                if (v55 >= (int32_t)v43->f0x80_32) {
                    v45 = 1;
                    v41 = NULL;
                    v44 = 0;
                    v46 = 0;
                    goto break_b61;
                }
                v51 = *(ptr_u *)(v50 + ((int64_t)v55 << 3));
                v56 = v51->f0x68_32;
                if (v51->f0x4c8_32 != 0 && v42 == 0) {
                    v52 = v56;
                    v44 = v55;
                    v1 = v55;
                    break;
                }
                v57 = (uint64_t)v51 != v43->f0x88_64;
                if (v57 >= v56) {
                    v46 = v57;
                    v53 = v57;
                    v52 = v56;
                    v44 = v55;
                    v1 = v55;
                    break;
                }
                v53 = v57;
                v46 = v57;
                v52 = v56;
                v44 = v55;
            L_b58:
                v1 = v51->f0x60_64;
                v41 = *(ptr_u *)(v1 + (v53 << 3));
                if (v41 != NULL) goto break_b61;
            }
        }
    break_b61:;
    } while (v45 == 0);
    return v1;
}
