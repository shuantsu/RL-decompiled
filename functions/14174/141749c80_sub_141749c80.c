/* sub_141749c80 @ 0x141749c80
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 975 bytes, 24 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141749f2e powf (import)
 *   0x141749fdb sub_141746340
 *   0x141749fee (indirect)
 *   0x14174a015 sub_141748260
 *   0x14174a02a sub_14174a060
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071d30 "Failed to refit Opcode model."
 *   0x142071d50 "Failed to rebuild Opcode model."
 * class: class_142071a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141749c80(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xe4_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32 */

struct s_141749c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749c80_32) == 56, "");

struct s_141749c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749c80_33) == 9, "");

// 0x141749c80 sub_141749c80 (975 bytes)
// likely: the result (heuristic)
int8_t sub_141749c80(struct class_142071a38 *this, uint128_t a2)
{
    uint128_t v1, v46, v50, v52;
    void *v2, *v6, *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v22, *v25, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v41, *v42, *v44, *v47, *v51, *v53;
    struct s_141749c80_32 *v3, *v26;
    float v4, v19, v20, v43, v45, v48, v49, v54;
    uint32_t v5, v7, v8, v21, v23, v24;
    uint64_t v10, v14, v16, v38, v40, v55, v56;

    v1 = v_shuffle32x4(a2, a2, 0, 0, 4, 4);
    if ((uint64_t)this == 0xfffffffffffffff8) {
        return 0;
    }
    v2 = (void *)this->f0x58_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = as_f32((uint32_t)v1) * v3->f0x20_f32;
    v3->f0x24_f32 = as_f32((uint32_t)a2) * v3->f0x24_f32;
    v3->f0x20_f32 = v4;
    v3->f0x28_f32 = as_f32((uint32_t)v1) * v3->f0x28_f32;
    v5 = v3->f0xc_32;
    v6 = (void *)v3->f0x10_64;
    if (v5 < 4) {
        v7 = 0;
    } else {
        v8 = ((v5 - 4) >> 2) + 1;
        v9 = v6 + 20;
        v10 = v8;
        do {
            v11 = v9 - 20;
            *(uint128_u *)v11 = v_fmul32x4(*(uint128_u *)v11, v1);
            v12 = v9 - 4;
            *(uint128_u *)v12 = v_fmul32x4(*(uint128_u *)v12, v1);
            v13 = v9 + 12;
            *(uint128_u *)v13 = v_fmul32x4(*(uint128_u *)v13, v1);
            v9 = v9 + 48;
            v10 = v10 - 1;
        } while (v10 != 0);
        v7 = v8 << 2;
    }
    if (v7 < v5) {
        v14 = v7;
        v15 = v6 + ((v14 + ((v14 + 1) << 1)) << 2);
        v16 = v5 - v7;
        do {
            v17 = v15 - 8;
            v18 = v15 - 4;
            v19 = as_f32((uint32_t)v1) * *(float_u *)v18;
            *(float_u *)v17 = as_f32((uint32_t)v1) * *(float_u *)v17;
            v20 = as_f32((uint32_t)v1) * *(float_u *)v15;
            *(float_u *)v18 = v19;
            *(float_u *)v15 = v20;
            v15 = v15 + 12;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v21 = v3->f0x2c_32;
    v22 = (void *)v3->f0x30_64;
    if (v21 < 4) {
        v23 = 0;
    } else {
        v24 = ((v21 - 4) >> 2) + 1;
        v25 = v22 + 120;
        v26 = (struct s_141749c80_32 *)(uint64_t)v24;
        for (;;) {
            v27 = v25 - 88;
            *(float_u *)v27 = as_f32((uint32_t)v1) * *(float_u *)v27;
            v28 = v25 - 84;
            *(float_u *)v28 = as_f32((uint32_t)v1) * *(float_u *)v28;
            v29 = v25 - 80;
            *(float_u *)v29 = as_f32((uint32_t)v1) * *(float_u *)v29;
            v30 = v25 - 44;
            *(float_u *)v30 = as_f32((uint32_t)v1) * *(float_u *)v30;
            v31 = v25 - 40;
            *(float_u *)v31 = as_f32((uint32_t)v1) * *(float_u *)v31;
            v32 = v25 - 36;
            *(float_u *)v32 = as_f32((uint32_t)v1) * *(float_u *)v32;
            *(float_u *)v25 = as_f32((uint32_t)v1) * *(float_u *)v25;
            v33 = v25 + 4;
            *(float_u *)v33 = as_f32((uint32_t)v1) * *(float_u *)v33;
            v34 = v25 + 8;
            *(float_u *)v34 = as_f32((uint32_t)v1) * *(float_u *)v34;
            v35 = v25 + 44;
            *(float_u *)v35 = as_f32((uint32_t)v1) * *(float_u *)v35;
            v36 = v25 + 48;
            *(float_u *)v36 = as_f32((uint32_t)v1) * *(float_u *)v36;
            v37 = v25 + 52;
            *(float_u *)v37 = as_f32((uint32_t)v1) * *(float_u *)v37;
            v3 = (void *)v26 - 1;
            if ((uint64_t)v26 != 1) {
                v25 = v25 + 176;
                v26 = v3;
            } else {
                v23 = v24 << 2;
                break;
            }
        }
    }
    if (v23 >= v21) {
        v38 = v21;
    } else {
        v38 = v21 - v23;
        v39 = v22 + 36 + (uint64_t)v23 * 44;
        v40 = v38;
        do {
            v41 = v39 - 4;
            *(float_u *)v41 = as_f32((uint32_t)v1) * *(float_u *)v41;
            v42 = v39 + 4;
            v43 = as_f32((uint32_t)v1) * *(float_u *)v39;
            *(float_u *)v42 = as_f32((uint32_t)v1) * *(float_u *)v42;
            *(float_u *)v39 = v43;
            v39 = v39 + 44;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    v44 = (void *)this + 188;
    *(uint128_u *)v44 = v_fmul32x4(*(uint128_u *)v44, v1);
    v45 = as_f32((uint32_t)v1) * this->f0xd0_f32;
    this->f0xcc_f32 = as_f32((uint32_t)v1) * this->f0xcc_f32;
    this->f0xd0_f32 = v45;
    v46 = powf(2.0f, v3, v38, v22) /* likely */;
    this->f0xe4_f32 = as_f32((uint32_t)v46) * f32_max_x86(f32_max_x86(this->f0xcc_f32, this->f0xc8_f32), this->f0xd0_f32);
    v47 = (void *)this + 212;
    *(uint128_u *)v47 = v_fmul32x4(*(uint128_u *)v47, v1);
    v48 = as_f32((uint32_t)v1) * this->f0x1ec_f32;
    v49 = as_f32((uint32_t)v1) * this->f0x1e8_f32;
    this->f0x1ec_f32 = v48;
    this->f0x1e8_f32 = v49;
    v50 = insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32);
    this->f0x1f0_f32 = as_f32((uint32_t)v1) * this->f0x1f0_f32;
    v51 = (void *)this + 452;
    v52 = v_shuffle32x4(v50, v50, 0, 0, 4, 4);
    *(uint128_u *)v51 = v_fmul32x4(*(uint128_u *)v51, v52);
    v53 = (void *)this + 468;
    v54 = as_f32((uint32_t)v52) * this->f0x1e4_f32;
    *(uint128_u *)v53 = v_fmul32x4(*(uint128_u *)v53, v52);
    this->f0x1e4_f32 = v54;
    if (*(uint8_t *)(sub_141746340() + 8) == 0) {
        if ((uint8_t)sub_14174a060(this) != 0) {
            return 1;
        }
        v55 = (uint64_t)"Failed to rebuild Opcode model.";
        v56 = 734;
    } else {
        if ((uint8_t)VCALL(&this->f0x10_64, 4)((void *)this + 16, insert128(v1, as_u32(v48), 0, 32)) /* likely */ != 0) {
            return 1;
        }
        v55 = (uint64_t)"Failed to refit Opcode model.";
        v56 = 726;
    }
    sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", v56, 0, v55);
    return 0;
}
