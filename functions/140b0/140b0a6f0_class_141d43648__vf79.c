/* class_141d43648::vf79 @ 0x140b0a6f0
 * name: class_141d43648::vf79 (vtable); C name class_141d43648__vf79
 * 1066 bytes, 37 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0a72c (indirect)
 *   0x140b0a8ce (indirect)
 *   0x140b0a984 sub_1402f0880
 *   0x140b0a9f4 sub_1402f0880
 *   0x140b0aa64 sub_1402f0880
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d43648 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d43648 vtable_141d43648 [code]
 * interface:
 *   signature: void class_141d43648__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43648; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0x82_8, f0xfc_32 */

struct s_140b0a6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_1) == 440, "");

struct s_140b0a6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b0a6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_32) == 16, "");

struct s_140b0a6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_33) == 60, "");

struct s_140b0a6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_34) == 12, "");

struct s_140b0a6f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_35) == 12, "");

struct s_140b0a6f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a6f0_36) == 12, "");

// 0x140b0a6f0 class_141d43648__vf79 (1066 bytes)
// likely: that there is no result (heuristic)
void class_141d43648__vf79(struct class_141d43648 *this, struct s_140b0a6f0_1 *a2, uint64_t a3, float a4)
{
    struct s_140b0a6f0_32 *v1;
    void *v2, *v4, *v5, *v12, *v13, *v25;
    int32_t v3, v16, v22, v31, v38;
    uint32_t v6, v9, v11, v14, v18, v23, v27, v32, v34, v39;
    uint8_t v7, v10;
    int64_t v8;
    float v15, v17, v26;
    uint64_t v19, v24, v28, v33, v35, v40;
    uint128_t v20, v29, v36;
    struct s_140b0a6f0_36 *v21;
    struct s_140b0a6f0_34 *v30;
    struct s_140b0a6f0_35 *v37;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[24];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x70_8 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b0a6f0_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b0a6f0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (this->f0x74_32 == 0) {
        return;
    }
    v2 = (void *)a2->f0x1b0_64;
    v3 = a2->f0x124_32 - 1;
    v4 = (void *)a2->f0x58_64;
    v5 = (void *)a2->f0x60_64;
    v6 = a2->f0x120_32;
    v7 = this->f0x82_8;
    local_e0 = v3;
    local_118 = (uint64_t)v2;
    shadow_0 = v7;
    local_120 = (uint64_t)v4;
    local_128 = v6;
    local_b0 = (uint64_t)v5;
    if (v3 < 0) {
        return;
    }
    v8 = v3;
    v9 = v6;
    v10 = v7;
    v11 = 0xffffffff;
    do {
        v12 = v4 + *(uint16_u *)(v5 + (v8 << 1)) * v9;
        if ((*(uint8_t *)(v12 + 92) & 1) != 0) goto continue_b29;
        local_110 = a2->f0x28_32;
        v13 = *(ptr_u *)v2;
        local_f8 = 0;
        local_b8 = 0;
        local_108 = 0;
        local_e8 = 0;
        local_100 = 0;
        local_f0 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        VTCALL(v13, 114)(v2, a2, v12, &local_110, &local_f8, &local_b8, &local_108, &local_e8, &local_100, &local_f0, &local_c0, &local_c8, &local_d0, &local_d8) /* likely */;
        v14 = (uint32_t)(*(int32_u *)(local_f8 + 56) >> 12) & 0xfff;
        if (v10 != 2 || (this->f0x70_8 & 0x10) == 0) {
            v11 = 0;
        } else {
            v11 = -v11;
        }
        v15 = this->f0xfc_f32;
        if (!(0.0f > v15)) {
            v16 = v14 + 1;
            v17 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16));
            if (!(v15 > 0.0001f)) {
                v18 = 0;
                v19 = 0;
                do {
                    v20 = v_sitof32x4((uint128_t)v18);
                    v21 = (struct s_140b0a6f0_36 *)sub_1402f0880((void *)this + 128, local_90, insert128(v20, as_u32(as_f32((uint32_t)v20) * v17), 0, 32), a2->f0x10_64, v11, 0) /* likely */;
                    v19 = v19 + 12;
                    v22 = v18 + 1;
                    v23 = v21->f0x8_32;
                    v24 = v19 + local_100;
                    *(uint64_u *)(v24 - 12) = v21->f0x0_64;
                    *(uint32_u *)(v24 - 4) = v23;
                    v18 = v22;
                } while ((int32_t)v18 < v16);
                v9 = local_128;
                v4 = (void *)local_120;
                v2 = (void *)local_118;
                goto continue_b29;
            }
            v25 = (void *)local_108;
            v26 = a4 + *(float_u *)v25;
            *(float_u *)v25 = v26;
            if (!(v26 > this->f0xfc_f32)) {
                *(float_u *)local_e8 = a4;
                v9 = local_128;
                v4 = (void *)local_120;
                v2 = (void *)local_118;
                goto continue_b29;
            }
            if ((this->f0x70_8 & 4) != 0) {
                v27 = 0;
                v28 = 0;
                do {
                    v29 = v_sitof32x4((uint128_t)v27);
                    v30 = (struct s_140b0a6f0_34 *)sub_1402f0880((void *)this + 128, local_a8, insert128(v29, as_u32(as_f32((uint32_t)v29) * v17), 0, 32), a2->f0x10_64, v11, 0) /* likely */;
                    v28 = v28 + 12;
                    v31 = v27 + 1;
                    v32 = v30->f0x8_32;
                    v33 = v28 + local_f0;
                    *(uint64_u *)(v33 - 12) = v30->f0x0_64;
                    *(uint32_u *)(v33 - 4) = v32;
                    v27 = v31;
                } while ((int32_t)v27 < v16);
                *(uint32_u *)local_108 = 0;
                *(float_u *)local_e8 = a4;
                v9 = local_128;
                v4 = (void *)local_120;
                v2 = (void *)local_118;
                goto continue_b29;
            }
            v34 = 0;
            v35 = 0;
            do {
                v36 = v_sitof32x4((uint128_t)v34);
                v37 = (struct s_140b0a6f0_35 *)sub_1402f0880((void *)this + 128, local_9c, insert128(v36, as_u32(as_f32((uint32_t)v36) * v17), 0, 32), a2->f0x10_64, v11, 0) /* likely */;
                v35 = v35 + 12;
                v38 = v34 + 1;
                v39 = v37->f0x8_32;
                v40 = v35 + local_100;
                *(uint64_u *)(v40 - 12) = v37->f0x0_64;
                *(uint32_u *)(v40 - 4) = v39;
                v34 = v38;
            } while ((int32_t)v34 < v16);
            *(uint32_u *)local_108 = 0;
            *(float_u *)local_e8 = a4;
        }
        v9 = local_128;
        v4 = (void *)local_120;
        v2 = (void *)local_118;
    continue_b29:
        v5 = (void *)local_b0;
        v8 = local_e0 - 1;
        v10 = shadow_0;
        local_e0 = v8;
    } while (v8 > -1);
    return;
}
