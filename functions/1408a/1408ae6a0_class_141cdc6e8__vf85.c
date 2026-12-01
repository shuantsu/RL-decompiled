/* class_141cdc6e8::vf85 @ 0x1408ae6a0
 * name: class_141cdc6e8::vf85 (vtable); C name class_141cdc6e8__vf85
 * 758 bytes, 26 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ae6d7 sub_1408de020
 *   0x1408ae88d atan2f (import)
 *   0x1408ae8fd sinf (import)
 *   0x1408ae926 cosf (import)
 *   0x1408ae93b sub_140377940
 * tail calls:
 *   class_141cdc3f0::vf85
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdc6e8 (slot 85, overrides class_141cdc3f0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 * interface:
 *   signature: void class_141cdc6e8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc6e8; /* likely: a class, its layout is in types.h; fields used here: f0x11c_64, f0x124_32, f0x130_8, f0x131_8, f0x134_64, f0x13c_32, f0x140_32 */

struct s_1408b2450_3; /* likely: accessed elsewhere (types.h) */

struct s_1408ae6a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae6a0_2) == 816, "");

struct s_1408ae6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae6a0_32) == 12, "");

// 0x1408ae6a0 class_141cdc6e8__vf85 (758 bytes)
// likely: that there is no result (heuristic)
void class_141cdc6e8__vf85(struct class_141cdc6e8 *this, uint32_t a2, struct s_1408ae6a0_2 *a3, struct s_1408b2450_3 *a4)
{
    uint32_t v1, v21;
    uint64_t v2, v4, v6, v7;
    uint8_t v3, v20;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19;
    float v16, v17, v22, v23, v24, v25;
    struct s_1408ae6a0_32 *v26;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = this->f0x140_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v2 = sub_1408de020(a3, this->f0x134_64);
        this->f0x140_32 = v2;
        if ((uint32_t)v2 == -1) {
            class_141cdc3f0__vf85((struct class_141cdc3f0 *)this, a2, a3, a4); return;
        }
    }
    v3 = this->f0x130_8;
    if (v3 == 1) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(v3 != 2) + 1;
    }
    v5 = *(uint128_u *)&g_1424ff6e0;
    v6 = (int64_t)(int32_t)v2 << 5;
    v7 = v6 + a3->f0x328_64;
    v8 = *(uint128_u *)v7;
    v9 = *(uint128_u *)(v7 + 16);
    if ((uint32_t)v4 != 0) {
        if ((uint32_t)v4 != 1) {
            v10 = v_shuffle32x4(v5, v5, 0, 0, 7, 4);
        } else {
            v10 = v_shuffle32x4(v5, v5, 0, 3, 4, 4);
        }
    } else {
        v10 = v_shuffle32x4(v5, v5, 3, 0, 4, 4);
    }
    v11 = v_fmul32x4(v8, *(uint128_u *)&g_1424ff740);
    v12 = v_fmul32x4(v10, v_shuffle32x4(v9, v9, 3, 3, 7, 7));
    v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_shuffle32x4(v8, v8, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v12, v_shuffle32x4(v8, v8, 3, 3, 7, 7))), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 2, 3, 4, 5), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v14 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710), v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_shuffle32x4(v13, v13, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v11)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v_shuffle32x4(v13, v13, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v16 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6));
    v17 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15) + as_f32((uint32_t)v14) * as_f32((uint32_t)v14) + v16 * v16;
    v18 = insert128(v15, as_u32(v17), 0, 32);
    if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
        if (!(1e-8f > v17)) {
            v18 = 0x3f800000;
        }
    }
    v19 = atan2f(v6, v4, v18) /* likely */;
    v20 = this->f0x131_8;
    v21 = this->f0x13c_32 & 1;
    if (v20 != 1) {
        if (v20 != 2) {
            v22 = 0.0f;
            v23 = 1.0f;
            v24 = 0.0f;
        } else {
            v22 = 0.0f;
            v24 = 1.0f;
            v23 = 0.0f;
        }
    } else {
        v22 = 1.0f;
        v23 = 0.0f;
        v24 = 0.0f;
    }
    if (v21 != 0) {
        v22 = v22 * -1.0f;
        v24 = v24 * -1.0f;
        v23 = v23 * -1.0f;
    }
    v25 = as_f32((uint32_t)sinf(v20) /* likely */);
    local_68 = as_u32(v22 * v25);
    local_64 = as_u32(v24 * v25);
    local_60 = as_u32(v23 * v25);
    local_5c = (uint32_t)cosf(insert128(0x3fc90fdb, as_u32((1.5707964f - as_f32((uint32_t)v19)) * 0.5f), 0, 32)) /* likely */;
    v26 = (struct s_1408ae6a0_32 *)sub_140377940(local_78, &local_68);
    this->f0x11c_64 = v26->f0x0_64;
    this->f0x124_32 = v26->f0x8_32;
    class_141cdc3f0__vf85((struct class_141cdc3f0 *)this, a2, a3, a4); return;
}
