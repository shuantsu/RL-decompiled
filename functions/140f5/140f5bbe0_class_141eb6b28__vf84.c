/* class_141eb6b28::vf84 @ 0x140f5bbe0
 * name: class_141eb6b28::vf84 (vtable); C name class_141eb6b28__vf84
 * 432 bytes, 13 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5bd21 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1700 g_1423c1700 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6b3c g_1424f6b3c read 4
 *   0x1424f6b40 g_1424f6b40 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142506990 g_142506990 read 4
 * class: class_141eb6b28 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb6b28 vtable_141eb6b28 [code]
 * interface:
 *   signature: f64@xmm0 class_141eb6b28__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb6b28; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_32, f0xb4_32 */

struct s_140f5bbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f5bbe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5bbe0_32) == 152, "");

struct s_140f5bbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5bbe0_33) == 145, "");

// 0x140f5bbe0 class_141eb6b28__vf84 (432 bytes)
// likely: the result (heuristic)
double class_141eb6b28__vf84(struct class_141eb6b28 *this)
{
    double v1, v3, v22;
    int32_t v2, v6, v8, v10;
    uint128_t v4, v17;
    float v5, v26;
    uint32_t v7, v9, v27;
    void *v11, *v12, *v15, *v16, *v18, *v19, *v20, *v23, *v25, *v28, *v29;
    uint64_t v13, v21, v24;
    int64_t v14;

    v1 = *(double_u *)&g_1423d18b8 - *(double_u *)&g_1423c1700;
    if (0.0 >= v1) {
        return as_f64((uint64_t)0);
    }
    v2 = this->f0xb0_32;
    v3 = 1.0 / v1;
    v4 = insert128(0x3ff0000000000000, as_u64(v3), 0, 64);
    v5 = as_f32((uint32_t)v_fconvert64to32x2(v4));
    v6 = (int32_t)f32_to_i32_nearest(v5 + v5 + 0.5f) >> 1;
    if (v2 < 0) {
        v7 = v6;
    } else {
        v7 = v2 <= v6 ? v2 : v6;
    }
    v8 = this->f0xb4_32;
    v9 = this->f0xa8_32;
    this->f0xb0_32 = v7;
    v10 = v9 - 1;
    this->f0xb4_32 = v8 >= v6 ? v8 : v6;
    if (v10 < 0) {
        return as_f64((uint64_t)v4);
    }
    v11 = (void *)this->f0xa0_64;
    v12 = v11 + (int64_t)v10 * 36;
    v13 = (uint32_t)v10;
    v14 = v10;
    while (v6 < *(int32_u *)v12) {
        v14 = v14 - 1;
        if (v14 <= -1) {
            return v3;
        }
        v12 = v12 - 36;
        v13 = (uint32_t)v13 - 1;
    }
    v15 = v11 + (int64_t)(int32_t)v13 * 36;
    v16 = v15 + 4;
    v17 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v16);
    *(uint32_u *)v16 = v_fconvert64to32x2(insert128(v17, as_u64(as_f64((uint64_t)v17) + v1), 0, 64));
    v18 = v15 + 8;
    *(float_u *)v18 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(uint64_t)*(uint32_u *)&g_1424f6b40 * *(double_u *)&g_1423b0cf8 * 1000.0))) + *(float_u *)v18;
    v19 = v15 + 12;
    *(float_u *)v19 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(uint64_t)*(uint32_u *)&g_1424f6b3c * *(double_u *)&g_1423b0cf8 * 1000.0))) + *(float_u *)v19;
    v20 = *(ptr_u *)&g_1424f43b0;
    v21 = VCALL(v20, 85)(v20, v12, v13, (uint32_t)v6) /* likely */;
    v22 = (double)(int64_t)(uint64_t)(uint32_t)v21 * *(double_u *)&g_1423b0cf8;
    v23 = v15 + 32;
    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
    v24 = v_fconvert64to32x2((uint128_t)as_u64(v22 * 1000.0));
    v25 = v15 + 16;
    v26 = as_f32((uint32_t)v24) + *(float_u *)v25;
    v4 = insert128((uint128_t)v24, as_u32(v26), 0, 32);
    *(float_u *)v25 = v26;
    v27 = *(uint32_u *)&g_142506990;
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 144) + 144) & 4) != 0) {
        v28 = v15 + 28;
        *(uint32_u *)v28 = *(uint32_u *)v28 + v27;
        return as_f64((uint64_t)v4);
    }
    v29 = v15 + 24;
    *(uint32_u *)v29 = *(uint32_u *)v29 + v27;
    return as_f64((uint64_t)v4);
}
