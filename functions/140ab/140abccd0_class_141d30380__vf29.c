/* class_141d30380::vf29 @ 0x140abccd0
 * name: class_141d30380::vf29 (vtable); C name class_141d30380__vf29
 * 1759 bytes, 85 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abcd0f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abcd91 sqrt (import)
 *   0x140abcdad sqrt (import)
 *   0x140abcde7 (indirect)
 *   0x140abce86 (indirect)
 *   0x140abceee sub_140b268b0
 *   0x140abcefa sub_140b2b830
 *   0x140abcf37 (indirect)
 *   0x140abd06b (indirect)
 *   0x140abd0ba (indirect)
 *   0x140abd123 (indirect)
 *   0x140abd18b sub_140b268b0
 *   0x140abd197 sub_140b2b830
 *   0x140abd1d4 (indirect)
 *   0x140abd32b (indirect)
 *   0x140abd35b (indirect)
 * structure: 44 ifs, 0 switches, 8 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d30380 (slot 29, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 29 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 29 of 0x141d30380 vtable_141d30380 [code]
 *   slot 29 of 0x141d30540 vtable_141d30540 [code]
 *   slot 29 of 0x141d30700 vtable_141d30700 [code]
 *   slot 29 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 29 of 0x141d39258 vtable_141d39258 [code]
 *   slot 29 of 0x141d39418 vtable_141d39418 [code]
 *   slot 29 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 29 of 0x141d39798 vtable_141d39798 [code]
 *   slot 29 of 0x141d39978 vtable_141d39978 [code]
 *   slot 29 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf29(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32 */

struct s_140abccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140abccd0_35 * */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_32) == 180, "");

struct s_140abccd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_33) == 132, "");

struct s_140abccd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_34) == 180, "");

struct s_140abccd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140abccd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140abccd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140abccd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_36) == 136, "");

struct s_140abccd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_37) == 97, "");

struct s_140abccd0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_38) == 97, "");

struct s_140abccd0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_39) == 12, "");

struct s_140abccd0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abccd0_40) == 12, "");

// 0x140abccd0 class_141d30380__vf29 (1759 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf29(struct class_141d30380 *this, uint128_t a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140abccd0_40 *v1;
    struct s_140abccd0_39 *v2;
    struct s_140abccd0_32 *v3;
    uint128_t v4, v8, v9, v11, v19;
    bool v5;
    float v6;
    int32_t v7, v25, v27, v39, v45, v47, v55, v59, v71, v77;
    double v10, v12;
    uint64_t v13, v14, v24, v28, v36, v42, v44, v48, v53, v54, v60, v68, v74, v76;
    struct s_140abccd0_33 *v15, *v57;
    void *v16, *v20, *v22, *v38, *v40, *v43, *v46, *v49, *v51, *v70, *v72, *v75;
    struct s_140abccd0_34 *v17, *v58;
    uint32_t v18, v29, v30, v31, v32, v33, v34, v35, v37, v41, v61, v62, v63, v64, v65, v66, v67, v69,
        v73;
    struct s_140abccd0_35 *v21, *v50;
    struct s_140abccd0_36 *v23, *v52;
    struct s_140abccd0_37 *v26;
    struct s_140abccd0_38 *v56;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140abccd0_40 *)a5;
    v2 = (struct s_140abccd0_39 *)a6;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = (struct s_140abccd0_32 *)this->f0x20_64;
    if (a3 <= 0 && a4 < 1) {
        return;
    }
    v4 = v_sitof32x4((uint128_t)(uint32_t)a3);
    v5 = a3 < 1;
    if (v5) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)a2) / as_f32((uint32_t)v4);
    }
    v7 = a3 + a4 + this->f0x124_32;
    if (v7 >= (int32_t)this->f0x128_32) {
        v8 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            v9 = sqrt(v8, (void *)this + 292) /* likely */;
        } else {
            v9 = v_fsqrt64x2(v8);
        }
        v10 = (double)(float)as_f64((uint64_t)v9);
        if (0.0 > v10) {
            sqrt(insert128(v9, as_u64(v10), 0, 64), 0.0, /*out xmm0*/ &v11) /* likely */;
            v12 = as_f64((uint64_t)v11);
        } else {
            v12 = f64_sqrt(v10);
        }
        v13 = (uint64_t)this->vt->vf6;
        if (!(0.05f > as_f32((uint32_t)a2))) {
            v14 = 0;
        } else {
            v14 = 1;
        }
        if ((uint32_t)((fn_t)v13)(this, f32_to_i32_trunc((float)v12 + 1.0f) + v7, v14) /* likely */ != 1) {
            return;
        }
    }
    v15 = (struct s_140abccd0_33 *)this->f0x8_64;
    if ((int32_t)v15->f0x80_32 >= 1) {
        v16 = (void *)v15->f0x78_64;
        *(uint32_u *)shadow_0 = 0;
        v17 = *(ptr_u *)v16;
        if (!v5) {
            v18 = 0;
            do {
                v19 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)v18)) * v6), 0, 32);
                v20 = (void *)((int32_t)(*(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1)) * this->f0x120_32) + this->f0x58_64);
                this->vt->vf30(this, v20) /* likely */;
                *(uint64_u *)(v20 + 16) = v1->f0x0_64;
                *(uint32_u *)(v20 + 24) = v1->f0x8_32;
                *(uint64_u *)(v20 + 32) = v2->f0x0_64;
                *(uint32_u *)(v20 + 40) = v2->f0x8_32;
                *(uint64_u *)(v20 + 48) = v2->f0x0_64;
                *(uint32_u *)(v20 + 56) = v2->f0x8_32;
                v21 = (struct s_140abccd0_35 *)v3->f0x80_64;
                if (v21 != NULL) {
                    v22 = *(ptr_u *)&g_142508f98;
                    if (v22 == NULL) {
                        *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                        sub_140b2b830();
                        v22 = *(ptr_u *)&g_142508f98;
                        if (v22 == NULL) goto L_b29;
                    }
                    v23 = (struct s_140abccd0_36 *)v21->f0x50_64;
                    while (v23 != NULL) {
                        if (v23 == v22) goto L_b29;
                        v23 = (struct s_140abccd0_36 *)v23->f0x80_64;
                    }
                    v21 = NULL;
                L_b29:
                    VCALL(v21, 78)(v21, this, this->f0x28_32, v19) /* likely */;
                }
                if ((int32_t)v3->f0xb0_32 < 1) goto continue_b48;
                v24 = 0;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + v3->f0xa8_64);
                    if (v25 >= (int32_t)v17->f0xb0_32) goto continue_b46;
                    v27 = this->f0xb0_32;
                    v28 = *(uint64_u *)(v24 + v17->f0xa8_64);
                    if (v27 != 0) {
                        v29 = ((uint32_t)v28 << 8) ^ (0x9e3779b9 - (uint32_t)v28);
                        v30 = -(uint32_t)(v29 + v28) ^ (v29 >> 13);
                        v31 = ((uint32_t)v28 - v30 - v29) ^ (v30 >> 12);
                        v32 = (v29 - v31 - v30) ^ (v31 << 16);
                        v33 = (v30 - v32 - v31) ^ (v32 >> 5);
                        v34 = (v31 - v33 - v32) ^ (v33 >> 3);
                        v35 = (v34 << 10) ^ (v32 - v34 - v33);
                        v36 = this->f0xa8_64;
                        v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)this + 160 : 0) | v36) + ((((int32_t)(v33 - v35 - v34) ^ ((uint64_t)v35 >> 15)) & ((int64_t)v27 - 1)) << 2));
                        if (v37 != -1) {
                            v38 = (void *)this->f0x68_64;
                            v39 = v37;
                            for (;;) {
                                v40 = v38 + (int64_t)v39 * 24;
                                if (*(uint64_u *)v40 == v28) goto L_b41;
                                v41 = *(uint32_u *)(v40 + 16);
                                if (v41 == -1) break;
                                v39 = v41;
                            }
                        }
                    }
                    v40 = NULL;
                L_b41:
                    v42 = v40 == NULL ? 0 : (uint64_t)v40 + 8;
                    if ((v26->f0x60_8 & 0x40) == 0) goto continue_b46;
                    v43 = (void *)v26->f0x0_64;
                    if (v42 == 0) {
                        v44 = 0;
                    } else {
                        v44 = *(uint32_u *)v42;
                    }
                    VTCALL(v43, 78)(v26, this, v44, v19) /* likely */;
                continue_b46:
                    v45 = v25 + 1;
                    v24 = v24 + 8;
                    v25 = v45;
                } while (v25 < (int32_t)v3->f0xb0_32);
            continue_b48:
                v46 = (void *)(uint64_t)this->vt;
                v47 = *(uint32_u *)shadow_0 + 1;
                *(uint32_u *)shadow_0 = v47;
                ((struct class_141d30380_vtbl *)v46)->vf32(this, v20, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v47)) / as_f32((uint32_t)v4)), 0, 32), v19) /* likely */;
                this->f0x124_32 = this->f0x124_32 + 1;
                v18 = v47;
            } while ((int32_t)v18 < a3);
        }
    }
    if (a4 < 1) {
        return;
    }
    v48 = (uint32_t)a4;
    *(uint64_u *)shadow_0 = v48;
    do {
        v49 = (void *)((int32_t)(*(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1)) * this->f0x120_32) + this->f0x58_64);
        this->vt->vf30(this, v49) /* likely */;
        *(uint64_u *)(v49 + 16) = v1->f0x0_64;
        *(uint32_u *)(v49 + 24) = v1->f0x8_32;
        *(uint64_u *)(v49 + 32) = v2->f0x0_64;
        *(uint32_u *)(v49 + 40) = v2->f0x8_32;
        *(uint64_u *)(v49 + 48) = v2->f0x0_64;
        *(uint32_u *)(v49 + 56) = v2->f0x8_32;
        v50 = (struct s_140abccd0_35 *)v3->f0x80_64;
        if (v50 != NULL) {
            v51 = *(ptr_u *)&g_142508f98;
            if (v51 == NULL) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                v51 = *(ptr_u *)&g_142508f98;
                if (v51 == NULL) goto L_b59;
            }
            v52 = (struct s_140abccd0_36 *)v50->f0x50_64;
            while (v52 != NULL) {
                if (v52 == v51) goto L_b59;
                v52 = (struct s_140abccd0_36 *)v52->f0x80_64;
            }
            v50 = NULL;
        L_b59:
            VCALL(v50, 78)(v50, this, this->f0x28_32, 0.0) /* likely */;
        }
        if ((int32_t)v3->f0xb0_32 < 1) {
            v53 = v48;
            goto continue_b79;
        }
        v54 = 0;
        v55 = 0;
        do {
            v56 = *(ptr_u *)(v54 + v3->f0xa8_64);
            v57 = (struct s_140abccd0_33 *)this->f0x8_64;
            if ((int32_t)v57->f0x80_32 < 1) goto continue_b77;
            v58 = *(ptr_u *)v57->f0x78_64;
            if (v55 >= (int32_t)v58->f0xb0_32) goto continue_b77;
            v59 = this->f0xb0_32;
            v60 = *(uint64_u *)(v54 + v58->f0xa8_64);
            if (v59 != 0) {
                v61 = ((uint32_t)v60 << 8) ^ (0x9e3779b9 - (uint32_t)v60);
                v62 = -(uint32_t)(v61 + v60) ^ (v61 >> 13);
                v63 = ((uint32_t)v60 - v62 - v61) ^ (v62 >> 12);
                v64 = (v61 - v63 - v62) ^ (v63 << 16);
                v65 = (v62 - v64 - v63) ^ (v64 >> 5);
                v66 = (v63 - v65 - v64) ^ (v65 >> 3);
                v67 = (v66 << 10) ^ (v64 - v66 - v65);
                v68 = this->f0xa8_64;
                v69 = *(uint32_u *)(((v68 == 0 ? (uint64_t)this + 160 : 0) | v68) + ((((int32_t)(v65 - v67 - v66) ^ ((uint64_t)v67 >> 15)) & ((int64_t)v59 - 1)) << 2));
                if (v69 != -1) {
                    v70 = (void *)this->f0x68_64;
                    v71 = v69;
                    for (;;) {
                        v72 = v70 + (int64_t)v71 * 24;
                        if (*(uint64_u *)v72 == v60) goto L_b72;
                        v73 = *(uint32_u *)(v72 + 16);
                        if (v73 == -1) break;
                        v71 = v73;
                    }
                }
            }
            v72 = NULL;
        L_b72:
            v74 = v72 == NULL ? 0 : (uint64_t)v72 + 8;
            if ((v56->f0x60_8 & 0x40) == 0) goto continue_b77;
            v75 = (void *)v56->f0x0_64;
            if (v74 == 0) {
                v76 = 0;
            } else {
                v76 = *(uint32_u *)v74;
            }
            VTCALL(v75, 78)(v56, this, v76, 0.0) /* likely */;
        continue_b77:
            v77 = v55 + 1;
            v54 = v54 + 8;
            v55 = v77;
        } while (v55 < (int32_t)v3->f0xb0_32);
        v53 = *(uint64_u *)shadow_0;
    continue_b79:
        this->vt->vf32(this, v49, 0.0, 0.0) /* likely */;
        this->f0x124_32 = this->f0x124_32 + 1;
        v48 = v53 - 1;
        *(uint64_u *)shadow_0 = v48;
    } while (v53 != 1);
    return;
}
