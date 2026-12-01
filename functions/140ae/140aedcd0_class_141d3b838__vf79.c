/* class_141d3b838::vf79 @ 0x140aedcd0
 * name: class_141d3b838::vf79 (vtable); C name class_141d3b838__vf79
 * 1180 bytes, 60 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aedd32 sub_1402edaa0
 *   0x140aedeee sub_1402f0880
 *   0x140aedfad sub_1402f0880
 *   0x140aee0ce sub_1402f0880
 *   0x140aee12f sub_1402f0880
 * structure: 31 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3b838 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3b838 vtable_141d3b838 [code]
 * interface:
 *   signature: void class_141d3b838__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aedcd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aedcd0_1) == 296, "");

struct class_141d3b838; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x98_32 */

struct s_140aedcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aedcd0_32) == 32, "");

// 0x140aedcd0 class_141d3b838__vf79 (1180 bytes)
// likely: that there is no result (heuristic)
void class_141d3b838__vf79(struct class_141d3b838 *this, struct s_140aedcd0_1 *a2)
{
    void *v1, *v8, *v11, *v14, *v15, *v17, *v23, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v42, *v43,
        *v49, *v54, *v57, *v58, *v62, *v63, *v64;
    struct s_140aedcd0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v22, v26, v27, v41, v46, v52, v55, v60;
    int32_t v9, v25, v29, v30, v40, v56;
    int64_t v12, v19, v45, v51, v59;
    uint64_t v13, v20, v47, v48, v53, v61;
    float v16, v18, v24, v28, v37, v39, v50;
    uint8_t v21;
    bool v44;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    if ((int32_t)a2->f0x124_32 < 1) {
        return;
    }
    if (a2->f0x58_64 == 0) {
        return;
    }
    if (a2->f0x60_64 == 0) {
        return;
    }
    v1 = (void *)this + 112;
    v2 = (struct s_140aedcd0_32 *)sub_1402edaa0(v1);
    *(ptr_u *)shadow_1 = v2;
    v3 = this->f0x98_32;
    if (((uint8_t)v3 & 1) == 0) {
        v4 = v3 & 4;
        v5 = (v3 >> 1) & 1;
        if (v5 == 0) {
            if (v4 == 0) goto L_140aedf51;
            v6 = 0;
        } else {
            if (v4 != 0) goto L_140aedf51;
            v6 = v5;
        }
        v7 = (v6 ^ 1) + 1;
    } else {
        if ((uint8_t)(v3 & 6) == 6) {
            v8 = (void *)a2->f0x58_64;
            v9 = a2->f0x124_32 - 1;
            v10 = a2->f0x120_32;
            v11 = (void *)a2->f0x60_64;
            if (v2 == NULL) {
                if (v9 < 0) {
                    return;
                }
                v12 = v9;
                do {
                    v13 = *(uint16_u *)(v11 + (v12 << 1)) * v10 + (uint64_t)v8;
                    if ((*(uint8_t *)(v13 + 92) & 1) == 0) {
                        sub_1402f0880(v1, &local_48, *(uint32_u *)(v13 + 12), a2->f0x10_64, 0, 0) /* likely */;
                        v14 = (void *)(v13 + 80);
                        v15 = (void *)(v13 + 84);
                        v16 = as_f32(local_44) * *(float_u *)v15;
                        *(float_u *)v14 = as_f32(local_48) * *(float_u *)v14;
                        v17 = (void *)(v13 + 88);
                        v18 = as_f32(local_40) * *(float_u *)v17;
                        *(float_u *)v15 = v16;
                        *(float_u *)v17 = v18;
                    }
                    v12 = v12 - 1;
                } while (v12 > -1);
                return;
            }
            if (v9 < 0) {
                return;
            }
            v19 = v9;
            do {
                v20 = *(uint16_u *)(v11 + (v19 << 1)) * v10 + (uint64_t)v8;
                if ((*(uint8_t *)(v20 + 92) & 1) == 0) {
                    v21 = v2->f0x3_8;
                    v22 = v2->f0x10_32 - v21;
                    v23 = (void *)v2->f0x8_64;
                    v24 = f32_max_x86((*(float_u *)(v20 + 12) - v2->f0x1c_f32) * v2->f0x18_f32, 0.0f);
                    v25 = f32_to_i32_trunc(v24);
                    v26 = v25 * (uint32_t)v21 + 2;
                    v27 = v26 + (uint64_t)v21;
                    v28 = v24 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25));
                    v29 = v22 - v26;
                    v30 = v22 - v27;
                    v31 = v23 + ((int64_t)(int32_t)(((v30 >> 31) & v30) + v27) << 2);
                    v32 = v23 + ((int64_t)(int32_t)(((v29 >> 31) & v29) + v26) << 2);
                    v33 = v32 + 4;
                    v34 = v32 + 8;
                    v35 = (void *)(v20 + 84);
                    v2 = *(ptr_u *)shadow_1;
                    v36 = (void *)(v20 + 88);
                    v37 = ((*(float_u *)(v31 + 8) - *(float_u *)v34) * v28 + *(float_u *)v34) * *(float_u *)v36;
                    v38 = (void *)(v20 + 80);
                    v39 = ((*(float_u *)v31 - *(float_u *)v32) * v28 + *(float_u *)v32) * *(float_u *)v38;
                    *(float_u *)v35 = ((*(float_u *)(v31 + 4) - *(float_u *)v33) * v28 + *(float_u *)v33) * *(float_u *)v35;
                    *(float_u *)v36 = v37;
                    *(float_u *)v38 = v39;
                }
                v19 = v19 - 1;
            } while (v19 > -1);
            return;
        }
        if (((uint8_t)v3 & 2) != 0 || ((uint8_t)v3 & 4) != 0) goto L_140aedf51;
        v7 = 0;
    }
    v40 = a2->f0x124_32 - 1;
    v41 = a2->f0x120_32;
    v42 = (void *)a2->f0x58_64;
    v43 = (void *)a2->f0x60_64;
    *(uint32_u *)shadow_1 = v41;
    v44 = v40 < 0;
    if (!v44) {
        if (v7 != 1) {
            if (v44) {
                return;
            }
            v45 = v40;
            v46 = v41;
            do {
                v47 = *(uint16_u *)(v43 + (v45 << 1)) * v46;
                v48 = v47 + (uint64_t)v42;
                if ((*(uint8_t *)(v48 + 92) & 1) != 0) goto continue_b54;
                sub_1402f0880(v1, &local_48, *(uint32_u *)(v48 + 12), a2->f0x10_64, 0, 0) /* likely */;
                v49 = v42 + 80 + v47;
                if (v7 != 0) {
                    v50 = as_f32(local_40);
                    v49 = v49 + 8;
                } else {
                    v50 = as_f32(local_48);
                }
                v46 = *(uint32_u *)shadow_1;
                *(float_u *)v49 = v50 * *(float_u *)v49;
            continue_b54:
                v45 = v45 - 1;
            } while (v45 > -1);
        } else {
            v51 = v40;
            v52 = v41;
            do {
                v53 = *(uint16_u *)(v43 + (v51 << 1)) * v52 + (uint64_t)v42;
                if ((*(uint8_t *)(v53 + 92) & 1) == 0) {
                    sub_1402f0880(v1, &local_48, *(uint32_u *)(v53 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v54 = (void *)(v53 + 84);
                    v52 = *(uint32_u *)shadow_1;
                    *(float_u *)v54 = as_f32(local_44) * *(float_u *)v54;
                }
                v51 = v51 - 1;
            } while (v51 > -1);
        }
    }
    return;
L_140aedf51:
    v55 = a2->f0x120_32;
    v56 = a2->f0x124_32 - 1;
    v57 = (void *)a2->f0x58_64;
    v58 = (void *)a2->f0x60_64;
    *(uint32_u *)shadow_1 = v55;
    if (v56 < 0) {
        return;
    }
    v59 = v56;
    v60 = v55;
    for (;;) {
        v61 = *(uint16_u *)(v58 + (v59 << 1)) * v60 + (uint64_t)v57;
        if ((*(uint8_t *)(v61 + 92) & 1) != 0) goto continue_b30;
        sub_1402f0880(v1, &local_48, *(uint32_u *)(v61 + 12), a2->f0x10_64, 0, 0) /* likely */;
        if ((this->f0x98_8 & 1) != 0) {
            v62 = (void *)(v61 + 80);
            *(float_u *)v62 = as_f32(local_48) * *(float_u *)v62;
        }
        if ((this->f0x98_8 & 2) != 0) {
            v63 = (void *)(v61 + 84);
            *(float_u *)v63 = as_f32(local_44) * *(float_u *)v63;
        }
        v60 = *(uint32_u *)shadow_1;
        if ((this->f0x98_8 & 4) != 0) {
            v64 = (void *)(v61 + 88);
            *(float_u *)v64 = as_f32(local_40) * *(float_u *)v64;
        }
    continue_b30:
        v59 = v59 - 1;
        if (v59 <= -1) {
            return;
        }
    }
}
