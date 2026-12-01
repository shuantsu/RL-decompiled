/* class_1420968c8::vf96 @ 0x14188b590
 * name: class_1420968c8::vf96 (vtable); C name class_1420968c8__vf96
 * 1096 bytes, 44 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188b5d8 sub_1417bd820
 *   0x14188b5e5 sub_1417bd8c0
 *   0x14188b646 sub_14185aa50
 *   0x14188b753 sub_141890f80
 *   0x14188b766 sub_141890ec0
 *   0x14188b776 sub_141890f30
 *   0x14188b789 sub_141890e70
 *   0x14188b8a7 (indirect)
 *   0x14188b908 (indirect)
 *   0x14188b97e (indirect)
 *   0x14188b9a8 __security_check_cookie
 * structure: 21 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420968c8 (slot 96, overrides _purecall) [likely]
 * vtable slots:
 *   slot 96 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf96(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188b590_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b590_1) == 24, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e4_32, f0x1e8_32, f0x1ee_16, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14188b590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b590_32) == 44, "");

// 0x14188b590 class_1420968c8__vf96 (1096 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf96(struct class_1420968c8 *this, struct s_14188b590_1 *a2, uint8_t a3, void *a4)
{
    int64_t v1;
    uint32_t v2, v4, v5, v7, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v39, v41, v48, v50, v51;
    float v3, v6, v13, v14, v15, v16, v18, v21, v43;
    uint128_t v8, v9, v10, v11, v17, v19, v20, v22, v23, v24, v40, v42, v44, v45;
    struct s_14188b590_32 *v12, *v37, *v47, *v49;
    uint64_t v32, v33, v46;
    void *v38;
    uint8_t v52;
    uint8_t local_328[32];
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint8_t local_2d8[36];
    uint8_t local_2b4[28];
    uint8_t local_298[512];

    sub_1417bd8c0(sub_1417bd820(this), local_2d8, /*out rax*/ &v1);
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    v6 = a2->f0x10_f32;
    v7 = a2->f0x14_32;
    local_2f8 = v2;
    local_2f4 = as_u32(v3);
    local_2f0 = v4;
    local_2ec = v5;
    local_2e8 = as_u32(v6);
    local_2e4 = v7;
    if ((a3 & 1) == 0) {
        v8 = v2;
        v9 = v4;
        v10 = v5;
        v11 = v7;
    } else {
        sub_14185aa50(&local_2f8, local_2d8, local_2b4, /*out rax*/ &v1);
        v6 = as_f32(local_2e8);
        v3 = as_f32(local_2f4);
        v8 = local_2f8;
        v9 = local_2f0;
        v10 = local_2ec;
        v11 = local_2e4;
    }
    v12 = (struct s_14188b590_32 *)this->f0x1d8_64;
    v13 = v12->f0x28_f32;
    if (v13 >= 0.0f) {
        if (v13 > 0.0f && v3 > v13) {
            return 0;
        }
    } else if (!(v6 >= v13)) {
        return 0;
    }
    v14 = this->f0x1f8_f32;
    v15 = this->f0x200_f32;
    v16 = this->f0x1fc_f32;
    v17 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v14), 0, 32);
    v18 = v3 * v15;
    v19 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v16), 0, 32);
    v20 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v14), 0, 32);
    v21 = v6 * v15;
    v22 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v16), 0, 32);
    if (0.0f > this->f0x1e4_f32) {
        v23 = v20;
        v20 = v17;
        v17 = v23;
    }
    if (0.0f > this->f0x1e8_f32) {
        v24 = v22;
        v22 = v19;
        v19 = v24;
    }
    v1 = v12->f0x10_32 - 1;
    if (as_f32((uint32_t)v17) > (float)v1) {
        return 0;
    }
    v25 = v12->f0x14_32;
    v1 = v25 - 1;
    if (as_f32((uint32_t)v19) > (float)v1 || !(as_f32((uint32_t)v20) >= 0.0f) || !(as_f32((uint32_t)v22) >= 0.0f)) {
        return 0;
    }
    v26 = (uint32_t)sub_141890f80(v12, v17);
    local_308 = v26;
    local_304 = (uint32_t)sub_141890ec0(v12, v20);
    v27 = (uint32_t)sub_141890f30(v12, v19);
    local_2fc = v27;
    v28 = (uint32_t)sub_141890e70(v12, v22);
    v29 = local_304;
    if ((v28 - v27) * (v29 - v26) != 0) {
        if (v26 >= v29) {
            v30 = 0;
            return v30 != 0;
        }
        v31 = v27;
        v32 = v25 * v26 + v27;
        v33 = 0;
        v30 = 0;
        v34 = v26;
        for (;;) {
            if (v31 >= v28) goto continue_b38;
            v35 = (v32 << 1) + 1;
            v36 = v31;
            for (;;) {
                v37 = (struct s_14188b590_32 *)this->f0x1d8_64;
                v38 = (void *)v37->f0x20_64;
                v39 = v37->f0x14_32 + (uint32_t)v32;
                v40 = (uint32_t)*(int16_u *)(v38 + v37->f0x1c_32 * (uint32_t)v32);
                v41 = v32 + 1;
                local_300 = v41;
                v42 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v38 + v41 * v37->f0x1c_32));
                v43 = as_f32((uint32_t)v_sitof32x4(v40));
                v44 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v38 + v37->f0x1c_32 * v39));
                v45 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v38 + (v39 + 1) * v37->f0x1c_32));
                if ((!(v21 >= v43) && !(v21 >= as_f32((uint32_t)v42)) && !(v21 >= as_f32((uint32_t)v44)) && !(v21 >= as_f32((uint32_t)v45))) || (v18 > v43 && v18 > as_f32((uint32_t)v42) && v18 > as_f32((uint32_t)v44) && v18 > as_f32((uint32_t)v45))) goto continue_b36;
                if ((uint16_t)(*(uint8_t *)(v38 + v37->f0x1c_32 * (uint32_t)v32 + 2) & 0x7f) != this->f0x1ee_16) {
                    if ((uint32_t)v33 >= 128) {
                        VCALL(a4, 0)(a4, (uint32_t)v33, local_298, v33) /* likely */;
                        v33 = 0;
                    }
                    *(uint32_u *)(local_328 + (v33 << 2) + 144) = v32 << 1;
                    v30 = v30 + 1;
                    v46 = (uint32_t)v33 + 1;
                    if ((a3 & 2) != 0) break;
                    v33 = v46;
                }
                v47 = (struct s_14188b590_32 *)this->f0x1d8_64;
                if ((uint16_t)(*(uint8_t *)(v47->f0x1c_32 * (uint32_t)v32 + v47->f0x20_64 + 3) & 0x7f) == this->f0x1ee_16) goto continue_b36;
                if ((uint32_t)v33 >= 128) {
                    VCALL(a4, 0)(a4, (uint32_t)v33, local_298, v33) /* likely */;
                    v33 = 0;
                }
                v30 = v30 + 1;
                *(uint32_u *)(local_328 + (v33 << 2) + 144) = v35;
                v46 = (uint32_t)v33 + 1;
                if ((a3 & 2) != 0) break;
                v33 = v46;
            continue_b36:
                v32 = local_300;
                v48 = v36 + 1;
                if (v48 >= v28) {
                    v34 = local_308;
                    v31 = local_2fc;
                    goto continue_b38;
                }
                v35 = v35 + 2;
                v36 = v48;
            }
        L_b39:
            if ((uint32_t)v46 == 0) break;
            VCALL(a4, 0)(a4, (uint32_t)v46, local_298, v46) /* likely */;
            break;
        continue_b38:
            v49 = (struct s_14188b590_32 *)this->f0x1d8_64;
            v50 = v34 + 1;
            local_308 = v50;
            v51 = local_304;
            if (v50 >= v51) {
                v46 = v33;
                goto L_b39;
            }
            v32 = (uint32_t)v32 + (v49->f0x14_32 - v28 + v31);
            v34 = v50;
        }
        v52 = v30 != 0;
    } else {
        v52 = 0;
    }
    return v52;
}
