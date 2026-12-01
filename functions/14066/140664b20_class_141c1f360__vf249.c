/* class_141c1f360::vf249 @ 0x140664b20
 * name: class_141c1f360::vf249 (vtable); C name class_141c1f360__vf249
 * 1979 bytes, 75 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140664bc5 sub_1405aa480
 *   0x140664bd5 (indirect)
 *   0x140664c04 sub_1407899d0
 *   0x140664c3b sub_1406499f0
 *   0x140664c6d (indirect)
 *   0x140664c8e sub_1405aa480
 *   0x140664d36 (indirect)
 *   0x140664d73 (indirect)
 *   0x140664d9a (indirect)
 *   0x140664db2 (indirect)
 *   0x140664e06 sub_1404267e0
 *   0x140664e3d sub_1406623a0
 *   0x140664e83 sub_1405b7180
 *   0x140664e8f sub_1405bb090
 *   0x140664f1a sub_1405b70e0
 *   0x140664f26 sub_1405bb030
 *   0x140664ff1 sub_1405c7d10
 *   0x14066500b (indirect)
 *   0x140665035 sub_1405aa480
 *   0x140665045 (indirect)
 *   0x140665097 sub_1405aa480
 *   0x140665195 sub_1405aa480
 *   0x1406651d5 sub_14073d160
 *   0x1406651f4 (indirect)
 *   0x14066522d (indirect)
 *   0x140665255 sub_1405c7d10
 *   0x140665264 (indirect)
 *   0x1406652ba (indirect)
 *   0x1406652c8 (indirect)
 *   0x1406652d3 (indirect)
 * structure: 48 ifs, 0 switches, 4 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7db8 g_1424f7db8 read|write 8
 *   0x1424f7dc0 g_1424f7dc0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 249, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 249 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 249 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 249 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 249 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 249 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 249 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 249 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 249 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf249(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64, f0x2a0_32, f0x2b8_64, f0x2cc_32, f0x2d0_64, f0x3c0_64 */

struct s_140664b20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[45];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[222];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[204];
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint8_t _pad_0x284[116];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[20];
            union { uint32_t f0x310_32; float f0x310_f32; };
            uint8_t _pad_0x314[132];
            union { uint32_t f0x398_32; float f0x398_f32; };
            union { uint32_t f0x39c_32; float f0x39c_f32; };
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            uint8_t _pad_0x3a4[156];
            uint64_t f0x440_64; /* struct s_140664b20_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_32) == 1096, "");

struct s_1407899d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140664b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140664b20_36 * */
    uint8_t _pad_0x58[64];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_33) == 156, "");

struct s_1406499f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140664b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint8_t f0x2cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_34) == 717, "");

struct s_140664b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_35) == 608, "");

struct s_140664b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140664b20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_36) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140664b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140664b20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_37) == 128, "");

struct s_140664b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140664b20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_38) == 88, "");

struct s_140664b20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140664b20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_39) == 136, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140664b20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664b20_40) == 94, "");

// 0x140664b20 class_141c1f360__vf249 (1979 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf249(struct class_141c1f360 *this)
{
    uint64_t v1, v4, v9, v22, v24, v27, v37, v47, v48;
    struct s_140664b20_32 *v2, *v8, *v10, *v11, *v18, *v36, *v46, *v49, *v52;
    uint32_t v3, v45, v56;
    bool v5;
    struct s_1407899d0_0 *v6;
    struct s_140664b20_33 *v7, *v12, *v13, *v21, *v23, *v26, *v30, *v38, *v57;
    float v14, v15, v16, v20, v39, v40, v42, v43, v50, v51, v53, v54, v55;
    void *v17, *v29, *v33, *v44;
    uint8_t v19;
    struct s_140664b20_36 *v25, *v28, *v31;
    struct s_140664b20_37 *v32;
    struct s_140664b20_38 *v34;
    struct s_140664b20_39 *v35;
    struct s_140664b20_34 *v41;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x2d0_64;
    if (v1 == 0) {
        this->vt->vf231(this) /* likely */;
        return;
    }
    v2 = (struct s_140664b20_32 *)this->f0x280_64;
    if (v2 == NULL) {
        this->vt->vf231(this) /* likely */;
        return;
    }
    if (0.0f > this->f0x2cc_f32 && v2->f0xc9_8 != 2) {
        this->vt->vf231(this) /* likely */;
        return;
    }
    v3 = this->f0x2a0_32;
    if ((v3 >> 10) & 1) {
        return;
    }
    if ((v3 & 0x200) != 0) {
        v4 = *(uint64_u *)(v2->f0x0_64 + 1752);
        sub_1405aa480((void *)this + 880, local_108);
        v5 = (uint32_t)((fn_t)v4)(v2, local_108, v1) /* likely */ == 0;
        this->f0x2a0_32 = (v5 ? (uint32_t)512 : 0) | (this->f0x2a0_32 & 0xfffffdff);
        if (!v5) {
            v6 = (struct s_1407899d0_0 *)this->f0x2b8_64;
            if (v6 != NULL) {
                if ((uint32_t)sub_1407899d0(v6) != 0) {
                    return;
                }
            }
        }
    }
    v7 = (struct s_140664b20_33 *)this->f0x2d0_64;
    if (v7 == NULL || this->f0x280_64 == 0) {
        this->vt->vf231(this) /* likely */;
        return;
    }
    if ((this->f0x2a0_32 & 0x200) != 0) {
        if (sub_1406499f0(v7) != 0) {
            v8 = (struct s_140664b20_32 *)this->f0x280_64;
            v9 = this->f0x2d0_64;
            if ((uint32_t)VCALL(v8, 212)(v8, (void *)v8 + 144, v9 + 144, v9, 0) /* likely */ != 0) {
                this->vt->vf231(this) /* likely */;
                return;
            }
            v10 = (struct s_140664b20_32 *)this->f0x280_64;
            sub_1405aa480((void *)this + 880, local_108);
            v11 = (struct s_140664b20_32 *)this->f0x280_64;
            if (0.0f > (*(float_u *)&local_108[4] - v11->f0x94_f32) * v10->f0x1ac_f32 + (*(float_u *)local_108 - v11->f0x90_f32) * v10->f0x1a8_f32 + (as_f32(local_100) - v11->f0x98_f32) * v10->f0x1b0_f32) {
                this->f0x2a0_32 = this->f0x2a0_32 & 0xfffffdff;
            }
        }
        if ((this->f0x2a0_32 & 0x200) != 0) {
            return;
        }
    }
    v12 = (struct s_140664b20_33 *)this->f0x2d0_64;
    VCALL(v12, 81)(v12, local_108, this) /* likely */;
    v13 = (struct s_140664b20_33 *)this->f0x2d0_64;
    v14 = *(float_u *)local_108;
    v15 = *(float_u *)&local_108[4];
    v16 = as_f32(local_100);
    v17 = (void *)v13->f0x0_64;
    *(float_u *)local_118 = v14;
    *(float_u *)&local_118[4] = v15;
    VTCALL(v17, 80)(v13, &shadow_3, &shadow_0) /* likely */;
    v18 = (struct s_140664b20_32 *)this->f0x280_64;
    v19 = v18->f0xc9_8;
    if (v19 != 4) {
        if (v19 == 8) {
            v20 = as_f32(shadow_3);
            v16 = v16 - v20 * v18->f0x3a0_f32;
            *(float_u *)local_118 = v14 - v20 * v18->f0x398_f32;
            *(float_u *)&local_118[4] = v15 - v20 * v18->f0x39c_f32;
        }
    } else {
        v21 = (struct s_140664b20_33 *)this->f0x2d0_64;
        v22 = VCALL(v21, 182)(v21) /* likely */;
        v23 = (struct s_140664b20_33 *)this->f0x2d0_64;
        if (v22 == 0) {
            v24 = sub_1404267e0();
            if (v24 != 0) {
                v25 = (struct s_140664b20_36 *)v23->f0x50_64;
                if (v25 == NULL) goto L_b51;
                while ((uint64_t)v25 != v24) {
                    v25 = (struct s_140664b20_36 *)v25->f0x80_64;
                    if (v25 == NULL) goto L_b51;
                }
            }
            v26 = (struct s_140664b20_33 *)this->f0x2d0_64;
            v27 = sub_1406623a0();
            if (v27 != 0) {
                v28 = (struct s_140664b20_36 *)v26->f0x50_64;
                while (v28 != NULL) {
                    if ((uint64_t)v28 == v27) goto L_b51;
                    v28 = (struct s_140664b20_36 *)v28->f0x80_64;
                }
                v29 = *(ptr_u *)&g_1424f7dc0;
                v30 = (struct s_140664b20_33 *)this->f0x2d0_64;
                if (v29 == NULL) {
                    *(uint64_u *)&g_1424f7dc0 = sub_1405b7180(u"Engine");
                    sub_1405bb090();
                    v29 = *(ptr_u *)&g_1424f7dc0;
                    if (v29 == NULL) goto L_b41;
                }
                v31 = (struct s_140664b20_36 *)v30->f0x50_64;
                if (v31 != NULL) {
                    while (v31 != v29) {
                        v31 = (struct s_140664b20_36 *)v31->f0x80_64;
                        if (v31 == NULL) goto L_140664ec1;
                    }
                L_b41:
                    v32 = (struct s_140664b20_37 *)this->f0x3c0_64;
                    if (v32 != NULL) {
                        v33 = *(ptr_u *)&g_1424f7db8;
                        v34 = (struct s_140664b20_38 *)v32->f0x78_64;
                        if (v33 == NULL) {
                            *(uint64_u *)&g_1424f7db8 = sub_1405b70e0(u"Engine");
                            sub_1405bb030();
                            v33 = *(ptr_u *)&g_1424f7db8;
                            if (v33 == NULL) goto L_140664f56;
                        }
                        v35 = (struct s_140664b20_39 *)v34->f0x50_64;
                        if (v35 == NULL) goto L_140664ec1;
                        while (v35 != v33) {
                            v35 = (struct s_140664b20_39 *)v35->f0x80_64;
                            if (v35 == NULL) goto L_140664ec1;
                        }
                    L_140664f56:
                        v36 = (struct s_140664b20_32 *)this->f0x280_64;
                        v37 = v36->f0x90_64;
                        local_110 = v36->f0x98_32;
                        v38 = (struct s_140664b20_33 *)this->f0x2d0_64;
                        *(uint64_u *)local_118 = v37;
                        v16 = v38->f0x98_f32;
                        goto L_b51;
                    }
                }
            L_140664ec1:
                v39 = *(float_u *)(this->f0x280_64 + 152);
                if (v16 > v39) {
                    v40 = as_f32(shadow_0);
                    if (!(v39 > v16 - v40)) {
                        v16 = v16 + 500.0f;
                    } else {
                        v16 = v16 + v40;
                    }
                }
            }
        } else {
            v41 = (struct s_140664b20_34 *)VCALL(v23, 182)(v23) /* likely */;
            v42 = as_f32(shadow_0);
            if ((int8_t)v41->f0x2cc_8 > -1) {
                v16 = v42 * 0.7f + v16;
            } else {
                v43 = f32_max_x86(v42, *(float_u *)(*(uint64_u *)(this->f0x280_64 + 1088) + 600) * 2.5f);
                v16 = v43 + v43 + v16;
            }
        }
    }
L_b51:
    *(uint64_u *)local_118 = *(uint64_u *)local_118;
    v44 = (void *)this + 728;
    local_110 = as_u32(v16);
    sub_1405c7d10(v44, 0, local_118);
    v45 = *(uint32_u *)(this->f0x280_64 + 760);
    this->vt->vf229_DumpTempAllocsToFile(this) /* likely */;
    v46 = (struct s_140664b20_32 *)this->f0x280_64;
    v47 = this->f0x2d0_64;
    v48 = *(uint64_u *)(v46->f0x0_64 + 1752);
    sub_1405aa480(v44, local_118);
    if ((uint32_t)((fn_t)v48)(v46, local_118, v47) /* likely */ != 0) {
        this->vt->vf231(this) /* likely */;
    } else if (this->f0x2d0_64 != 0) {
        v49 = (struct s_140664b20_32 *)this->f0x280_64;
        if (v49 != NULL && v49->f0xc9_8 == 1) {
            sub_1405aa480(v44, local_118);
            v50 = v49->f0x90_f32 - *(float_u *)local_118;
            v51 = v49->f0x94_f32 - *(float_u *)&local_118[4];
            v52 = (struct s_140664b20_32 *)this->f0x280_64;
            v53 = v49->f0x98_f32 - as_f32(local_110);
            v54 = *(float_u *)(v52->f0x440_64 + 604);
            if (v54 * v54 > v50 * v50 + v51 * v51 + 0.0f) {
                this->f0x2cc_f32 = this->f0x2cc_f32 - v52->f0x310_f32;
                v55 = v52->f0x280_f32;
                if (v53 > v55 + v55 + *(float_u *)(v52->f0x440_64 + 604)) {
                    local_c8 = 0;
                    *(uint128_u *)local_e8 = 0;
                    local_d8 = 0;
                    local_b8 = 0;
                    local_a8 = 0;
                    local_c0 = 0x3f800000;
                    local_bc = 0xffffffff;
                    local_98 = 0;
                    local_90 = 0;
                    local_88 = 0xffffffff;
                    local_84 = 0;
                    *(uint64_u *)local_118 = 0;
                    local_110 = 0;
                    sub_1405aa480(v44, local_f8);
                    sub_14073d160(*(uint64_u *)&g_1424ffc98, local_e8, this->f0x280_64, local_f8, (void *)v52 + 144, 8838, local_118, 0);
                    if (1.0f > as_f32(local_c0) && *(uint64_u *)&local_e8[8] != this->f0x2d0_64) {
                        this->vt->vf231(this) /* likely */;
                    }
                }
            }
        }
    }
    if (this->f0x2d0_64 == 0 || this->f0x280_64 == 0) {
        this->vt->vf231(this) /* likely */;
    } else {
        if (*(uint16_u *)(this->f0x20_64 + 92) != 0) {
            this->vt->vf230_DumpTempAllocsToFile(this) /* likely */;
        }
        v56 = local_100;
        *(uint64_u *)local_118 = *(uint64_u *)local_108;
        local_110 = v56;
        sub_1405c7d10(v44, 0, local_118);
        v57 = (struct s_140664b20_33 *)this->f0x2d0_64;
        if (VCALL(v57, 182)(v57) /* likely */ != 0) {
            *(uint32_u *)(this->f0x280_64 + 760) = v45;
        }
    }
    return;
}
