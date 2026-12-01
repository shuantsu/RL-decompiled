/* class_141c01260::vf4 @ 0x14056bbf0
 * name: class_141c01260::vf4 (vtable); C name class_141c01260__vf4
 * 1389 bytes, 42 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056bd7e sub_14036fe80
 *   0x14056bdf4 sub_14036fe80
 *   0x14056be2d sub_14083fd40
 *   0x14056bf42 sub_14036fe80
 *   0x14056bfd5 sqrt (import)
 *   0x14056c022 sub_140388610
 *   0x14056c033 sub_14036c520
 *   0x14056c07c sub_14083ff50
 *   0x14056c095 sub_1402d2e70
 *   0x14056c0b2 sub_1402d2e70
 *   0x14056c0d4 (indirect)
 *   0x14056c0ed sub_1402d2e70
 *   0x14056c107 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141c01260 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c01260 vtable_141c01260 [code]
 * interface:
 *   signature: void class_141c01260__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01260; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32, f0xe8_32, f0xf0_64, f0xf8_32, f0x108_32, f0x10c_32, f0x118_32 */

struct s_14056bbf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056bbf0_2) == 64, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

// 0x14056bbf0 class_141c01260__vf4 (1389 bytes)
// likely: that there is no result (heuristic)
void class_141c01260__vf4(struct class_141c01260 *this, void *a2, struct s_14056bbf0_2 *a3, uint32_t a4)
{
    uint32_t v1, v6, v8, v15, v16, v19, v32, v33, v35;
    uint64_t v2, v3, v4, v9, v21, v22, v34;
    void *v5;
    float v7, v12, v13, v14, v23, v24, v25, v26, v29, v30;
    int64_t v10;
    uint128_t v11, v20, v27;
    int32_t v17, v18, v36, v37;
    double v28;
    struct s_14036c520_0 *v31;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1cc;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0[16];
    uint8_t local_1a0[16];
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[24];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        v2 = this->f0x98_64;
        v3 = a3->f0x38_64;
        v4 = v2 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        v5 = (void *)v2;
        while ((uint64_t)v5 < v4) {
            if (*(uint64_u *)v5 != v3) goto continue_14056bc45;
            if ((uint32_t)(((uint64_t)v5 - v2) >> 3) == -1) break;
            v6 = v1 >> 14;
            goto L_b6;
        continue_14056bc45:
            v5 = v5 + 8;
        }
    }
    v6 = v1 >> 11;
L_b6:
    if ((v6 & 7) != a4) {
        return;
    }
    v7 = this->f0x118_f32;
    if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
        v8 = 0xffff0000;
    } else {
        v8 = this->f0xe8_32;
    }
    shadow_3 = v8;
    shadow_0 = 0;
    if ((int32_t)this->f0xf8_32 < 1) {
        return;
    }
    local_1e8 = 0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1e0 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(float_u *)(v9 + this->f0xf0_64);
        sub_14036fe80((void *)this + 240, local_1b0, v12, &local_1d8, 0);
        if (v10 >= 1) {
            local_1cc = 0;
            v13 = v12 - as_f32((uint32_t)v11);
            local_1c4 = 0;
            v14 = v13 / this->f0x108_f32;
            v15 = (int32_t)f32_to_i32_nearest(-0.5f - (v14 + v14)) >> 1;
            v16 = -v15;
            sub_14036fe80((void *)this + 240, &local_218, v11, &local_1cc, 0);
            if (*(uint8_t *)(v9 + this->f0xf0_64 - 4) != 2) {
                v17 = 0xfffffffe - v15;
                v18 = 1 - v15;
                if (v18 >= 2) {
                    local_1c0 = 0;
                    local_1b8 = 0;
                    v19 = 1;
                    do {
                        v20 = v_sitof32x4((uint128_t)v19);
                        sub_14036fe80((void *)this + 240, &local_208, insert128(v20, as_u32(as_f32((uint32_t)v20) * (v13 / as_f32((uint32_t)v_sitof32x4((uint128_t)v16))) + as_f32((uint32_t)v11)), 0, 32), &local_1c0, 0);
                        if (v19 != (uint32_t)(v17 < 1 ? 0 : v17)) {
                            v21 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                            sub_1402d2e70(local_190, &shadow_3);
                            v22 = (uint64_t)local_190;
                        } else {
                            if (this->f0x10c_f32 > 0.0001f) {
                                v23 = as_f32(local_208) - as_f32(local_218);
                                v24 = as_f32(local_204) - as_f32(local_214);
                                v25 = as_f32(local_200) - as_f32(local_210);
                                local_1f8 = as_u32(v23);
                                local_1f4 = as_u32(v24);
                                local_1f0 = as_u32(v25);
                                v26 = v24 * v24 + v23 * v23 + v25 * v25;
                                v27 = v_fconvert32to64x2((uint64_t)as_u32(v26));
                                if (0.0 > as_f64((uint64_t)v27)) {
                                    v28 = as_f64((uint64_t)sqrt(v27, &local_208, v26) /* likely */);
                                } else {
                                    v28 = as_f64((uint64_t)v_fsqrt64x2(v27));
                                }
                                v29 = (float)v28;
                                if (v29 > 0.0001f) {
                                    v30 = 1.0f / v29;
                                    local_1f8 = as_u32(v30 * v23);
                                    local_1f4 = as_u32(v30 * v24);
                                    local_1f0 = as_u32(v30 * v25);
                                }
                                v31 = (struct s_14036c520_0 *)sub_14036c520(local_118, sub_140388610(&local_1f8, local_170), &local_218);
                                v32 = shadow_3;
                                local_158 = *(uint128_u *)v31;
                                local_148 = *(uint128_u *)((void *)v31 + 16);
                                local_138 = *(uint128_u *)((void *)v31 + 32);
                                v33 = this->f0x10c_32;
                                local_128 = *(uint128_u *)((void *)v31 + 48);
                                sub_14083ff50(a2, &local_158, v32, v29, v33, (uint8_t)a4);
                                goto L_14056c0d9;
                            }
                            v21 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                            sub_1402d2e70(local_1a0, &shadow_3);
                            v22 = (uint64_t)local_1a0;
                        }
                        ((fn_t)v21)(a2, &local_218, &local_208, v22, (uint8_t)a4, 0) /* likely */;
                    L_14056c0d9:
                        if (v19 != v16) {
                            v34 = *(uint64_u *)(*(uint64_u *)a2 + 56);
                            sub_1402d2e70(local_180, &shadow_3);
                            ((fn_t)v34)(a2, &local_208, local_180, 3.0f, (uint8_t)a4) /* likely */;
                        }
                        v35 = local_204;
                        local_218 = local_208;
                        v36 = v19 + 1;
                        local_210 = local_200;
                        local_214 = v35;
                        v19 = v36;
                    } while ((int32_t)v19 < v18);
                }
                v10 = local_1e8;
                v9 = local_1e0;
                goto continue_b19;
            }
            sub_14083fd40(a2, &local_218, local_1b0, shadow_3, 0x41a00000, (uint8_t)a4);
        }
    continue_b19:
        v10 = v10 + 1;
        v37 = shadow_0 + 1;
        local_1e8 = v10;
        v9 = v9 + 68;
        shadow_0 = v37;
        local_1e0 = v9;
        v11 = (uint128_t)as_u32(v12);
    } while (v37 < (int32_t)this->f0xf8_32);
    return;
}
