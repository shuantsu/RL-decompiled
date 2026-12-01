/* class_141cc8528::vf99 @ 0x140863080
 * name: class_141cc8528::vf99 (vtable); C name class_141cc8528__vf99
 * 1582 bytes, 68 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408630ca sub_140876610
 *   0x140863118 sub_1405b61e0
 *   0x140863124 sub_1405ba710
 *   0x14086315b (indirect)
 *   0x140863175 sub_1405b6500
 *   0x140863181 sub_1405ba910
 *   0x1408631f6 sub_140324c10
 *   0x14086320f sub_140876610
 *   0x140863258 sub_1405b61e0
 *   0x140863264 sub_1405ba710
 *   0x14086329b (indirect)
 *   0x1408632b5 sub_1405b6500
 *   0x1408632c1 sub_1405ba910
 *   0x14086335e sub_14036c520
 *   0x14086341d sub_14036c520
 *   0x140863546 sub_14073d160
 *   0x1408635ac sqrt (import)
 *   0x14086363e sqrt (import)
 *   0x14086367d sub_140324820
 * structure: 41 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb3e18 u"Start"
 *   0x141cb3e28 u"End"
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cc8528 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc8528 vtable_141cc8528 [code]
 * interface:
 *   signature: void class_141cc8528__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc8528; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_8, f0x160_32, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_64, f0x190_32, f0x194_64, f0x19c_32 */

struct s_140863080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140863080_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    uint64_t f0x280_64; /* struct s_140863080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863080_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140863080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863080_33) == 136, "");

struct s_140863080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140863080_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    uint64_t f0x280_64; /* struct s_140863080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863080_34) == 648, "");

struct s_140863080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863080_35) == 136, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140863080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863080_36) == 108, "");

// 0x140863080 class_141cc8528__vf99 (1582 bytes)
// likely: that there is no result (heuristic)
void class_141cc8528__vf99(struct class_141cc8528 *this)
{
    void *v1, *v6, *v8, *v11, *v16, *v18;
    int32_t v2, v10, v12, v20;
    struct s_140863080_32 *v3, *v5;
    uint32_t v4, v14, v23, v25;
    struct s_140863080_33 *v7, *v9;
    struct s_140863080_34 *v13, *v15;
    struct s_140863080_35 *v17, *v19;
    uint64_t v21, v22, v32, v42, v52, v53;
    bool v24;
    float v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48,
        v49;
    uint128_t v40, v41, v50, v51;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;

    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    sub_140876610(this, &local_e8, u"Start");
    v1 = (void *)local_e8;
    v2 = *(uint32_u *)local_e0;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v3 = NULL;
        v4 = 0;
        while (v3 == NULL) {
            v5 = *(ptr_u *)*(uint64_u *)v1;
            if (v5 == NULL) goto continue_b21;
            if (*(uint64_u *)&g_1424f7ea8 == (uint64_t)v3) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v6 = *(ptr_u *)&g_1424f7ea8;
            if (v6 != NULL) {
                v7 = (struct s_140863080_33 *)v5->f0x50_64;
                if (v7 == NULL) goto continue_b21;
                while (v7 != v6) {
                    v7 = (struct s_140863080_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b21;
                }
            }
            if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ != 0) goto continue_b21;
            v8 = *(ptr_u *)&g_1424f7dd8;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v8 = *(ptr_u *)&g_1424f7dd8;
            }
            if (v8 != NULL) {
                v9 = (struct s_140863080_33 *)v5->f0x50_64;
                if (v9 == NULL) {
                    v3 = v5;
                    goto continue_b21;
                }
                while (v9 != v8) {
                    v9 = (struct s_140863080_33 *)v9->f0x80_64;
                    if (v9 == NULL) {
                        v3 = v5;
                        goto continue_b21;
                    }
                }
            }
            v3 = (struct s_140863080_32 *)v5->f0x280_64;
            if (v3 == NULL) {
                v3 = v5;
            }
        continue_b21:
            v10 = v4 + 1;
            if (v10 >= v2) break;
            v1 = v1 + 8;
            v4 = v10;
        }
        v1 = (void *)local_e8;
    }
    *(uint32_u *)local_e0 = 0;
    if (*(uint32_u *)&local_e0[4] != 0) {
        *(uint32_u *)&local_e0[4] = 0;
        if (v1 != NULL) {
            local_e8 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_140876610(this, &local_e8, u"End");
    v11 = (void *)local_e8;
    v12 = *(uint32_u *)local_e0;
    if (v12 < 1) {
        v13 = NULL;
    } else {
        v13 = NULL;
        v14 = 0;
        while (v13 == NULL) {
            v15 = *(ptr_u *)*(uint64_u *)v11;
            if (v15 == NULL) goto continue_b47;
            if (*(uint64_u *)&g_1424f7ea8 == (uint64_t)v13) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v16 = *(ptr_u *)&g_1424f7ea8;
            if (v16 != NULL) {
                v17 = (struct s_140863080_35 *)v15->f0x50_64;
                if (v17 == NULL) goto continue_b47;
                while (v17 != v16) {
                    v17 = (struct s_140863080_35 *)v17->f0x80_64;
                    if (v17 == NULL) goto continue_b47;
                }
            }
            if ((uint32_t)VCALL(v15, 14)(v15) /* likely */ != 0) goto continue_b47;
            v18 = *(ptr_u *)&g_1424f7dd8;
            if (v18 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v18 = *(ptr_u *)&g_1424f7dd8;
            }
            if (v18 != NULL) {
                v19 = (struct s_140863080_35 *)v15->f0x50_64;
                if (v19 == NULL) {
                    v13 = v15;
                    goto continue_b47;
                }
                while (v19 != v18) {
                    v19 = (struct s_140863080_35 *)v19->f0x80_64;
                    if (v19 == NULL) {
                        v13 = v15;
                        goto continue_b47;
                    }
                }
            }
            v13 = (struct s_140863080_34 *)v15->f0x280_64;
            if (v13 == NULL) {
                v13 = v15;
            }
        continue_b47:
            v20 = v14 + 1;
            if (v20 >= v12) break;
            v11 = v11 + 8;
            v14 = v20;
        }
        v11 = (void *)local_e8;
    }
    if (v3 == NULL) {
        v21 = this->f0x100_64 + 32;
        *(uint32_u *)v21 = *(uint32_u *)v21 | 1;
    } else if (v13 == NULL) {
        v22 = this->f0x100_64 + 32;
        *(uint32_u *)v22 = *(uint32_u *)v22 | 1;
    } else {
        v23 = this->f0x160_32;
        v24 = (v23 & 1) != 0;
        if (v24 || ((uint8_t)v23 & 2) != 0) {
            v25 = (uint32_t)-(int32_t)v24 & 0x20bf;
            sub_14036c520(&local_b8, (void *)v3 + 156, &g_1423e7980);
            v26 = this->f0x178_f32;
            v27 = this->f0x174_f32;
            v28 = this->f0x170_f32;
            local_d8 = as_u32(v28 * as_f32(local_b8) + v27 * *(float_u *)local_a8 + v26 * *(float_u *)local_98 + *(float_u *)local_88 + v3->f0x90_f32);
            local_d4 = as_u32(v28 * as_f32(local_b4) + v27 * *(float_u *)&local_a8[4] + v26 * *(float_u *)&local_98[4] + *(float_u *)&local_88[4] + v3->f0x94_f32);
            local_d0 = as_u32(v28 * *(float_u *)local_b0 + v27 * *(float_u *)&local_a8[8] + v26 * as_f32(local_90) + *(float_u *)&local_88[8] + v3->f0x98_f32);
            sub_14036c520(&local_b8, (void *)v13 + 156, &g_1423e7980);
            v29 = this->f0x184_f32;
            v30 = this->f0x180_f32;
            v31 = this->f0x17c_f32;
            local_c8 = as_u32(v31 * as_f32(local_b8) + v30 * *(float_u *)local_a8 + v29 * *(float_u *)local_98 + *(float_u *)local_88 + v13->f0x90_f32);
            local_c4 = as_u32(v31 * as_f32(local_b4) + v30 * *(float_u *)&local_a8[4] + v29 * *(float_u *)&local_98[4] + *(float_u *)&local_88[4] + v13->f0x94_f32);
            local_c0 = as_u32(v31 * *(float_u *)local_b0 + v30 * *(float_u *)&local_a8[8] + v29 * as_f32(local_90) + *(float_u *)&local_88[8] + v13->f0x98_f32);
            *(uint64_u *)local_b0 = 0;
            *(uint128_u *)local_a8 = 0;
            *(uint64_u *)local_98 = 0;
            local_90 = 0;
            local_8c = 0xffffffff;
            *(uint128_u *)local_88 = 0;
            local_78 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0xffffffff;
            local_54 = 0;
            sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_b8, v3, &local_c8, &local_d8, (this->f0x160_8 & 2) == 0 ? v25 : v25 | 0x2086, (void *)this + 356, 0);
            v32 = *(uint64_u *)local_b0;
            if (v32 == 0) {
                this->f0x188_64 = 0;
                v33 = as_f32(local_c0);
                v34 = as_f32(local_d0) - v33;
                v35 = as_f32(local_c4);
                v36 = as_f32(local_d4) - v35;
                v37 = as_f32(local_d8) - as_f32(local_c8);
                v38 = v34 * v34;
                v39 = v37 * v37 + v36 * v36 + v38;
                v40 = v_fconvert32to64x2((uint64_t)as_u32(v39));
                if (0.0 > as_f64((uint64_t)v40)) {
                    v41 = sqrt(v40, v39, v38) /* likely */;
                } else {
                    v41 = v_fsqrt64x2(v40);
                }
                this->f0x190_f32 = (float)as_f64((uint64_t)v41);
                this->f0x194_64 = ((uint64_t)as_u32(v35) << 32) | local_c8;
                this->f0x19c_f32 = v33;
                v42 = this->f0x100_64 + 32;
                *(uint32_u *)v42 = *(uint32_u *)v42 | 1;
            } else {
                this->f0x188_64 = v32;
                v43 = *(float_u *)&local_a8[8];
                v44 = v43 - as_f32(local_d0);
                v45 = *(float_u *)&local_a8[4];
                v46 = v45 - as_f32(local_d4);
                v47 = *(float_u *)local_a8 - as_f32(local_d8);
                v48 = v44 * v44;
                v49 = v47 * v47 + v46 * v46 + v48;
                v50 = v_fconvert32to64x2((uint64_t)as_u32(v49));
                if (0.0 > as_f64((uint64_t)v50)) {
                    v51 = sqrt(v50, v49, v48) /* likely */;
                } else {
                    v51 = v_fsqrt64x2(v50);
                }
                this->f0x190_f32 = (float)as_f64((uint64_t)v51);
                this->f0x194_64 = ((uint64_t)as_u32(v45) << 32) | *(uint32_u *)local_a8;
                this->f0x19c_f32 = v43;
                v52 = this->f0x100_64 + 104;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
            }
        } else {
            v53 = this->f0x100_64 + 32;
            *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
        }
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
