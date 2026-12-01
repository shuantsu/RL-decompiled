/* sub_14135a970 @ 0x14135a970
 * 1102 bytes, 56 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14135acd6 sub_1419b6040
 *   0x14135ad16 sub_1419b6040
 * structure: 19 ifs, 2 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: ? sub_14135a970(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135a970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135a970_0) == 68, "");

// 0x14135a970 sub_14135a970 (1102 bytes)
__regs_t sub_14135a970(struct s_14135a970_0 *a1)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r13; // = r13 at entry
    uint64_t r15; // = r15 at entry
    uint64_t r12; // = r12 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t r14; // = r14 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v5, v9;
    void *v2, *v6, *v19, *v21, *v22, *v28, *v31, *v38, *v40;
    uint64_t v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v25, v26, v27, v34, v39, v41,
        v43, v44, v46, v50, v53, v58;
    bool v10;
    float v23, v29, v30, v33, v36, v37, v42, v45, v57;
    uint128_t v24, v32, v35, v47, v48, v49, v51, v52, v54, v55, v56;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = rdi;
    local_20 = r13;
    local_28 = r15;
    v1 = a1->f0x40_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x2c_64;
    v4 = a1->f0x34_64;
    v5 = a1->f0x3c_32;
    v6 = (void *)a1->f0x0_64;
    local_98 = (uint64_t)v2;
    shadow_3 = v3;
    local_a8 = v4;
    shadow_2 = 1;
    shadow_1 = v5;
    if (v1 == 0) {
        v7 = v4;
        v8 = v3;
    } else {
        local_a8 = 1;
        shadow_3 = 1;
        v3 = 1;
        v4 = 1;
        v7 = 1;
        v8 = 1;
    }
    v9 = a1->f0x20_32;
    local_38 = r12;
    v10 = v9 > 6;
    if (v10) {
        __trap("abort");
    }
    switch ((int64_t)(int32_t)v9) {
    case 0:
        v11 = 1;
        v12 = (uint64_t)sub_1413501e0;
        v13 = 1;
        break;
    case 1:
        v11 = 2;
        v12 = (uint64_t)sub_141350110;
        shadow_2 = v11;
        v13 = v11;
        break;
    case 2:
        v11 = 3;
        v12 = (uint64_t)sub_141350130;
        shadow_2 = v11;
        v13 = v11;
        break;
    case 3:
        v12 = (uint64_t)sub_141350160;
        v11 = 4;
        shadow_2 = v11;
        v13 = v11;
        break;
    case 4:
        v11 = 3;
        v12 = (uint64_t)sub_141350180;
        shadow_2 = v11;
        v13 = v11;
        break;
    case 5:
        v12 = (uint64_t)sub_1413501b0;
        v11 = 4;
        shadow_2 = v11;
        v13 = v11;
        break;
    case 6:
        v12 = (uint64_t)sub_1413501d0;
        v11 = 4;
        shadow_2 = v11;
        v13 = v11;
        break;
    default:
        __unreachable();
    }
    v14 = a1->f0x24_64 / v3;
    v15 = a1->f0x18_64;
    local_30 = rsi;
    local_40 = r14;
    local_58 = xmm6;
    local_a0 = v14;
    local_68 = xmm7;
    if (v15 != 0) {
        if (v14 == 0) {
            return __regs(/*rax*/ v14, /*xmm0*/ xmm0);
        }
        v16 = v4 << 2;
        v17 = v11 * v3;
        v18 = 0;
        v19 = v2;
        v20 = 0;
        do {
            v21 = (void *)a1->f0x10_64;
            v22 = (void *)a1->f0x18_64;
            if (v4 == 0) goto continue_b51;
            v23 = (float)(int64_t)v18;
            if ((int64_t)v18 > -1) {
                v24 = (uint128_t)as_u32(v23);
            } else {
                v24 = (uint128_t)as_u32(v23 + 1.8446744e19f);
            }
            v25 = v16;
            v26 = v14;
            v27 = 0;
            do {
                xmm0 = ((fn_t)v12)(v6, v25, v26, v4) /* likely */;
                v28 = v22 + 4;
                v29 = as_f32((uint32_t)v24) * *(float_u *)v22 + *(float_u *)v21;
                v21 = v21 + 4;
                v30 = as_f32((uint32_t)xmm0) * v29;
                if (v3 < 2) {
                    v22 = v28;
                } else {
                    v31 = v6 + v13;
                    v32 = insert128(v24, as_u32(v29), 0, 32);
                    v33 = v30;
                    v34 = v8 - 1;
                    do {
                        v35 = ((fn_t)v12)(v31, v32) /* likely */;
                        v22 = v28 + 4;
                        v36 = as_f32((uint32_t)v24) * *(float_u *)v28 + *(float_u *)v21;
                        v21 = v21 + 4;
                        v37 = as_f32((uint32_t)v35) * v36;
                        v30 = v33 + v37;
                        v31 = v31 + v13;
                        v32 = insert128(v24, as_u32(v36), 0, 32);
                        v28 = v22;
                        v33 = v30;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                    v2 = v19;
                    xmm0 = insert128(v35, as_u32(v37), 0, 32);
                    v3 = v8;
                }
                if (v5 != 0) {
                    v30 = v30 + *(float_u *)(v2 + (v27 << 2));
                }
                *(float_u *)(v2 + (v27 << 2)) = v30;
                v27 = v27 + 1;
                v25 = __clobbered_rdx;
                v26 = __clobbered_r8;
                v4 = v7;
            } while (v27 < v4);
            v18 = v20;
            v4 = v7;
        continue_b51:
            v2 = v2 + v16;
            v18 = v18 + 1;
            v6 = v6 + v17;
            v19 = v2;
            v20 = v18;
        } while (v20 < v14);
        v14 = v17;
    } else {
        if (v14 == 0) {
            return __regs(/*rax*/ v14, /*xmm0*/ xmm0);
        }
        v38 = (void *)a1->f0x10_64;
        v39 = 0;
        do {
            if (v4 == 0) goto continue_b34;
            v40 = v38;
            v41 = 0;
            do {
                if (v3 == 0) {
                    v42 = 0.0f;
                } else {
                    v43 = 0;
                    v44 = 0;
                    v45 = 0.0f;
                    do {
                        if (v10) {
                            __trap("abort");
                        }
                        v46 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v9 << 2) + 5389004252) + 0x140000000;
                        switch ((int64_t)(int32_t)v9) {
                        case 0:
                            v47 = v_sitof32x4((uint128_t)*(uint8_t *)(v6 + v43));
                            v48 = insert128(v47, as_u32((as_f32((uint32_t)v47) - 128.0f) * 0.0078125f), 0, 32);
                            break;
                        case 1:
                            v49 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + (v43 << 1)));
                            v48 = insert128(v49, as_u32(as_f32((uint32_t)v49) * 3.0517578e-5f), 0, 32);
                            break;
                        case 2:
                            v50 = v44 + (uint64_t)v6;
                            v51 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)((((((uint32_t)*(uint8_t *)(v50 + 2) << 8) | *(uint8_t *)(v50 + 1)) << 8) | *(uint8_t *)v50) << 8) >> 12));
                            v48 = insert128(v51, as_u32(as_f32((uint32_t)v51) * 1.9073486e-6f), 0, 32);
                            break;
                        case 3:
                            v52 = v_sitof32x4((uint128_t)(uint32_t)(*(int32_u *)(v6 + (v43 << 2)) >> 12));
                            v48 = insert128(v52, as_u32(as_f32((uint32_t)v52) * 1.9073486e-6f), 0, 32);
                            break;
                        case 4:
                            v53 = v44 + (uint64_t)v6;
                            v54 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)((((((uint32_t)*(uint8_t *)(v53 + 2) << 8) | *(uint8_t *)(v53 + 1)) << 8) | *(uint8_t *)v53) << 8) >> 8));
                            v48 = insert128(v54, as_u32(as_f32((uint32_t)v54) * 1.1920929e-7f), 0, 32);
                            break;
                        case 5:
                            v55 = v_sitof32x4((uint128_t)(uint32_t)(*(int32_u *)(v6 + (v43 << 2)) >> 8));
                            v48 = insert128(v55, as_u32(as_f32((uint32_t)v55) * 1.1920929e-7f), 0, 32);
                            break;
                        case 6:
                            v56 = v_sitof32x4((uint128_t)*(uint32_u *)(v6 + (v43 << 2)));
                            v48 = insert128(v56, as_u32(as_f32((uint32_t)v56) * 4.656613e-10f), 0, 32);
                            break;
                        default:
                            __indirect_jump(__undef64(), /*rax*/ 0x140000000, /*rcx*/ v46, /*rdx*/ v43, /*rbx*/ v6, /*rbp*/ v3, /*rsi*/ v39, /*rdi*/ v11, /*r8*/ v40, /*r9*/ v44, /*r10*/ (int64_t)(int32_t)v9, /*r11*/ v41, /*r12*/ v14, /*r13*/ v5, /*r14*/ v38, /*r15*/ v2);
                        }
                        v57 = as_f32((uint32_t)v48) * *(float_u *)v40;
                        v43 = v43 + 1;
                        v40 = v40 + 4;
                        v42 = v45 + v57;
                        v44 = v44 + 3;
                        v45 = v42;
                    } while (v43 < v3);
                    v4 = v7;
                    xmm0 = insert128(v48, as_u32(v57), 0, 32);
                }
                if (v5 != 0) {
                    v42 = v42 + *(float_u *)(v2 + (v41 << 2));
                }
                *(float_u *)(v2 + (v41 << 2)) = v42;
                v41 = v41 + 1;
            } while (v41 < v4);
        continue_b34:
            v58 = v11 * v3;
            v39 = v39 + 1;
            v6 = v6 + v58;
            v2 = v2 + (v4 << 2);
        } while (v39 < v14);
        v14 = v58;
    }
    return __regs(/*rax*/ v14, /*xmm0*/ xmm0);
}
