/* class_141edd6a0::vf262 @ 0x140f42ec0
 * name: class_141edd6a0::vf262 (vtable); C name class_141edd6a0__vf262
 * 1191 bytes, 79 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * class: class_141edd6a0 (slot 262, introduced)
 * vtable slots:
 *   slot 262 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141edd6a0__vf262(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0xf8_32, f0x818_32, f0x81c_32, f0x820_32, f0x824_32, f0x828_32, f0x82c_32, f0x830_32, f0x834_32, f0x838_32, f0x83c_32, f0x840_8, f0x841_8, f0x842_8, f0x848_64 */

struct s_140f42ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42ec0_1) == 36, "");

// 0x140f42ec0 class_141edd6a0__vf262 (1191 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf262(struct class_141edd6a0 *this, struct s_140f42ec0_1 *a2)
{
    uint32_t v1, v23, v25;
    uint128_t v2, v24, v26, v67, v68;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v27,
        v28, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66;
    uint8_t v17, v29, v35, v41, v47, v52, v58, v64;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (this->f0xcb_8 < 2) {
        return;
    }
    v1 = a2->f0x20_32;
    v2 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)&this->f0x81c_32 = *(uint128_u *)a2;
    *(uint128_u *)&this->f0x82c_32 = v2;
    this->f0x83c_32 = v1;
    v3 = this->f0x81c_f32;
    if (!(-1.0f > v3)) {
        v4 = f32_min_x86(v3, 1.0f);
    } else {
        v4 = -1.0f;
    }
    v5 = this->f0x820_f32;
    this->f0x81c_f32 = v4;
    if (!(-1.0f > v5)) {
        v6 = f32_min_x86(v5, 1.0f);
    } else {
        v6 = -1.0f;
    }
    v7 = this->f0x824_f32;
    this->f0x820_f32 = v6;
    if (!(-1.0f > v7)) {
        v8 = f32_min_x86(v7, 1.0f);
    } else {
        v8 = -1.0f;
    }
    this->f0x824_f32 = v8;
    v9 = this->f0x828_f32;
    if (!(-1.0f > v9)) {
        v10 = f32_min_x86(v9, 1.0f);
    } else {
        v10 = -1.0f;
    }
    this->f0x828_f32 = v10;
    v11 = this->f0x82c_f32;
    if (!(-1.0f > v11)) {
        v12 = f32_min_x86(v11, 1.0f);
    } else {
        v12 = -1.0f;
    }
    this->f0x82c_f32 = v12;
    v13 = this->f0x830_f32;
    if (!(-1.0f > v13)) {
        v14 = f32_min_x86(v13, 1.0f);
    } else {
        v14 = -1.0f;
    }
    v15 = this->f0x834_f32;
    this->f0x830_f32 = v14;
    if (!(-1.0f > v15)) {
        v16 = f32_min_x86(v15, 1.0f);
    } else {
        v16 = -1.0f;
    }
    v17 = this->f0x842_8;
    this->f0x834_f32 = v16;
    if (v17 == 1) {
        if (v14 > 0.0f) {
            this->f0x830_f32 = v14 * -1.0f;
        }
        if (this->f0x848_64 != 0 && v4 > 0.0f) {
            this->f0x81c_f32 = v4 * -1.0f;
        }
    }
    v18 = this->f0x81c_f32;
    if (!(v18 >= 0.0f)) {
        v19 = f32_max_x86(v18 * 128.0f, -128.0f);
    } else {
        v19 = f32_min_x86(v18 * 127.0f, 127.0f);
    }
    v20 = v19 + 128.0f;
    this->f0x840_8 = (uint8_t)(f32_to_i32_nearest(v20 + v20 + 0.5f) >> 1);
    if (!(v6 >= 0.0f)) {
        v21 = f32_max_x86(v6 * 128.0f, -128.0f);
    } else {
        v21 = f32_min_x86(v6 * 127.0f, 127.0f);
    }
    this->f0xf8_32 = this->f0xf8_32 | 0x200000;
    v22 = v21 + 128.0f;
    this->f0x841_8 = (uint8_t)(f32_to_i32_nearest(v22 + v22 + 0.5f) >> 1);
    v23 = this->f0x818_32;
    this->f0x818_32 = (((this->f0x838_32 << 1) ^ v23) & 2) ^ v23;
    v24 = *(uint128_u *)&this->f0x81c_32;
    v25 = this->f0x83c_32;
    v26 = *(uint128_u *)&this->f0x82c_32;
    *(uint128_u *)local_68 = v24;
    *(uint128_u *)local_58 = v26;
    if (!(as_f32((uint32_t)v24) >= 0.0f)) {
        v27 = f32_max_x86(as_f32((uint32_t)v24) * 128.0f, -128.0f);
    } else {
        v27 = f32_min_x86(as_f32((uint32_t)v24) * 127.0f, 127.0f);
    }
    v28 = v27 + 128.0f;
    v29 = (uint8_t)(f32_to_i32_nearest(v28 + v28 + 0.5f) >> 1);
    v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)v29)) - 128.0f;
    if (v29 > 127) {
        v31 = v30 / 127.0f;
    } else {
        v31 = v30 * 0.0078125f;
    }
    v32 = *(float_u *)&local_68[4];
    *(float_u *)local_68 = v31;
    if (!(v32 >= 0.0f)) {
        v33 = f32_max_x86(v32 * 128.0f, -128.0f);
    } else {
        v33 = f32_min_x86(v32 * 127.0f, 127.0f);
    }
    v34 = v33 + 128.0f;
    v35 = (uint8_t)(f32_to_i32_nearest(v34 + v34 + 0.5f) >> 1);
    v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)v35)) - 128.0f;
    if (v35 > 127) {
        v37 = v36 / 127.0f;
    } else {
        v37 = v36 * 0.0078125f;
    }
    v38 = *(float_u *)&local_68[8];
    *(float_u *)&local_68[4] = v37;
    if (!(v38 >= 0.0f)) {
        v39 = f32_max_x86(v38 * 128.0f, -128.0f);
    } else {
        v39 = f32_min_x86(v38 * 127.0f, 127.0f);
    }
    v40 = v39 + 128.0f;
    v41 = (uint8_t)(f32_to_i32_nearest(v40 + v40 + 0.5f) >> 1);
    v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)v41)) - 128.0f;
    if (v41 > 127) {
        v43 = v42 / 127.0f;
    } else {
        v43 = v42 * 0.0078125f;
    }
    v44 = *(float_u *)&local_68[12];
    *(float_u *)&local_68[8] = v43;
    if (!(v44 >= 0.0f)) {
        v45 = f32_max_x86(v44 * 128.0f, -128.0f);
    } else {
        v45 = f32_min_x86(v44 * 127.0f, 127.0f);
    }
    v46 = v45 + 128.0f;
    v47 = (uint8_t)(f32_to_i32_nearest(v46 + v46 + 0.5f) >> 1);
    v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)v47)) - 128.0f;
    if (v47 > 127) {
        v49 = v48 / 127.0f;
    } else {
        v49 = v48 * 0.0078125f;
    }
    *(float_u *)&local_68[12] = v49;
    if (!(as_f32((uint32_t)v26) >= 0.0f)) {
        v50 = f32_max_x86(as_f32((uint32_t)v26) * 128.0f, -128.0f);
    } else {
        v50 = f32_min_x86(as_f32((uint32_t)v26) * 127.0f, 127.0f);
    }
    v51 = v50 + 128.0f;
    v52 = (uint8_t)(f32_to_i32_nearest(v51 + v51 + 0.5f) >> 1);
    v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52)) - 128.0f;
    if (v52 > 127) {
        v54 = v53 / 127.0f;
    } else {
        v54 = v53 * 0.0078125f;
    }
    v55 = *(float_u *)&local_58[4];
    *(float_u *)local_58 = v54;
    if (!(v55 >= 0.0f)) {
        v56 = f32_max_x86(v55 * 128.0f, -128.0f);
    } else {
        v56 = f32_min_x86(v55 * 127.0f, 127.0f);
    }
    v57 = v56 + 128.0f;
    v58 = (uint8_t)(f32_to_i32_nearest(v57 + v57 + 0.5f) >> 1);
    v59 = as_f32((uint32_t)v_sitof32x4((uint128_t)v58)) - 128.0f;
    if (v58 > 127) {
        v60 = v59 / 127.0f;
    } else {
        v60 = v59 * 0.0078125f;
    }
    v61 = *(float_u *)&local_58[8];
    *(float_u *)&local_58[4] = v60;
    if (!(v61 >= 0.0f)) {
        v62 = f32_max_x86(v61 * 128.0f, -128.0f);
    } else {
        v62 = f32_min_x86(v61 * 127.0f, 127.0f);
    }
    v63 = v62 + 128.0f;
    v64 = (uint8_t)(f32_to_i32_nearest(v63 + v63 + 0.5f) >> 1);
    v65 = (float)(int32_t)(uint32_t)v64 - 128.0f;
    if (v64 > 127) {
        v66 = v65 / 127.0f;
    } else {
        v66 = v65 * 0.0078125f;
    }
    v67 = *(uint128_u *)local_58;
    *(uint128_u *)&this->f0x81c_32 = *(uint128_u *)local_68;
    v68 = insert128(v_shuffle32x4(v67, v67, 2, 0, 5, 7), as_u32(v66), 0, 32);
    *(uint128_u *)&this->f0x82c_32 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
    this->f0x83c_32 = v25;
    return;
}
