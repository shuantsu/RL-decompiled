/* sub_1402f01f0 @ 0x1402f01f0
 * 848 bytes, 33 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f024b sub_1402f0d00
 *   0x1402f0288 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b18a0 g_1422b18a0 read 4
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1402f01f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eda50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402f01f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64; /* struct s_1402f01f0_32 * */
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f01f0_0) == 45, "");

struct s_1402f01f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f01f0_32) == 121, "");

// 0x1402f01f0 sub_1402f01f0 (848 bytes)
// likely: the result (heuristic)
__regs_t sub_1402f01f0(struct s_1402f01f0_0 *a1, uint128_t a2, uint64_t a3, void *a4)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v9, v12, v13, v18, v20, v23, v26, v27, v32, v34, v37, v40, v41;
    struct s_1402f01f0_32 *v2, *v3;
    void *v4, *v8, *v22, *v36, *v46, *v47, *v48;
    uint128_t v5, v17;
    uint8_t v6, v7, v21, v35;
    float v10, v16, v19, v24, v31, v33, v38, v44;
    int32_t v11, v14, v15, v25, v28, v29, v39, v42, v43, v45;
    uint64_t v30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0;
    if ((a1->f0x2c_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            sub_1402f0d00(a1);
        } else {
            v2 = (struct s_1402f01f0_32 *)a1->f0x20_64;
            if (v2 != NULL && (v2->f0x78_8 & 2) != 0) {
                sub_1402f0d00(a1);
            }
        }
        v3 = (struct s_1402f01f0_32 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = (void *)a1 + 16;
        } else {
            if (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1422b18a0 == 0) {
                rax = VCALL(v3, 82)(v3, /*out xmm0*/ &v5) /* likely */;
                return __regs(/*rax*/ rax, /*xmm0*/ v5);
            }
            if (a1->f0x10_32 == 0) {
                rax = VCALL(v3, 82)(v3, /*out xmm0*/ &v5) /* likely */;
                return __regs(/*rax*/ rax, /*xmm0*/ v5);
            }
            v4 = (void *)a1 + 16;
        }
        v6 = a1->f0x1_8;
        if (v6 == 1) {
            v7 = a1->f0x3_8;
            v8 = (void *)a1->f0x8_64;
            v9 = *(uint32_u *)v4 - v7;
            v10 = f32_max_x86((as_f32((uint32_t)a2) - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
            v11 = f32_to_i32_trunc(v10);
            v12 = v11 * (uint32_t)v7 + 2;
            v13 = v7 + (uint64_t)v12;
            v14 = v9 - v12;
            v15 = v9 - v13;
            v16 = *(float_u *)(v8 + ((int64_t)(int32_t)(((v14 >> 31) & v14) + v12) << 2));
            rax = (int32_t)(((v15 >> 31) & v15) + v13);
            v17 = insert128(a2, as_u32((v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11))) * (*(float_u *)(v8 + (rax << 2)) - v16)), 0, 32);
        } else {
            if (v6 != 2) {
                if (v6 != 3) {
                    if (v6 == 4) {
                        v5 = v1;
                        rax = (uint64_t)&a1->f0x20_64;
                        return __regs(/*rax*/ rax, /*xmm0*/ v5);
                    }
                    v5 = 0;
                    rax = (uint64_t)&a1->f0x20_64;
                    return __regs(/*rax*/ rax, /*xmm0*/ v5);
                }
                if (a4 != NULL) {
                    v18 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)a4 = v18;
                    v19 = as_f32((v18 & 0x7fffff) | 0x3f800000);
                } else {
                    v20 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)&g_1423b0cec = v20;
                    v19 = as_f32((v20 & 0x7fffff) | 0x3f800000);
                }
                v21 = a1->f0x3_8;
                v22 = (void *)a1->f0x8_64;
                v23 = *(uint32_u *)v4 - v21;
                v24 = f32_max_x86((as_f32((uint32_t)a2) - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
                v25 = f32_to_i32_trunc(v24);
                v26 = v25 * (uint32_t)v21 + 2;
                v27 = v21 + (uint64_t)v26;
                v28 = v23 - v26;
                v29 = v23 - v27;
                v30 = v19 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v19))) > 0.5f;
                v31 = *(float_u *)(v22 + (((int32_t)(((v28 >> 31) & v28) + v26) + v30) << 2));
                rax = (int32_t)(((v29 >> 31) & v29) + v27) + v30;
                return __regs(/*rax*/ rax, /*xmm0*/ (uint128_t)as_u32((*(float_u *)(v22 + (rax << 2)) - v31) * (v24 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25))) + v31));
            }
            if (a4 != NULL) {
                v32 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
                *(uint32_u *)a4 = v32;
                v33 = as_f32((v32 & 0x7fffff) | 0x3f800000);
            } else {
                v34 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v34;
                v33 = as_f32((v34 & 0x7fffff) | 0x3f800000);
            }
            v35 = a1->f0x3_8;
            v36 = (void *)a1->f0x8_64;
            v37 = *(uint32_u *)v4 - v35;
            v38 = f32_max_x86((as_f32((uint32_t)a2) - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
            v39 = f32_to_i32_trunc(v38);
            v40 = v39 * (uint32_t)v35 + 2;
            v41 = v35 + (uint64_t)v40;
            v42 = v37 - v40;
            v43 = v37 - v41;
            v44 = v38 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v39));
            v45 = ((v43 >> 31) & v43) + v41;
            v46 = v36 + ((int64_t)v45 << 2);
            v47 = v36 + ((int64_t)(int32_t)(((v42 >> 31) & v42) + v40) << 2);
            v48 = v47 + 4;
            v16 = (*(float_u *)v46 - *(float_u *)v47) * v44 + *(float_u *)v47;
            v17 = (uint128_t)as_u32(((*(float_u *)(v46 + 4) - *(float_u *)v48) * v44 + *(float_u *)v48 - v16) * (v33 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v33)))));
            rax = (uint32_t)v45;
        }
        return __regs(/*rax*/ rax, /*xmm0*/ insert128(v17, as_u32(as_f32((uint32_t)v17) + v16), 0, 32));
    }
    return __regs(/*rax*/ rax, /*xmm0*/ a1->f0x28_32);
}
