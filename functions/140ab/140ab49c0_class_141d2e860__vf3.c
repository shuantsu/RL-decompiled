/* class_141d2e860::vf3 @ 0x140ab49c0
 * name: class_141d2e860::vf3 (vtable); C name class_141d2e860__vf3
 * 1430 bytes, 32 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab4a5e sub_1405778a0
 *   0x140ab4ab1 (indirect)
 *   0x140ab4e0b sub_1405778a0
 *   0x140ab4e50 (indirect)
 *   0x140ab4e5f sub_1405778a0
 *   0x140ab4ea0 (indirect)
 *   0x140ab4eed sub_1405778a0
 *   0x140ab4f3e (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d2e860 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d2e860 vtable_141d2e860 [code]
 * interface:
 *   signature: void class_141d2e860__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab49c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab49c0_1) == 96, "");

struct class_141d2e860; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0xc_16, f0xe_16, f0x10_16, f0x12_16, f0x14_16, f0x16_16, f0x18_16, f0x1a_16, f0x1c_16, f0x1e_16 */

struct s_140ab49c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[212];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[4];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[4];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    uint8_t _pad_0x3bc[4];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab49c0_3) == 972, "");

struct s_140ab49c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t f0x279_8;
    uint8_t _pad_0x27a[2];
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab49c0_2) == 660, "");

// 0x140ab49c0 class_141d2e860__vf3 (1430 bytes)
// likely: that there is no result (heuristic)
void class_141d2e860__vf3(struct class_141d2e860 *this, struct s_140ab49c0_1 *a2, struct s_140ab49c0_2 *a3, struct s_140ab49c0_3 *a4)
{
    uint8_t v1, v54;
    float v2, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v47;
    uint16_t v4, v48, v51, v56;
    uint32_t v5, v7, v8, v9, v34, v49, v52, v57;
    void *v6, *v50, *v53, *v58;
    uint128_t v43, v44, v45, v46, v55;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x20_8 & 1;
    v2 = a4->f0x2a4_f32 + a4->f0x3c4_f32;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
    local_d8 = as_u32(a4->f0x2a0_f32 + a4->f0x3c0_f32);
    v3 = a4->f0x2a8_f32 + a4->f0x3c8_f32;
    *(float_u *)local_d4 = v2;
    local_cc = 0;
    *(float_u *)&local_d4[4] = v3;
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v4 = this->f0xc_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 131)(v6, a2->f0x58_64, this->f0x8_16, this->f0xa_16, v5, &local_d8, 0xffffffff) /* likely */;
    }
    if (this->f0x12_16 != 0 || this->f0x18_16 != 0) {
        if (a3->f0x279_8 != 0) {
            v7 = a3->f0x280_32;
            *(uint32_u *)local_e8 = a3->f0x27c_32;
            *(uint32_u *)&local_e8[8] = a3->f0x284_32;
            *(uint32_u *)local_f8 = a3->f0x288_32;
            v8 = a3->f0x290_32;
            *(uint32_u *)&local_e8[4] = v7;
            v9 = a3->f0x28c_32;
            *(uint32_u *)&local_f8[8] = v8;
            *(uint32_u *)&local_f8[4] = v9;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint32_u *)&local_f8[12] = 0;
        } else {
            v10 = a4->f0x380_f32;
            v11 = a4->f0x384_f32;
            v12 = a4->f0x388_f32;
            v13 = a4->f0x3a0_f32;
            v14 = a4->f0x3b0_f32;
            v15 = a4->f0x394_f32 * 0.0f + v11;
            v16 = a4->f0x3a4_f32;
            v17 = a4->f0x390_f32 * 0.0f + v10;
            v18 = a4->f0x3b8_f32 * 0.0f;
            v19 = a4->f0x398_f32 * 0.0f + v12;
            v20 = a4->f0x3b4_f32;
            v21 = a4->f0x3a8_f32;
            shadow_0 = as_u32(v18);
            v22 = v13 * 0.0f;
            v23 = v16 * 0.0f;
            v24 = v21 * 0.0f;
            v25 = v14 * 0.0f;
            v26 = v20 * 0.0f;
            v27 = v17 + v22 + v25;
            v28 = v15 + v23 + v26;
            v29 = v19 + v24 + v18;
            v30 = v28 * v28 + v27 * v27 + v29 * v29;
            if (!(v30 > 1e-8f)) {
                v31 = 0.0f;
                v32 = 0.0f;
                v33 = 0.0f;
                v34 = 0x3f800000;
            } else {
                v35 = 1.0f / f32_sqrt(v30);
                v31 = v35 * v27;
                v32 = v35 * v28;
                v33 = v35 * v29;
                v34 = 0;
            }
            v36 = v10 * 0.0f + a4->f0x390_f32;
            v37 = v11 * 0.0f + a4->f0x394_f32;
            v38 = v12 * 0.0f + a4->f0x398_f32;
            *(uint32_u *)local_e8 = as_u32(v31) ^ 0x80000000;
            *(uint32_u *)&local_e8[4] = as_u32(v32) ^ 0x80000000;
            *(uint32_u *)&local_e8[8] = as_u32(v33) ^ 0x80000000;
            *(uint32_u *)&local_e8[12] = v34 ^ 0x80000000;
            v39 = v36 + v22 + v25;
            v40 = v37 + v23 + v26;
            v41 = v38 + v24 + as_f32(shadow_0);
            v42 = v40 * v40 + v39 * v39 + v41 * v41;
            if (!(v42 > 1e-8f)) {
                v43 = 0;
                v44 = 0;
                v45 = 0;
                v46 = 0x3f800000;
            } else {
                v47 = 1.0f / f32_sqrt(v42);
                v43 = insert128(0x3f800000, as_u32(v47 * v39), 0, 32);
                v44 = insert128(0x3f800000, as_u32(v47 * v40), 0, 32);
                v45 = insert128(0x3f800000, as_u32(v47 * v41), 0, 32);
                v46 = 0;
            }
            *(uint32_u *)local_f8 = v43 ^ 0x80000000;
            *(uint32_u *)&local_f8[4] = v44 ^ 0x80000000;
            *(uint32_u *)&local_f8[8] = v45 ^ 0x80000000;
            *(uint32_u *)&local_f8[12] = v46 ^ 0x80000000;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v48 = this->f0x12_16;
        v49 = v48 > 15 ? 16 : (uint32_t)v48;
        if (v49 != 0) {
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 131)(v50, a2->f0x58_64, this->f0xe_16, this->f0x10_16, v49, local_f8, 0xffffffff) /* likely */;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v51 = this->f0x18_16;
        v52 = v51 > 15 ? 16 : (uint32_t)v51;
        if (v52 != 0) {
            v53 = *(ptr_u *)&g_1424f43b0;
            VCALL(v53, 131)(v53, a2->f0x58_64, this->f0x14_16, this->f0x16_16, v52, local_e8, 0xffffffff) /* likely */;
        }
    }
    v54 = a2->f0x20_8 & 1;
    v55 = v_sitof32x4((uint128_t)a3->f0x278_8);
    *(uint64_u *)local_d4 = 0;
    local_cc = 0;
    local_d8 = v55;
    if (v54 == 0) {
        sub_1405778a0(a2);
    }
    v56 = this->f0x1e_16;
    v57 = v56 > 15 ? 16 : (uint32_t)v56;
    if (v57 != 0) {
        v58 = *(ptr_u *)&g_1424f43b0;
        VCALL(v58, 131)(v58, a2->f0x58_64, this->f0x1a_16, this->f0x1c_16, v57, &local_d8, 0xffffffff) /* likely */;
    }
    return;
}
