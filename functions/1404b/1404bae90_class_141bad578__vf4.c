/* class_141bad578::vf4 @ 0x1404bae90
 * name: class_141bad578::vf4 (vtable); C name class_141bad578__vf4
 * 837 bytes, 31 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404baf32 sub_1405778a0
 *   0x1404baf74 (indirect)
 *   0x1404bafbf sub_1405778a0
 *   0x1404bb001 (indirect)
 *   0x1404bb0b6 sub_1405778a0
 *   0x1404bb0fe (indirect)
 *   0x1404bb173 sub_1405778a0
 *   0x1404bb1b5 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bad578 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141bad578 vtable_141bad578 [code]
 * interface:
 *   signature: void class_141bad578__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bae90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[112];
    uint64_t f0x138_64; /* struct s_1404bae90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bae90_2) == 320, "");

struct s_1404bae90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bae90_1) == 96, "");

struct class_141bad578; /* likely: a class, its layout is in types.h; fields used here: f0xe_16, f0x10_16, f0x12_16, f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16 */

struct s_1404bae90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bae90_32) == 684, "");

struct s_1404bae90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bae90_33) == 8, "");

// 0x1404bae90 class_141bad578__vf4 (837 bytes)
// likely: that there is no result (heuristic)
void class_141bad578__vf4(struct class_141bad578 *this, struct s_1404bae90_1 *a2, struct s_1404bae90_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t v3, v10, v22;
    struct s_1404bae90_32 *v4;
    uint32_t v5, v7, v9, v13, v21, v24, v30;
    uint16_t v6, v12, v23, v29;
    void *v8, *v14, *v17, *v19, *v20, *v25, *v31;
    float v11, v15, v16, v18;
    struct s_1404bae90_33 *v26;
    int32_t v27, v28;
    uint8_t local_68[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0xc0_64;
    v2 = ((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192;
    if (this->f0x24_16 != 0) {
        v3 = a2->f0x20_8 & 1;
        v4 = (struct s_1404bae90_32 *)a5;
        *(uint32_u *)&local_68[12] = 0;
        v5 = v4->f0x2a4_32;
        *(uint32_u *)local_68 = v4->f0x2a0_32;
        *(uint32_u *)&local_68[8] = v4->f0x2a8_32;
        *(uint32_u *)&local_68[4] = v5;
        if (v3 == 0) {
            sub_1405778a0(a2);
        }
        v6 = this->f0x24_16;
        v7 = v6 > 15 ? 16 : (uint32_t)v6;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 131)(v8, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v7, local_68, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x2a_16 != 0) {
        v9 = *(uint32_u *)(v2 + 152) + 1;
        *(uint64_u *)&local_68[8] = 0;
        v10 = a2->f0x20_8 & 1;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9));
        *(float_u *)local_68 = v11;
        *(float_u *)&local_68[4] = 1.0f / v11;
        if (v10 == 0) {
            sub_1405778a0(a2);
        }
        v12 = this->f0x2a_16;
        v13 = v12 > 15 ? 16 : (uint32_t)v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 131)(v14, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v13, local_68, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x12_16 != 0) {
        v15 = *(float_u *)(v2 + 24);
        v16 = *(float_u *)(v2 + 8);
        v17 = (void *)(v2 + 36);
        v18 = *(float_u *)(v2 + 4);
        v19 = (void *)(v2 + 20);
        v20 = (void *)(v2 + 40);
        if (!((*(float_u *)v19 * *(float_u *)v20 - v15 * *(float_u *)v17) * *(float_u *)v2 - (v18 * *(float_u *)v20 - v16 * *(float_u *)v17) * *(float_u *)(v2 + 16) + (v18 * v15 - v16 * *(float_u *)v19) * *(float_u *)(v2 + 32) >= 0.0f)) {
            v21 = 0xbf800000;
        } else {
            v21 = 0x3f800000;
        }
        v22 = a2->f0x20_8 & 1;
        shadow_3 = v21;
        if (v22 == 0) {
            sub_1405778a0(a2);
        }
        v23 = this->f0x12_16;
        v24 = v23 > 3 ? 4 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 131)(v25, a2->f0x58_64, this->f0xe_16, this->f0x10_16, v24, &shadow_3, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x30_16 == 0) {
        return;
    }
    v26 = (struct s_1404bae90_33 *)a3->f0x138_64;
    *(uint128_u *)local_68 = 0;
    if (v26 != NULL) {
        *(uint32_u *)local_68 = v_sitof32x4((uint128_t)v26->f0x0_32);
        v27 = v26->f0x4_32;
        if (v27 >= 1) {
            v28 = v26->f0x0_32;
            if (v27 <= v28) {
                *(uint32_u *)&local_68[4] = 0x3f800000;
            } else {
                *(float_u *)&local_68[4] = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v27 - v28)));
            }
        }
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v29 = this->f0x30_16;
    v30 = v29 > 15 ? 16 : (uint32_t)v29;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 131)(v31, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v30, local_68, 0xffffffff) /* likely */;
    }
    return;
}
