/* class_141ee3fe8::vf85 @ 0x140ed8e60
 * name: class_141ee3fe8::vf85 (vtable); C name class_141ee3fe8__vf85
 * 604 bytes, 18 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8ead sub_1408de020
 *   0x140ed8f66 sqrt (import)
 *   0x140ed9063 sub_1402d7bd0
 *   0x140ed9082 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142516bc0 g_142516bc0 read 16
 * class: class_141ee3fe8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: void class_141ee3fe8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed8e60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8e60_3) == 16, "");

struct s_140ed8e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8e60_2) == 816, "");

struct class_141ee3fe8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32 */

// 0x140ed8e60 class_141ee3fe8__vf85 (604 bytes)
// likely: that there is no result (heuristic)
void class_141ee3fe8__vf85(struct class_141ee3fe8 *this, int32_t a2, struct s_140ed8e60_2 *a3, struct s_140ed8e60_3 *a4)
{
    uint64_t v1, v2, v3, v31, v32;
    uint128_t v4, v5, v8, v9, v10, v24, v25, v26;
    int32_t v6, v27, v28, v29, v30;
    void *v7;
    float v11, v12, v13, v14, v15, v16, v19, v20, v22, v23;
    double v17, v18;
    bool v21;
    uint8_t local_98[16];

    v1 = this->f0x100_64;
    v2 = (int64_t)a2 << 5;
    v3 = v2 + a3->f0x328_64;
    v4 = *(uint128_u *)v3;
    v5 = *(uint128_u *)(v3 + 16);
    v6 = (uint32_t)sub_1408de020(a3, v1);
    if (v6 != -1) {
        v7 = (void *)a3->f0x328_64;
        v8 = *(uint128_u *)(v7 + v2 + 16);
        v9 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v10 = *(uint128_u *)(v7 + ((int64_t)v6 << 5) + 16);
        v11 = as_f32((uint32_t)v8) - as_f32((uint32_t)v10);
        v12 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5));
        v13 = as_f32((uint32_t)v9) - v12;
        v14 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 2, 2, 6, 6));
        v15 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6)) - v14;
        v16 = v13 * v13 + v11 * v11 + v15 * v15;
        v17 = (double)v16;
        if (0.0 > v17) {
            v18 = as_f64((uint64_t)sqrt(v7, v1, insert128(v9, as_u32(v16), 0, 32)) /* likely */);
        } else {
            v18 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v17)));
        }
        v19 = (float)v18;
        if (v19 > 0.0f) {
            v20 = this->f0x108_f32;
            v21 = v20 > v19;
            if (!v21) {
                v22 = this->f0x10c_f32;
                if (!(v19 > v22)) goto L_b10;
                if (!v21) {
                    v20 = f32_min_x86(v19, v22);
                }
            }
            v23 = 1.0f / v19;
            *(uint32_u *)&local_98[12] = 0x3f800000;
            v24 = insert128(*(uint128_u *)local_98, as_u32(v11 * v23 * v20 + as_f32((uint32_t)v10)), 0, 32);
            v25 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v13 * v23 * v20 + v12), 0, 32);
            v26 = insert128(v_shuffle32x4(v25, v25, 2, 1, 4, 7), as_u32(v15 * v23 * v20 + v14), 0, 32);
            v5 = v5 ^ ((v5 ^ v_shuffle32x4(v26, v26, 1, 2, 4, 7)) & *(uint128_u *)&g_142516bc0);
        }
    L_b10:;
    }
    v27 = a4->f0x8_32;
    v28 = a4->f0xc_32;
    v29 = v27 + 1;
    a4->f0x8_32 = v29;
    if (v29 > v28) {
        v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 32);
        a4->f0xc_32 = v30;
        v31 = a4->f0x0_64;
        if (v31 != 0 || v30 >= 1) {
            a4->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
        }
    }
    v32 = ((int64_t)v27 << 5) + a4->f0x0_64;
    *(uint128_u *)v32 = v4;
    *(uint128_u *)(v32 + 16) = v5;
    return;
}
