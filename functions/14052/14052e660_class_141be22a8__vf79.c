/* class_141be22a8::vf79 @ 0x14052e660
 * name: class_141be22a8::vf79 (vtable); C name class_141be22a8__vf79
 * 1221 bytes, 40 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052e6c9 sub_14094d1d0
 *   0x14052e6d6 sub_14094b9d0
 *   0x14052e740 sub_1402d7bd0
 *   0x14052e764 sub_140324c10
 *   0x14052e82b sub_1402f0540
 *   0x14052e881 sqrt (import)
 *   0x14052e8a7 sub_140bbc4b0
 *   0x14052e8ff sqrt (import)
 *   0x14052e91c sub_1402f01f0
 *   0x14052e93e sub_1402f01f0
 *   0x14052e984 sqrt (import)
 *   0x14052e9d4 sub_1402f01f0
 *   0x14052ead6 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141be22a8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141be22a8 vtable_141be22a8 [code]
 * interface:
 *   signature: void class_141be22a8__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be22a8; /* likely: a class, its layout is in types.h */

struct s_14052e660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e660_1) == 312, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14052e660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e660_32) == 12, "");

struct s_14052e660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e660_33) == 617, "");

struct s_14052e660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e660_34) == 113, "");

struct s_1402f0540_0; /* likely: accessed elsewhere (types.h) */

struct s_140bbc4b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14052e660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e660_35) == 156, "");

// 0x14052e660 class_141be22a8__vf79 (1221 bytes)
// likely: that there is no result (heuristic)
void class_141be22a8__vf79(struct class_141be22a8 *this, struct s_14052e660_1 *a2, uint64_t a3, float a4)
{
    int32_t v1, v7, v13;
    struct s_14052e660_32 *v2;
    uint32_t v3, v4, v9, v11, v15;
    void *v5, *v10, *v12, *v22, *v24, *v26, *v28, *v29, *v67, *v68, *v69, *v70, *v71, *v72;
    struct s_14052e660_33 *v6;
    uint64_t v8, v16, v19;
    int64_t v14;
    struct s_14052e660_34 *v17;
    struct s_1402f0540_0 *v18;
    uint128_t v20, v32, v40, v41, v43, v44, v50, v51, v56;
    float v21, v23, v25, v27, v30, v31, v35, v36, v37, v38, v39, v42, v45, v46, v47, v48, v49, v52, v53,
        v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    double v33;
    struct s_14052e660_35 *v34;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    sub_14094b9d0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), &local_e8);
    local_100 = 0;
    local_f8 = 0;
    local_f4 = 0;
    v1 = local_e0;
    v2 = (struct s_14052e660_32 *)local_e8;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)v2->f0x8_32) break;
        v6 = *(ptr_u *)(v2->f0x0_64 + ((int64_t)v1 << 3));
        if ((v6->f0x268_8 & 1) == 0) goto continue_b9;
        v7 = v3 + 1;
        local_f8 = v7;
        if (v7 > (int32_t)v4) {
            v8 = sub_1402d7bd0((uint32_t)v7, v4, 8);
            v4 = v8;
            local_f4 = v8;
            if (v5 != NULL || (int32_t)v8 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v8 << 3), 8) /* likely */;
                local_100 = (uint64_t)v5;
            }
        }
        *(ptr_u *)(v5 + ((int64_t)(int32_t)v3 << 3)) = v6;
        v1 = local_e0;
        v2 = (struct s_14052e660_32 *)local_e8;
        v3 = v7;
    continue_b9:
        v9 = v1 + 1;
        local_e0 = v9;
        v1 = v9;
    }
    if ((int32_t)v3 >= 1) {
        v10 = (void *)a2->f0x58_64;
        local_d0 = (uint64_t)v10;
        v11 = a2->f0x120_32;
        local_108 = v11;
        v12 = (void *)a2->f0x60_64;
        local_c8 = (uint64_t)v12;
        v13 = a2->f0x124_32 - 1;
        local_f0 = v13;
        if (v13 >= 0) {
            v14 = v13;
            v15 = v11;
            do {
                v16 = *(uint16_u *)(v12 + (v14 << 1)) * v15 + (uint64_t)v10;
                if ((*(uint8_t *)(v16 + 92) & 1) != 0) goto continue_b36;
                if ((int32_t)v3 < 1) goto continue_b36;
                local_d8 = (uint64_t)this + 120;
                v17 = (struct s_14052e660_34 *)shadow_0;
                v18 = (struct s_1402f0540_0 *)local_d8;
                v19 = v3;
                do {
                    if ((v17->f0x70_8 & 1) == 0) {
                        v20 = a2->f0x134_32;
                    } else {
                        v20 = *(uint32_u *)(v16 + 12);
                    }
                    v21 = as_f32((uint32_t)sub_1402f0540(v18, v20, 0, 0)) * a4;
                    v22 = (void *)(v16 + 88);
                    v23 = *(float_u *)v22;
                    v24 = (void *)(v16 + 80);
                    v25 = *(float_u *)v24;
                    v26 = (void *)(v16 + 84);
                    v27 = *(float_u *)v26;
                    v28 = (void *)(v16 + 16);
                    local_b8 = *(uint64_u *)v28;
                    v29 = (void *)(v16 + 24);
                    local_b0 = *(uint32_u *)v29;
                    v30 = v25 * v25;
                    v31 = v27 * v27 + v30 + v23 * v23;
                    v32 = v_fconvert32to64x2((uint64_t)as_u32(v31));
                    if (0.0 > as_f64((uint64_t)v32)) {
                        v33 = as_f64((uint64_t)sqrt(v32, v32, v30, v31) /* likely */);
                    } else {
                        v33 = as_f64((uint64_t)v_fsqrt64x2(v32));
                    }
                    local_120 = as_u32((float)v33);
                    local_128 = as_u32(a4);
                    sub_140bbc4b0(*(uint64_u *)v5, &local_118, &local_b8, v20);
                    v34 = *(ptr_u *)v5;
                    v35 = v34->f0x98_f32 - *(float_u *)v29;
                    v36 = v34->f0x94_f32 - *(float_u *)(v16 + 20);
                    v37 = v34->f0x90_f32 - *(float_u *)v28;
                    v38 = v35 * v35;
                    v39 = v37 * v37 + v36 * v36 + v38;
                    v40 = v_fconvert32to64x2((uint64_t)as_u32(v39));
                    if (0.0 > as_f64((uint64_t)v40)) {
                        v41 = sqrt(v40, v39, v38) /* likely */;
                    } else {
                        v41 = v_fsqrt64x2(v40);
                    }
                    v42 = (float)as_f64((uint64_t)v41);
                    sub_1402f01f0((void *)v34 + 680, v20, 0, 0, /*out xmm0*/ &v43);
                    if (as_f32((uint32_t)v43) >= v42) {
                        sub_1402f01f0(*(uint64_u *)v5 + 832, v20, 0, 0, /*out xmm0*/ &v44);
                        if (as_f32((uint32_t)v44) >= v42) {
                            v45 = *(float_u *)v22;
                            v46 = *(float_u *)v24;
                            v47 = *(float_u *)v26;
                            v48 = v45 * v45;
                            v49 = v47 * v47 + v46 * v46 + v48;
                            v50 = v_fconvert32to64x2((uint64_t)as_u32(v49));
                            if (0.0 > as_f64((uint64_t)v50)) {
                                v51 = sqrt(v50, v49, v48) /* likely */;
                            } else {
                                v51 = v_fsqrt64x2(v50);
                            }
                            v52 = (float)as_f64((uint64_t)v51);
                            if (f32_unordered(v52, 0.0f) || f32_lessgreater(v52, 0.0f)) {
                                v53 = as_f32(local_110) * a4;
                                v54 = as_f32(local_114) * a4;
                                v55 = as_f32(local_118) * a4;
                                sub_1402f01f0(*(uint64_u *)v5 + 784, v20, 0, 0, /*out xmm0*/ &v56);
                                v57 = as_f32((uint32_t)v56) * v52;
                                v58 = as_f32(local_118) - v55 * v55 * v57;
                                local_118 = as_u32(v58);
                                v59 = as_f32(local_114) - v54 * v54 * v57;
                                local_114 = as_u32(v59);
                                v60 = as_f32(local_110) - v53 * v53 * v57;
                                local_110 = as_u32(v60);
                                v61 = v60;
                                v62 = v59;
                                v63 = v58;
                                goto continue_b34;
                            }
                        }
                    }
                    v61 = as_f32(local_110);
                    v62 = as_f32(local_114);
                    v63 = as_f32(local_118);
                continue_b34:
                    v64 = v61 * v21;
                    v65 = v62 * v21;
                    v66 = v63 * v21;
                    v67 = (void *)(v16 + 48);
                    *(float_u *)v67 = v66 + *(float_u *)v67;
                    v68 = (void *)(v16 + 52);
                    *(float_u *)v68 = v65 + *(float_u *)v68;
                    v69 = (void *)(v16 + 56);
                    *(float_u *)v69 = v64 + *(float_u *)v69;
                    v70 = (void *)(v16 + 32);
                    *(float_u *)v70 = v66 + *(float_u *)v70;
                    v71 = (void *)(v16 + 36);
                    *(float_u *)v71 = v65 + *(float_u *)v71;
                    v72 = (void *)(v16 + 40);
                    *(float_u *)v72 = v64 + *(float_u *)v72;
                    v5 = v5 + 8;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v12 = (void *)local_c8;
                v15 = local_108;
                v10 = (void *)local_d0;
                v3 = local_f8;
                this = (struct class_141be22a8 *)shadow_0;
                v5 = (void *)local_100;
            continue_b36:
                v14 = local_f0 - 1;
                local_f0 = v14;
            } while (v14 > -1);
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
