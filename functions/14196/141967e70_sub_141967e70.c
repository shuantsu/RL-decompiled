/* sub_141967e70 @ 0x141967e70
 * 648 bytes, 31 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141967e70(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967e70_0) == 76, "");

// 0x141967e70 sub_141967e70 (648 bytes)
// likely: the result (heuristic)
__regs_t sub_141967e70(struct s_141967e70_0 *a1, uint32_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v16, v20, v23, v24, v33, v36, v41, v43;
    void *v9, *v22, *v34;
    uint64_t v11, v12, v15, v25, v35, v37, v40;
    int16_t v13, v17, v38, v42;
    uint128_t v14, v21, v26, v28, v31, v39;
    float v18, v19, v27, v29, v30, v32;

    v1 = a1->f0x28_32;
    v2 = a2 / 3;
    v3 = v2 / v1;
    v4 = v2 % v1;
    if (v3 > a1->f0x24_32 - 2) {
        return __regs(/*rax*/ ((uint64_t)v3 & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
    }
    v5 = v1 - 2;
    if (v4 > v5) {
        return __regs(/*rax*/ ((uint64_t)v5 & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
    }
    v6 = v2 * 3;
    v7 = a2 % 3;
    if (a2 == v6) {
        if (v3 == 0) {
            return __regs(/*rax*/ ((uint64_t)v6 & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
        }
        v8 = a1->f0x30_32;
        v9 = (void *)a1->f0x38_64;
        v10 = v2 - v1;
        v11 = v10 * v8 + (uint64_t)v9;
        if (*(uint8_t *)(v11 + 2) < 128) {
            v12 = (v2 + 1) * v8;
            v13 = *(uint16_u *)(v9 + (v10 + 1) * v8);
        } else {
            v12 = v8 * v2;
            v13 = *(uint16_u *)v11;
        }
        v14 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v9 + v12));
        v15 = v8 * v2 + (uint64_t)v9;
        if (*(uint8_t *)(v15 + 2) < 128) {
            v16 = v1 + v2;
            v17 = *(uint16_u *)v15;
        } else {
            v16 = v1 + 1 + v2;
            v17 = *(uint16_u *)(v9 + (v2 + 1) * v8);
        }
        v18 = as_f32((uint32_t)v14);
        v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
        v20 = v17;
        v21 = (uint32_t)*(int16_u *)(v9 + v16 * v8);
    } else {
        if (v7 == 1) {
            v22 = (void *)a1->f0x38_64;
            v23 = v1 + v2;
            v24 = a1->f0x30_32;
            v25 = v24 * v2 + (uint64_t)v22;
            v26 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v25);
            xmm0 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v22 + (v2 + 1) * v24));
            v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v22 + v24 * v23))) + as_f32((uint32_t)xmm0);
            v28 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v22 + (v23 + 1) * v24));
            if (*(uint8_t *)(v25 + 2) < 128) {
                v29 = as_f32((uint32_t)v28) + as_f32((uint32_t)v26);
                v30 = v27 - v29;
                xmm0 = insert128(v28, as_u32(v29), 0, 32);
                if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
                    v31 = (uint128_t)a1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                    return __regs(/*rax*/ as_f32((uint32_t)v31) > v30, /*xmm0*/ v31);
                }
                return __regs(/*rax*/ v30 > a1->f0x48_f32, /*xmm0*/ xmm0);
            }
            v32 = as_f32((uint32_t)v28) + as_f32((uint32_t)v26);
            v30 = v32 - v27;
            if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
                v31 = (uint128_t)a1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                return __regs(/*rax*/ as_f32((uint32_t)v31) > v30, /*xmm0*/ v31);
            }
            return __regs(/*rax*/ v30 > a1->f0x48_f32, /*xmm0*/ xmm0);
        }
        if (v7 != 2) {
            v30 = 0.0f;
            if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
                v31 = (uint128_t)a1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                return __regs(/*rax*/ as_f32((uint32_t)v31) > v30, /*xmm0*/ v31);
            }
            return __regs(/*rax*/ v30 > a1->f0x48_f32, /*xmm0*/ xmm0);
        }
        if (v4 < v7 - 1) {
            return __regs(/*rax*/ ((uint64_t)v6 & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
        }
        v33 = a1->f0x30_32;
        v34 = (void *)a1->f0x38_64;
        v35 = (v2 - 1) * v33 + (uint64_t)v34;
        if (*(uint8_t *)(v35 + 2) < 128) {
            v36 = v1 + v2;
            v37 = v33 * v36;
            v38 = *(uint16_u *)(v34 + (v36 - 1) * v33);
        } else {
            v37 = v33 * v2;
            v38 = *(uint16_u *)v35;
        }
        v39 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v34 + v37));
        v40 = v33 * v2 + (uint64_t)v34;
        if (*(uint8_t *)(v40 + 2) < 128) {
            v41 = v2 + 1;
            v42 = *(uint16_u *)v40;
        } else {
            v43 = v1 + v2;
            v41 = v43 + 1;
            v42 = *(uint16_u *)(v34 + v33 * v43);
        }
        v18 = as_f32((uint32_t)v39);
        v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38));
        v20 = v42;
        v21 = (uint32_t)*(int16_u *)(v34 + v41 * v33);
    }
    xmm0 = v_sitof32x4((uint128_t)v20);
    v32 = v18 - v19;
    v27 = as_f32((uint32_t)v_sitof32x4(v21)) - as_f32((uint32_t)xmm0);
    v30 = v32 - v27;
    if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
        v31 = (uint128_t)a1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        return __regs(/*rax*/ as_f32((uint32_t)v31) > v30, /*xmm0*/ v31);
    }
    return __regs(/*rax*/ v30 > a1->f0x48_f32, /*xmm0*/ xmm0);
}
