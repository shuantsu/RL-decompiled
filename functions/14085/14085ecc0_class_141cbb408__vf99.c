/* class_141cbb408::vf99 @ 0x14085ecc0
 * name: class_141cbb408::vf99 (vtable); C name class_141cbb408__vf99
 * 960 bytes, 57 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ed22 sub_140876610
 *   0x14085ed36 sub_140876610
 *   0x14085eda0 sub_1405b61e0
 *   0x14085edac sub_1405ba710
 *   0x14085edf4 sub_1405b6500
 *   0x14085ee00 sub_1405ba910
 *   0x14085eee0 sub_1405b61e0
 *   0x14085eeec sub_1405ba710
 *   0x14085ef34 sub_1405b6500
 *   0x14085ef40 sub_1405ba910
 *   0x14085f00e sqrt (import)
 *   0x14085f02c sub_140324820
 *   0x14085f03f sub_140324820
 * structure: 32 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141cb2a98 g_141cb2a98 arg
 *   0x141cb2a9c g_141cb2a9c arg
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141cbb408 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbb408 vtable_141cbb408 [code]
 * interface:
 *   signature: void class_141cbb408__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbb408; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

struct s_14085ecc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085ecc0_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    uint64_t f0x280_64; /* struct s_14085ecc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ecc0_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085ecc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ecc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ecc0_33) == 136, "");

struct s_14085ecc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085ecc0_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    uint64_t f0x280_64; /* struct s_14085ecc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ecc0_34) == 648, "");

struct s_14085ecc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ecc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ecc0_35) == 136, "");

// 0x14085ecc0 class_141cbb408__vf99 (960 bytes)
// likely: that there is no result (heuristic)
void class_141cbb408__vf99(struct class_141cbb408 *this)
{
    int32_t v1;
    bool v2;
    float v3, v4, v5, v7, v8, v9, v19, v20, v21, v22, v24, v25, v26, v36, v37, v38, v39;
    void *v6, *v13, *v15, *v23, *v30, *v32;
    uint32_t v10, v27;
    uint64_t v11, v28;
    struct s_14085ecc0_32 *v12, *v16, *v18;
    struct s_14085ecc0_33 *v14, *v17;
    struct s_14085ecc0_34 *v29, *v33, *v35;
    struct s_14085ecc0_35 *v31, *v34;
    double v40;
    uint128_t v41;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_140876610(this, &local_98, &g_141cb2a98);
    sub_140876610(this, &local_a8, &g_141cb2a9c);
    v1 = *(uint32_u *)local_90;
    v2 = v1 < 1;
    if (!v2 && *(int32_u *)local_a0 >= 1) {
        if (v2) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
        } else {
            v6 = (void *)local_98;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = 0;
            v11 = (uint32_t)v1;
            do {
                v12 = *(ptr_u *)*(uint64_u *)v6;
                if (v12 == NULL) goto continue_b22;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v13 = *(ptr_u *)&g_1424f7ea8;
                if (v13 != NULL) {
                    v14 = (struct s_14085ecc0_33 *)v12->f0x50_64;
                    if (v14 == NULL) goto continue_b22;
                    while (v14 != v13) {
                        v14 = (struct s_14085ecc0_33 *)v14->f0x80_64;
                        if (v14 == NULL) goto continue_b22;
                    }
                }
                if (*(uint64_u *)&g_1424f7dd8 == 0) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                }
                v15 = *(ptr_u *)&g_1424f7dd8;
                if (v15 == NULL) {
                    v16 = (struct s_14085ecc0_32 *)v12->f0x280_64;
                    v12 = v16 != NULL ? v16 : v12;
                } else {
                    v17 = (struct s_14085ecc0_33 *)v12->f0x50_64;
                    if (v17 != NULL) {
                        while (v17 != v15) {
                            v17 = (struct s_14085ecc0_33 *)v17->f0x80_64;
                            if (v17 == NULL) goto L_b21;
                        }
                        v18 = (struct s_14085ecc0_32 *)v12->f0x280_64;
                        v12 = v18 != NULL ? v18 : v12;
                    }
                }
            L_b21:
                v7 = v7 + v12->f0x90_f32;
                v8 = v8 + v12->f0x94_f32;
                v9 = v9 + v12->f0x98_f32;
                v10 = v10 + 1;
            continue_b22:
                v6 = v6 + 8;
                v11 = v11 - 1;
            } while (v11 != 0);
            this = (struct class_141cbb408 *)shadow_0;
            if ((int32_t)v10 < 1) {
                v3 = v9;
                v4 = v8;
                v5 = v7;
            } else {
                v19 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
                v3 = v9 * v19;
                v4 = v8 * v19;
                v5 = v7 * v19;
            }
        }
        if (*(int32_u *)local_a0 < 1) {
            v20 = 0.0f;
            v21 = 0.0f;
            v22 = 0.0f;
        } else {
            v23 = (void *)local_a8;
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = 0;
            v28 = *(uint32_u *)local_a0;
            do {
                v29 = *(ptr_u *)*(uint64_u *)v23;
                if (v29 == NULL) goto continue_b45;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v30 = *(ptr_u *)&g_1424f7ea8;
                if (v30 != NULL) {
                    v31 = (struct s_14085ecc0_35 *)v29->f0x50_64;
                    if (v31 == NULL) goto continue_b45;
                    while (v31 != v30) {
                        v31 = (struct s_14085ecc0_35 *)v31->f0x80_64;
                        if (v31 == NULL) goto continue_b45;
                    }
                }
                if (*(uint64_u *)&g_1424f7dd8 == 0) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                }
                v32 = *(ptr_u *)&g_1424f7dd8;
                if (v32 == NULL) {
                    v33 = (struct s_14085ecc0_34 *)v29->f0x280_64;
                    v29 = v33 != NULL ? v33 : v29;
                } else {
                    v34 = (struct s_14085ecc0_35 *)v29->f0x50_64;
                    if (v34 != NULL) {
                        while (v34 != v32) {
                            v34 = (struct s_14085ecc0_35 *)v34->f0x80_64;
                            if (v34 == NULL) goto L_b44;
                        }
                        v35 = (struct s_14085ecc0_34 *)v29->f0x280_64;
                        v29 = v35 != NULL ? v35 : v29;
                    }
                }
            L_b44:
                v24 = v24 + v29->f0x90_f32;
                v25 = v25 + v29->f0x94_f32;
                v26 = v26 + v29->f0x98_f32;
                v27 = v27 + 1;
            continue_b45:
                v23 = v23 + 8;
                v28 = v28 - 1;
            } while (v28 != 0);
            if ((int32_t)v27 < 1) {
                v20 = v26;
                v21 = v25;
                v22 = v24;
            } else {
                v36 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v27));
                v20 = v26 * v36;
                v21 = v25 * v36;
                v22 = v24 * v36;
            }
        }
        v37 = v3 - v20;
        v38 = v4 - v21;
        v39 = v5 - v22;
        v40 = (double)(v39 * v39 + v38 * v38 + v37 * v37);
        if (0.0 > v40) {
            v41 = sqrt(v40) /* likely */;
        } else {
            v41 = v_fsqrt64x2((uint128_t)as_u64(v40));
        }
        this->f0x160_f32 = (float)as_f64((uint64_t)v41);
    }
    if (local_a8 != 0) {
        sub_140324820(local_a8) /* likely */;
    }
    if (local_98 != 0) {
        sub_140324820(local_98) /* likely */;
    }
    return;
}
