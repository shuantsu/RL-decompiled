/* class_141b9cd78::vf10 @ 0x14093a220
 * name: class_141b9cd78::vf10 (vtable); C name class_141b9cd78__vf10
 * 484 bytes, 31 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b9cd78 (slot 10, overrides sub_1402d86d0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 10 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 10 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 10 of 0x141bad690 vtable_141bad690 [code]
 *   slot 10 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 10 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 10 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 10 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i32@rax class_141b9cd78__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x140936347, through class_141b9cd78::vf10
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x100_64, f0x118_32, f0x120_32, f0x124_32 */

struct s_14093a220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[972];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[368];
    union { uint32_t f0x540_32; float f0x540_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a220_1) == 1348, "");

struct s_14093a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a220_32) == 132, "");

struct s_14093a220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a220_33) == 116, "");

// 0x14093a220 class_141b9cd78__vf10 (484 bytes)
// likely: the result (heuristic)
int32_t class_141b9cd78__vf10(struct class_141b9cd78 *this, struct s_14093a220_1 *a2)
{
    int32_t v1, v2, v24, v37;
    uint128_t v3, v17, v35;
    struct s_14093a220_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v26, v27, v29,
        v30, v33, v34, v36;
    uint32_t v23, v28, v31, v32;
    struct s_14093a220_32 *v25;

    v1 = this->f0x120_32;
    if (v1 >= 1) {
        v2 = *(uint32_u *)(this->f0x100_64 + 104);
        return (v1 < v2 ? v1 : v2) - 1;
    }
    v3 = *(uint128_u *)((void *)a2 + (a2->f0x3cc_f32 > 0.0f ? (uint32_t)960 : 1440));
    v4 = (struct s_14093a220_33 *)this->f0x10_64;
    v5 = v4->f0x5c_f32;
    v6 = v4->f0x60_f32;
    v7 = v4->f0x64_f32;
    v8 = v5 - v4->f0x68_f32;
    v9 = v5 + v4->f0x68_f32;
    v10 = v6 + v4->f0x6c_f32;
    v11 = v6 - v4->f0x6c_f32;
    v12 = v7 + v4->f0x70_f32;
    v13 = v7 - v4->f0x70_f32;
    if (!(v8 > as_f32((uint32_t)v3))) {
        if (!(as_f32((uint32_t)v3) > v9)) {
            v14 = 0.0f;
        } else {
            v15 = as_f32((uint32_t)v3) - v9;
            v14 = v15 * v15 + 0.0f;
        }
    } else {
        v16 = as_f32((uint32_t)v3) - v8;
        v14 = v16 * v16 + 0.0f;
    }
    v17 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    if (!(v11 > as_f32((uint32_t)v17))) {
        if (as_f32((uint32_t)v17) > v10) {
            v18 = as_f32((uint32_t)v17) - v10;
            v14 = v14 + v18 * v18;
        }
    } else {
        v19 = as_f32((uint32_t)v17) - v11;
        v14 = v14 + v19 * v19;
    }
    v20 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    if (!(v13 > v20)) {
        if (v20 > v12) {
            v21 = v20 - v12;
            v14 = v14 + v21 * v21;
        }
    } else {
        v22 = v20 - v13;
        v14 = v14 + v22 * v22;
    }
    v23 = this->f0x118_32;
    v24 = v23 - 1;
    if (v24 < 0) {
        return 0xffffffff;
    }
    v25 = (struct s_14093a220_32 *)this->f0x100_64;
    v26 = a2->f0x540_f32;
    v27 = this->f0x124_f32;
    v28 = v25->f0x68_32;
    v29 = v25->f0x80_f32;
    v30 = v26 * v26 * v14;
    v31 = v24;
    v32 = v23;
    do {
        v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)v28));
        v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)v31)) * v27 * v29 / v33;
        if (v32 != v28) {
            v35 = v_sitof32x4((uint128_t)v32);
            v36 = as_f32((uint32_t)v35) * v27 * v29 / v33;
        } else {
            v36 = 3.4028235e38f;
        }
        if (!(v30 >= v34 * v34)) goto continue_b24;
        if (v36 * v36 > v30) {
            return v31;
        }
    continue_b24:
        v37 = v31 - 1;
        v31 = v37;
        v32 = v32 - 1;
    } while ((int32_t)v31 > -1);
    return 0xffffffff;
}
