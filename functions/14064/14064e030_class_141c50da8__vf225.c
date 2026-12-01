/* class_141c50da8::vf225 @ 0x14064e030
 * name: class_141c50da8::vf225 (vtable); C name class_141c50da8__vf225
 * 1248 bytes, 64 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064e074 sub_14064e750
 *   0x14064e148 sub_140657a20
 *   0x14064e169 sub_140386ae0
 *   0x14064e18b sub_140386ae0
 *   0x14064e1fd sub_140377940
 *   0x14064e25a sub_140324c10
 *   0x14064e26f sub_140650e30
 *   0x14064e297 (indirect)
 *   0x14064e2df (indirect)
 *   0x14064e3e4 sub_140324c10
 *   0x14064e414 (indirect)
 *   0x14064e454 (indirect)
 *   0x14064e498 (indirect)
 *   0x14064e4d4 (indirect)
 * structure: 35 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c50ac8 u"MANTLEUP"
 *   0x141c50ae0 u"MANTLE"
 *   0x141c50af0 u"COVERSLIPLEFT"
 *   0x141c50b10 u"COVERSLIPRIGHT"
 *   0x141c50b30 u"SWATTURNLEFT"
 *   0x141c50b50 u"SWATTURNRIGHT"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * class: class_141c50da8 (slot 225, introduced)
 * vtable slots:
 *   slot 225 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: void class_141c50da8__vf225(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c50da8::vf224 at 0x14064dfea, through class_141c50da8::vf225
 * virtual caller (likely): class_141c50da8::vf224 at 0x14064e01c, through class_141c50da8::vf225
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x9c_64, f0xa4_32, f0x388_8, f0x390_64, f0x398_32 */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14064e030 class_141c50da8__vf225 (1248 bytes)
// likely: that there is no result (heuristic)
void class_141c50da8__vf225(struct class_141c50da8 *this, void *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v20, v23, v27, v38, v45, v48;
    void *v3, *v12, *v18, *v19, *v36, *v37;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v21, v22, v24, v25, v26, v28, v29, v30, v32, v33, v39,
        v40, v41, v42, v43, v44, v46, v47, v49;
    int64_t v13;
    struct s_140386ae0_1 *v14;
    struct s_140386ae0_1 *v15;
    uint128_t v16, v17;
    uint8_t v31, v35;
    int32_t v34;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (int64_t)a3 * 152;
    v2 = v1 + this->f0x390_64;
    v3 = (void *)(v2 + 144);
    if ((*(uint8_t *)v3 & 4) == 0) {
        if ((uint32_t)sub_14064e750(this, (uint32_t)a3) == 0) {
            v4 = *(uint32_u *)v3 & 0xfffffff7;
            v5 = 0;
            goto L_b5;
        }
    }
    v6 = *(uint32_u *)v3;
    v4 = v6 | 8;
    if ((v6 >> 14) & 1) {
        v5 = 16;
    } else {
        v5 = 0;
    }
L_b5:
    v7 = (v4 & 0xffffffef) | v5;
    v8 = ((v7 & 0x10008) == 0x10008 ? (uint32_t)32 : 0) | (v7 & 0xffffffdf);
    *(uint32_u *)v3 = v8;
    if ((this->f0x388_8 & 0x20) != 0) {
        v9 = 0;
    } else if ((v8 & 0x20001) != 0x20001) {
        v9 = 0;
    } else if (a3 == 0) {
        v9 = 1024;
    } else {
        v9 = 0;
    }
    v10 = (v8 & 0xfffffbff) | v9;
    *(uint32_u *)v3 = v10;
    if ((this->f0x388_8 & 0x20) != 0) {
        v11 = 0;
        v12 = (void *)this + 920;
    } else if ((v10 & 0x20002) != 0x20002) {
        v11 = 0;
        v12 = (void *)this + 920;
    } else if ((uint32_t)a3 != this->f0x398_32 - 1) {
        v11 = 0;
        v12 = (void *)this + 920;
    } else {
        v11 = 2048;
        v12 = (void *)this + 920;
    }
    *(uint32_u *)v3 = (v10 & 0xfffff7ff) | v11;
    v13 = (uint32_t)a3;
    sub_140657a20(this, local_58, (uint32_t)a3);
    if (a3 < 0 || a3 >= *(int32_u *)v12) {
        local_68 = this->f0x9c_64;
        local_60 = this->f0xa4_32;
    } else {
        v14 = (struct s_140386ae0_1 *)sub_140386ae0((void *)this + 156, local_48);
        v15 = (struct s_140386ae0_1 *)sub_140386ae0(this->f0x390_64 + (v1 + 28), local_38);
        v16 = *(uint128_u *)v14;
        v17 = *(uint128_u *)v15;
        *(uint128_u *)local_58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v17), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_shuffle32x4(v16, v16, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 3, 4, 5), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_shuffle32x4(v16, v16, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
        sub_140377940(&local_68, local_58);
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        *(uint32_u *)(v2 + 136) = 0;
        v18 = (void *)(v2 + 140);
        if (*(uint32_u *)v18 != 0) {
            *(uint32_u *)v18 = 0;
            v19 = (void *)(v2 + 128);
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                *(uint64_u *)v19 = sub_140324c10(v20, 0, 8) /* likely */;
            }
        }
        sub_140650e30(a2, this, (uint32_t)a3);
    }
    v21 = *(uint32_u *)v3;
    if (((uint8_t)v21 & 0x20) == 0) {
        v22 = v21;
    } else {
        v23 = VCALL(a2, 267)(a2, u"MANTLEUP", this, v13, a4) /* likely */;
        v24 = *(uint32_u *)v3;
        v25 = ((((uint32_t)v23 << 5) ^ v24) & 0x20) ^ v24;
        *(uint32_u *)v3 = v25;
        if (((uint8_t)v23 & 1) == 0) {
            v22 = v25;
        } else {
            v26 = v25 & 0xffffffef;
            *(uint32_u *)v3 = v26;
            v22 = v26;
        }
    }
    if (((uint8_t)v22 & 0x10) != 0) {
        v27 = VCALL(a2, 267)(a2, u"MANTLE", this, v13, a4) /* likely */;
        v28 = *(uint32_u *)v3;
        v29 = ((((uint32_t)v27 << 4) ^ v28) & 0x10) ^ v28;
        *(uint32_u *)v3 = v29;
        v22 = v29;
    }
    if ((v22 & 0x8001) != 0x8001) {
        v30 = 0;
    } else if ((this->f0x388_8 & 0x60) != 0) {
        v30 = 0;
    } else if (a3 >= (int32_t)this->f0x398_32) {
        v30 = 0;
    } else if (a3 < 1 || (*(uint32_u *)(v1 + this->f0x390_64 - 8) & 0x1000) == 0) {
        v31 = *(uint8_t *)(v2 + 13);
        if (v31 == 1 || v31 == 2) {
            v30 = 256;
        } else {
            v30 = 0;
        }
    } else {
        v30 = 0;
    }
    v32 = (v22 & 0xfffffeff) | v30;
    *(uint32_u *)v3 = v32;
    if ((v32 & 0x8002) != 0x8002) {
        v33 = 0;
    } else if ((this->f0x388_8 & 0x60) != 0) {
        v33 = 0;
    } else {
        v34 = this->f0x398_32;
        if (a3 == v34 - 1 || a3 >= v34 || (*(uint32_u *)(v1 + this->f0x390_64 + 296) & 0x1000) == 0) {
            v35 = *(uint8_t *)(v2 + 13);
            if (v35 == 1 || v35 == 2) {
                v33 = 512;
            } else {
                v33 = 0;
            }
        } else {
            v33 = 0;
        }
    }
    *(uint32_u *)v3 = (v32 & 0xfffffdff) | v33;
    *(uint32_u *)(v2 + 120) = 0;
    v36 = (void *)(v2 + 124);
    if (*(uint32_u *)v36 != 0) {
        *(uint32_u *)v36 = 0;
        v37 = (void *)(v2 + 112);
        v38 = *(uint64_u *)v37;
        if (v38 != 0) {
            *(uint64_u *)v37 = sub_140324c10(v38, 0, 8) /* likely */;
        }
    }
    v39 = *(uint32_u *)v3;
    if ((v39 & 0x100) == 0) {
        v40 = v39;
    } else {
        if (((uint8_t)v39 & 0x40) != 0) {
            v41 = 256;
        } else if ((uint32_t)VCALL(a2, 267)(a2, u"COVERSLIPLEFT", this, v13, a4) /* likely */ != 0) {
            v41 = 256;
        } else {
            v41 = 0;
        }
        v42 = (*(uint32_u *)v3 & 0xfffffeff) | v41;
        *(uint32_u *)v3 = v42;
        v40 = v42;
    }
    if ((v40 & 0x200) != 0) {
        if ((int8_t)v40 < 0) {
            v43 = 512;
        } else if ((uint32_t)VCALL(a2, 267)(a2, u"COVERSLIPRIGHT", this, v13, a4) /* likely */ != 0) {
            v43 = 512;
        } else {
            v43 = 0;
        }
        v44 = (*(uint32_u *)v3 & 0xfffffdff) | v43;
        *(uint32_u *)v3 = v44;
        v40 = v44;
    }
    *(uint32_u *)(v2 + 104) = 0xffffffff;
    if ((v40 >> 10) & 1) {
        v45 = VCALL(a2, 267)(a2, u"SWATTURNLEFT", this, v13, a4) /* likely */;
        v46 = *(uint32_u *)v3;
        v47 = ((((uint32_t)v45 << 10) ^ v46) & 0x400) ^ v46;
        *(uint32_u *)v3 = v47;
        v40 = v47;
    }
    if ((v40 >> 11) & 1) {
        v48 = VCALL(a2, 267)(a2, u"SWATTURNRIGHT", this, v13, a4) /* likely */;
        v49 = *(uint32_u *)v3;
        *(uint32_u *)v3 = ((((uint32_t)v48 << 11) ^ v49) & 0x800) ^ v49;
    }
    return;
}
