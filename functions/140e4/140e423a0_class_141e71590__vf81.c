/* class_141e71590::vf81 @ 0x140e423a0
 * name: class_141e71590::vf81 (vtable); C name class_141e71590__vf81
 * 1764 bytes, 96 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4243e sub_140e5d8c0
 *   0x140e42463 sub_1403c4d50
 *   0x140e42492 sub_1403963c0
 *   0x140e424a7 sub_140324820
 *   0x140e424da virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140e42514 atexit
 *   0x140e42547 sub_140324c10
 *   0x140e42560 (indirect)
 *   0x140e425f4 sub_140e35710
 *   0x140e42625 sub_1402d7bd0
 *   0x140e4264d sub_140324c10
 *   0x140e42731 sub_140e35710
 *   0x140e427ab sub_1409d28c0
 *   0x140e427d0 sub_140e5d8c0
 *   0x140e42804 (indirect)
 *   0x140e428ea sub_14094ca00
 *   0x140e42959 (indirect)
 *   0x140e4299d sub_1409d1f50
 *   0x140e42a10 sub_1409d4a10
 *   0x140e42a3c sub_1409d1f50
 *   0x140e42a61 class_141d094e0::vf81
 *   0x140e42a77 sub_140324820
 * structure: 51 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e4ea98 u"InputAxis: Key=%s Delta=%f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fcf98 g_1424fcf98 read 8
 *   0x1424fcfa0 g_1424fcfa0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515460 g_142515460 read|write 8
 *   0x142515468 g_142515468 read|write 4,8
 *   0x14251546c g_14251546c read|write 4
 *   0x142515470 g_142515470 read|write 4
 * class: class_141e71590 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax class_141e71590__vf81(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_8, f0x128_32, f0x12c_32, f0x1d4_64, f0x1e4_32, f0x318_32, f0x320_8, f0x320_32, f0x328_64, f0x330_32, f0x338_64, f0x340_32, f0x348_32, f0x350_64, f0x358_32 */

struct s_140e423a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e423a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e423a0_37 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_33) == 12, "");

struct s_140e423a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_34) == 116, "");

struct s_140e423a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e423a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_35) == 1912, "");

struct s_140e423a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_36) == 304, "");

struct s_140e423a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_37) == 16, "");

struct s_140e423a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_38) == 24, "");

struct s_140e423a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_39) == 36, "");

struct s_140e423a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_40) == 44, "");

struct s_140e423a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_41) == 125, "");

struct s_140e423a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e423a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_42) == 1912, "");

struct s_140e423a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_43) == 120, "");

struct s_140e423a0_44 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_44) == 16, "");

struct s_140e423a0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e423a0_45) == 12, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

// 0x140e423a0 class_141e71590__vf81 (1764 bytes)
// likely: the result (heuristic)
int32_t class_141e71590__vf81(struct class_141e71590 *this, int32_t a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v38, v43, v44, v45, v47, v54, v55, v56, v57, v59, v60;
    struct s_140e423a0_32 *v2;
    uint64_t v3, v4, v7, v8, v14, v20, v24, v25, v31, v32, v33, v35, v39, v50, v63;
    uint32_t v5, v9, v21, v22, v23, v36, v41, v61;
    int32_t v6, v16, v17, v18, v26, v37, v42, v52, v53;
    bool v10, v62;
    struct s_140e423a0_33 *v11;
    struct s_140e423a0_36 *v12;
    struct s_140e423a0_37 *v13;
    struct s_140e423a0_38 *v15;
    void *v19, *v34, *v48;
    int64_t v27;
    struct s_140e423a0_39 *v28;
    uint8_t v29, v49;
    struct s_140e423a0_40 *v30;
    struct s_140e423a0_45 *v40;
    struct s_140e423a0_43 *v46;
    struct s_140e423a0_44 *v51;
    uint128_t v58;
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    this->f0x120_32 = a2;
    this->f0x124_8 = 4;
    this->f0x128_32 = a4;
    v1 = as_f32(a5);
    this->f0x12c_f32 = v1;
    this->f0x1d4_64 = a3;
    sub_140e5d8c0(this, &shadow_2, a4);
    if ((this->f0x320_8 & 2) != 0) {
        v2 = (struct s_140e423a0_32 *)sub_1403c4d50(&shadow_2, &local_e8);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InputAxis: Key=%s Delta=%f", v3, (double)as_f32((uint32_t)a4)) /* likely */;
        local_e0 = 0;
        v4 = local_e8;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    a5 = as_u32(as_f32((uint32_t)a4) * v1);
    local_108 = 0;
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        return 1;
    }
    v5 = *(uint32_u *)&g_142515470;
    if (((uint8_t)v5 & 1) == 0) {
        *(uint32_u *)&g_142515470 = v5 | 1;
        *(uint64_u *)&g_142515460 = 0;
        *(uint64_u *)&g_142515468 = 0;
        atexit(sub_141a49670);
    }
    v6 = *(uint32_u *)&g_14251546c;
    *(uint32_u *)&g_142515468 = 0;
    if (v6 <= -1 && v6 != 0) {
        *(uint32_u *)&g_14251546c = 0;
        v7 = *(uint64_u *)&g_142515460;
        if (v7 != 0) {
            *(uint64_u *)&g_142515460 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = this->vt->vf92(this, this->f0x1d4_64) /* likely */;
    v9 = (uint32_t)v8 == 0 ? a6 : 1;
    v10 = v9 == 0;
    v11 = (void *)this + (v10 ? (uint32_t)944 : 960);
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0 && !v10) {
        v12 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
        if (v12 != NULL && *(uint8_t *)(v12->f0x128_64 + ((int64_t)a2 << 3)) == 1) {
            v11 = (void *)this + 976;
        }
    }
    v13 = (struct s_140e423a0_37 *)v11->f0x0_64;
    v14 = (int64_t)(int32_t)v11->f0x8_32 * 44 + (uint64_t)v13;
    while ((uint64_t)v13 != v14) {
        if (v13->f0x8_64 != shadow_2) goto continue_b29;
        v15 = (struct s_140e423a0_38 *)sub_140e35710(this, v13);
        if (v15 == NULL || v15->f0x10_64 == 0) goto continue_b29;
        v16 = *(uint32_u *)&g_142515468;
        v17 = v16 + 1;
        *(uint32_u *)&g_142515468 = v17;
        v18 = *(uint32_u *)&g_14251546c;
        if (v17 <= v18) {
            v19 = *(ptr_u *)&g_142515460;
        } else {
            v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
            *(uint32_u *)&g_14251546c = v20;
            v19 = *(ptr_u *)&g_142515460;
            if (v19 != NULL || (int32_t)v20 >= 1) {
                v19 = (void *)sub_140324c10(v19, (uint32_t)(v20 << 3), 8) /* likely */;
                *(ptr_u *)&g_142515460 = v19;
            }
        }
        *(ptr_u *)(v19 + ((int64_t)v16 << 3)) = v13;
    continue_b29:
        v13 = (void *)v13 + 44;
    }
    v21 = *(uint32_u *)&g_142515468;
    if (v21 == 0) {
        sub_1409d4a10(this, &local_f8, &shadow_2);
        v22 = *(uint32_u *)local_f0;
        if ((v22 == 0 ? 0 : v22 - 1) == 0) {
            v23 = (uint32_t)class_141d094e0__vf81((struct class_141d094e0 *)this, (uint32_t)a2, shadow_2, a4, v1, v9) /* likely */;
        } else {
            sub_1409d1f50(this, v22 != 0 ? local_f8 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420) /* likely */;
            v23 = 1;
        }
        *(uint64_u *)local_f0 = 0;
        v24 = local_f8;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        return v23;
    }
    v25 = shadow_2;
    if (v25 == *(uint64_u *)&g_1424fcf98 || v25 == *(uint64_u *)&g_1424fcfa0) {
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * this->f0x1e4_f32), 0, 32);
    }
    v26 = v21 - 1;
    if (v26 < 0) {
        return 1;
    }
    v27 = v26;
    do {
        v28 = *(ptr_u *)(*(uint64_u *)&g_142515460 + (v27 << 3));
        this->f0x128_32 = a4;
        v29 = v28->f0x10_8;
        if (v29 == 1) {
            if (0.0f > as_f32((uint32_t)a4)) goto continue_b86;
        } else if (v29 == 2) {
            if (as_f32((uint32_t)a4) > 0.0f) goto continue_b86;
            this->f0x128_32 = a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v30 = (struct s_140e423a0_40 *)sub_140e35710(this, v28);
        if (v30 == NULL) goto continue_b86;
        v31 = v30->f0x10_64;
        if (v31 != 0) {
            if ((*(uint8_t *)(*(uint64_u *)&g_1423d20c8 + 124) & 8) != 0 && v9 != (this->f0x320_32 & 1)) {
                v32 = this->f0x328_64;
                v33 = v32 + ((int64_t)(int32_t)this->f0x330_32 << 3);
                v34 = (void *)v32;
                while ((uint64_t)v34 < v33) {
                    if (*(uint64_u *)v34 == v31) {
                        if ((uint32_t)(((uint64_t)v34 - v32) >> 3) != -1) goto L_b80;
                        break;
                    }
                    v34 = v34 + 8;
                }
            }
            v35 = sub_1409d28c0(this, (void *)v30 + 16);
            if (v35 != 0) {
                v36 = this->f0x128_32;
                sub_140e5d8c0(this, (void *)v30 + 16, v36);
                if (v10) {
                    v37 = this->f0x358_32;
                    if (v37 < 1) {
                        v38 = this->f0x348_f32;
                    } else {
                        v39 = v30->f0x10_64;
                        v40 = (struct s_140e423a0_45 *)this->f0x350_64;
                        v41 = 0;
                        while (v40->f0x0_64 != v39) {
                            v42 = v41 + 1;
                            if (v42 >= v37) {
                                v38 = this->f0x348_f32;
                                goto L_b72;
                            }
                            v40 = (void *)v40 + 12;
                            v41 = v42;
                        }
                        v38 = v40->f0x8_f32;
                    }
                L_b72:
                    v43 = v28->f0x20_f32;
                    v44 = as_f32((uint32_t)sub_14094ca00(*(uint64_u *)&g_1424ffc98)) - v43;
                    if (v38 > v44) {
                        v45 = f32_min_x86(v44 / v38, 1.0f) * this->f0x128_f32;
                        this->f0x128_f32 = v45;
                    }
                } else {
                    v46 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
                    if (v46 == NULL) {
                        v47 = this->f0x318_f32;
                    } else {
                        v48 = (void *)v46->f0x70_64;
                        if (v48 == NULL) {
                            v47 = this->f0x318_f32;
                        } else {
                            v49 = (uint8_t)VCALL(v48, 8)(v48, shadow_1) /* likely */;
                            if (v49 == 0) {
                                v47 = this->f0x318_f32;
                            } else if ((int32_t)this->f0x340_32 < 1) {
                                v47 = this->f0x318_f32;
                            } else {
                                v50 = shadow_2;
                                v51 = (struct s_140e423a0_44 *)this->f0x338_64;
                                v52 = 0;
                                do {
                                    if (v51->f0x0_8 == v49 && v51->f0x4_64 == v50) {
                                        v47 = v51->f0xc_f32;
                                        goto L_b61;
                                    }
                                    v53 = v52 + 1;
                                    v51 = (void *)v51 + 16;
                                    v52 = v53;
                                } while (v52 < (int32_t)this->f0x340_32);
                                v47 = this->f0x318_f32;
                            }
                        }
                    }
                L_b61:
                    if (v47 > 0.0f) {
                        if (1.0f > v47) {
                            v54 = this->f0x128_f32;
                            v55 = 1.0f - v47;
                            if (!(v54 > 0.0f)) {
                                v56 = as_f32(as_u32(f32_max_x86(0.0f, as_f32((uint32_t)((uint128_t)as_u32(v54) ^ 0x80000000)) - v47)) ^ 0x80000000) / v55;
                                this->f0x128_f32 = v56;
                            } else {
                                v57 = f32_max_x86(0.0f, v54 - v47) / v55;
                                this->f0x128_f32 = v57;
                            }
                        }
                    }
                }
                v58 = this->f0x128_32;
                if (v30->f0x18_8 == 2) {
                    v58 = v58 ^ 0x80000000;
                    this->f0x128_32 = v58;
                }
                v59 = v28->f0x14_f32;
                if (v59 > 0.0f) {
                    v60 = v59 * v1 * 100.0f * as_f32((uint32_t)v58);
                    this->f0x128_f32 = v60;
                    v58 = (uint128_t)as_u32(v60);
                }
                this->vt->vf90(this, v35, v58) /* likely */;
                this->f0x128_32 = v36;
            }
        }
    L_b80:
        v61 = v30->f0x28_32;
        v62 = v61 == 0;
        if ((v62 ? 0 : v61 - 1) == 0) goto continue_b86;
        if (v62) {
            v63 = (uint64_t)&g_141a682c0;
        } else {
            v63 = v30->f0x20_64;
        }
        sub_1409d1f50(this, v63, *(uint64_u *)&g_1422b1420) /* likely */;
    continue_b86:
        v27 = v27 - 1;
    } while (v27 > -1);
    return 1;
}
