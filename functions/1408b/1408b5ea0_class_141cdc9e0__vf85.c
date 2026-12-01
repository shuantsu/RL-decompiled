/* class_141cdc9e0::vf85 @ 0x1408b5ea0
 * name: class_141cdc9e0::vf85 (vtable); C name class_141cdc9e0__vf85
 * 824 bytes, 22 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b6028 sinf (import)
 *   0x1408b604b cosf (import)
 *   0x1408b606f sinf (import)
 *   0x1408b6096 cosf (import)
 *   0x1408b6161 sub_140377940
 *   0x1408b6186 class_141cdc3f0::vf85
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 * class: class_141cdc9e0 (slot 85, overrides class_141cdc3f0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 * interface:
 *   signature: void class_141cdc9e0__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b5ea0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408b5ea0_32 * */
    uint8_t _pad_0x98[416];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b5ea0_2) == 576, "");

struct s_1408b2450_3; /* likely: accessed elsewhere (types.h) */

struct class_141cdc9e0; /* likely: a class, its layout is in types.h; fields used here: f0x104_32, f0x108_32, f0x10c_32, f0x11c_64, f0x124_32, f0x130_32, f0x134_32, f0x138_32, f0x13c_8, f0x13d_8, f0x140_32, f0x144_32 */

struct s_1408b5ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b5ea0_32) == 176, "");

struct s_1408b5ea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b5ea0_33) == 12, "");

// 0x1408b5ea0 class_141cdc9e0__vf85 (824 bytes)
// likely: that there is no result (heuristic)
void class_141cdc9e0__vf85(struct class_141cdc9e0 *this, uint32_t a2, struct s_1408b5ea0_2 *a3, struct s_1408b2450_3 *a4)
{
    float v1, v3, v4, v7, v8, v9, v11, v12, v13, v20;
    struct s_1408b5ea0_32 *v2;
    uint32_t v5;
    uint8_t v6, v10;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1408b5ea0_33 *v32;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3->f0x23c_f32 * a3->f0x238_f32;
    v2 = (struct s_1408b5ea0_32 *)a3->f0x90_64;
    if (v2 != NULL) {
        v1 = v2->f0xac_f32 * v2->f0xa8_f32 * v1;
    }
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v3 = f32_min_x86(this->f0x130_f32 / v1, this->f0x134_f32);
        v4 = v3 * 0.0f;
        this->f0x104_f32 = v4;
        this->f0x108_f32 = v4;
        this->f0x10c_f32 = v3;
    }
    v5 = this->f0x144_32;
    v6 = this->f0x13c_8;
    if (v6 != 1) {
        if (v6 != 2) {
            v7 = 1.0f;
            v8 = 0.0f;
            v9 = 0.0f;
        } else {
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 1.0f;
        }
    } else {
        v7 = 0.0f;
        v8 = 1.0f;
        v9 = 0.0f;
    }
    shadow_0 = as_u32(v7);
    if ((v5 & 1) != 0) {
        shadow_0 = as_u32(v7 * -1.0f);
        v8 = v8 * -1.0f;
        v9 = v9 * -1.0f;
    }
    v10 = this->f0x13d_8;
    if (v10 != 1) {
        if (v10 != 2) {
            v11 = 0.0f;
            v12 = 1.0f;
            v13 = 0.0f;
        } else {
            v11 = 0.0f;
            v13 = 1.0f;
            v12 = 0.0f;
        }
    } else {
        v11 = 1.0f;
        v12 = 0.0f;
        v13 = 0.0f;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v11 = v11 * -1.0f;
        v13 = v13 * -1.0f;
        v12 = v12 * -1.0f;
    }
    v14 = (uint128_t)as_u32(this->f0x140_f32 * 0.017453292f * 0.5f);
    v15 = sinf(v6, v5, -1.0f) /* likely */;
    v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) * v11), 0, 32);
    v17 = cosf(v14) /* likely */;
    v18 = (uint128_t)as_u32(this->f0x138_f32 * 0.017453292f * 0.5f);
    v19 = sinf(v18) /* likely */;
    v20 = as_f32((uint32_t)v19) * as_f32(shadow_0);
    v21 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v8), 0, 32);
    v22 = cosf(v18) /* likely */;
    v23 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v19) * v9), 0, 32);
    v24 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v15) * v13), 0, 32);
    v25 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), as_u32(v20), 0, 32);
    v26 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v15) * v12), 0, 32);
    v27 = insert128(v_shuffle32x4(v25, v25, 3, 1, 6, 4), (uint32_t)v22, 0, 32);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 7, 4);
    v29 = insert128(v_shuffle32x4(v26, v26, 3, 1, 6, 4), (uint32_t)v17, 0, 32);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 7, 4);
    v31 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_shuffle32x4(v30, v30, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730);
    local_c8 = v28;
    local_c8 = v30;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v31, v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v28)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 3, 4, 5), v_shuffle32x4(v30, v30, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_shuffle32x4(v30, v30, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
    v32 = (struct s_1408b5ea0_33 *)sub_140377940(&local_c8, &local_b8);
    this->f0x11c_64 = v32->f0x0_64;
    this->f0x124_32 = v32->f0x8_32;
    class_141cdc3f0__vf85((struct class_141cdc3f0 *)this, a2, a3, a4);
    return;
}
