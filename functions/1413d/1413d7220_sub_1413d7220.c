/* sub_1413d7220 @ 0x1413d7220
 * 1254 bytes, 27 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d7299 (indirect)
 *   0x1413d72e5 (indirect)
 *   0x1413d7378 (indirect)
 *   0x1413d7509 sub_141463730
 *   0x1413d764c sub_141463050
 *   0x1413d7679 (indirect)
 *   0x1413d7686 (indirect)
 *   0x1413d769c (indirect)
 *   0x1413d76b3 __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413d7220(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d7220_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7220_1) == 32, "");

// 0x1413d7220 sub_1413d7220 (1254 bytes)
// likely: the result (heuristic)
int8_t sub_1413d7220(void *a1, struct s_1413d7220_1 *a2, uint128_t a3, float a4)
{
    void *v1, *v2, *v5;
    uint64_t v3, v10, v33;
    uint32_t v4, v29;
    float v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52;
    uint128_t v11, v12;
    uint32_t local_138;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = *(ptr_u *)a1;
    local_138 = a3;
    local_130 = (uint32_t)VTCALL(v1, 6)(a1) /* likely */;
    v2 = *(ptr_u *)a1;
    local_100 = 0x3f800000;
    local_12c = 0;
    local_124 = 0;
    local_11c = 0;
    local_114 = 0;
    local_10c = 0;
    local_104 = 0;
    local_fc = 0;
    v3 = VTCALL(v2, 8)(a1, &local_130, &local_f8, &local_e0) /* likely */;
    if ((uint32_t)v3 == 0) {
        v4 = 0;
        return v4 != 0;
    }
    v4 = 0;
    do {
        if ((uint32_t)v3 == 2) {
            if (v4 != 0) {
                return 1;
            }
            v4 = 0;
        }
        v5 = *(ptr_u *)a1;
        if ((local_e0 == 0) ^ (local_dc == 0)) {
            v6 = as_f32(local_f8);
            v7 = as_f32(local_f4);
            v8 = v7 * a2->f0x4_f32 + v6 * a2->f0x0_f32 + a2->f0xc_f32;
            v9 = v7 * a2->f0x14_f32 + v6 * a2->f0x10_f32 + a2->f0x1c_f32;
            local_f8 = as_u32(v8);
            local_f4 = as_u32(v9);
            v10 = VTCALL(v5, 9)(a1, &local_130, &local_f8) /* likely */;
            if ((uint32_t)v10 == 0) goto continue_b23;
            v11 = (uint128_t)as_u32(v8);
            v12 = (uint128_t)as_u32(v9);
            do {
                if ((uint32_t)v10 != 1) {
                    if ((uint32_t)v10 != 2) {
                        if ((uint32_t)v10 != 3) goto continue_b20;
                        v13 = as_f32(local_f8);
                        v14 = as_f32(local_e8);
                        v15 = a2->f0x4_f32;
                        v16 = a2->f0x0_f32;
                        v17 = a2->f0xc_f32;
                        v18 = a2->f0x14_f32;
                        v19 = a2->f0x10_f32;
                        v20 = v18 * as_f32(local_ec);
                        v21 = v18 * as_f32(local_e4);
                        v22 = a2->f0x1c_f32;
                        v23 = as_f32(local_f0);
                        v24 = v16 * v13 + v15 * as_f32(local_f4) + v17;
                        v25 = v16 * v23 + v15 * as_f32(local_ec);
                        v26 = v18 * as_f32(local_f4) + v19 * v13 + v22;
                        v27 = v16 * v14 + v15 * as_f32(local_e4);
                        local_f8 = as_u32(v24);
                        v28 = v25 + v17;
                        local_f4 = as_u32(v26);
                        v29 = local_138;
                        v30 = v27 + v17;
                        local_f0 = as_u32(v28);
                        v31 = v20 + v19 * v23 + v22;
                        local_e8 = as_u32(v30);
                        v32 = v21 + v19 * v14 + v22;
                        local_ec = as_u32(v31);
                        local_e4 = as_u32(v32);
                        v33 = sub_141463050(v4, v11, v12, v24, v26, v28, v31, v30, v32, v29, a4);
                        v11 = local_e8;
                        v12 = local_e4;
                        a3 = local_138;
                    } else {
                        v34 = as_f32(local_f8);
                        v35 = as_f32(local_f0);
                        v36 = a2->f0x4_f32;
                        v37 = a2->f0x0_f32;
                        v38 = a2->f0x14_f32;
                        v39 = a2->f0x10_f32;
                        v40 = v37 * v34 + v36 * as_f32(local_f4) + a2->f0xc_f32;
                        v41 = v38 * as_f32(local_ec) + v39 * v35;
                        v42 = v38 * as_f32(local_f4) + v39 * v34;
                        v43 = v37 * v35 + v36 * as_f32(local_ec) + a2->f0xc_f32;
                        local_f8 = as_u32(v40);
                        v44 = v41 + a2->f0x1c_f32;
                        v45 = v42 + a2->f0x1c_f32;
                        local_f0 = as_u32(v43);
                        local_f4 = as_u32(v45);
                        local_ec = as_u32(v44);
                        v33 = sub_141463730(v4, v11, v12, v40, v45, v43, v44, (uint32_t)a3, a4);
                        v11 = local_f0;
                        v12 = local_ec;
                    }
                    v4 = v33;
                } else {
                    v46 = as_f32(local_f8);
                    v47 = as_f32(local_f4);
                    v48 = v47 * a2->f0x14_f32 + v46 * a2->f0x10_f32 + a2->f0x1c_f32;
                    v49 = v47 * a2->f0x4_f32 + v46 * a2->f0x0_f32 + a2->f0xc_f32;
                    local_f4 = as_u32(v48);
                    local_f8 = as_u32(v49);
                    if (!(as_f32((uint32_t)v12) > v48)) {
                        v50 = v48;
                        v51 = v49;
                        v52 = as_f32((uint32_t)v11);
                    } else {
                        v50 = as_f32((uint32_t)v12);
                        v51 = as_f32((uint32_t)v11);
                        v52 = v49;
                        v12 = (uint128_t)as_u32(v48);
                    }
                    if (a4 >= as_f32((uint32_t)v12)) {
                        if (v50 > a4) {
                            if ((as_f32((uint32_t)a3) - v51) * (v50 - as_f32((uint32_t)v12)) - (a4 - v50) * (v51 - v52) > 0.0f) {
                                v4 = v4 ^ 1;
                            }
                        }
                    }
                    v11 = (uint128_t)as_u32(v49);
                    v12 = (uint128_t)as_u32(v48);
                }
            continue_b20:
                v10 = VCALL(a1, 9)(a1, &local_130, &local_f8) /* likely */;
            } while ((uint32_t)v10 != 0);
        } else {
            VTCALL(v5, 10)(a1, &local_130) /* likely */;
        }
    continue_b23:
        v3 = VCALL(a1, 8)(a1, &local_130, &local_f8, &local_e0) /* likely */;
    } while ((uint32_t)v3 != 0);
    return v4 != 0;
}
