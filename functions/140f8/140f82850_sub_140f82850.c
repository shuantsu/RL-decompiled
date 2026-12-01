/* sub_140f82850 @ 0x140f82850
 * 968 bytes, 35 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f82b87 sub_140f82610
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f82850(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82850_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82850_0) == 12, "");

struct s_140f82850_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82850_32) == 88, "");

// 0x140f82850 sub_140f82850 (968 bytes)
// likely: that there is no result (heuristic)
void sub_140f82850(struct s_140f82850_0 *a1, int32_t a2, float a3, float a4, uint8_t a5, uint64_t a6)
{
    float v1, v2, v4, v5, v7, v8, v9, v10, v25, v26, v27, v28, v29, v30, v54;
    int64_t v3, v6, v51;
    uint64_t v11, v13, v22, v48, v53, v55;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v23;
    struct s_140f82850_32 *v24;
    int32_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v47, v52, v56, v57, v58;
    uint32_t v40, v43, v45, v46, v49, v50;
    uint8_t v44;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a2;
    if (a2 < 2) {
        v4 = v1;
        v5 = v2;
    } else {
        if (a2 < 5) {
            v6 = 1;
            v7 = v1;
            v8 = v2;
            v9 = v1;
            v10 = v2;
        } else {
            v11 = ((uint64_t)(v3 - 5) >> 2) + 1;
            v7 = v1;
            v12 = (void *)a1 + 32;
            v8 = v2;
            v9 = v1;
            v10 = v2;
            v13 = v11;
            do {
                v14 = v12 - 20;
                v15 = v12 - 12;
                v16 = v12 - 8;
                v17 = v12 + 4;
                v18 = v12 + 12;
                v19 = v12 + 16;
                v7 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v7, *(float_u *)v14), *(float_u *)v16), *(float_u *)v17), *(float_u *)v19);
                v20 = v12 + 24;
                v8 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v8, *(float_u *)v15), *(float_u *)v12), *(float_u *)v18), *(float_u *)v20);
                v9 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v9, *(float_u *)v14), *(float_u *)v16), *(float_u *)v17), *(float_u *)v19);
                v10 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v10, *(float_u *)v15), *(float_u *)v12), *(float_u *)v18), *(float_u *)v20);
                v12 = v12 + 48;
                v13 = v13 - 1;
            } while (v13 != 0);
            v6 = (v11 << 2) + 1;
        }
        if (v6 >= v3) {
            v1 = v9;
            v2 = v10;
            v4 = v7;
            v5 = v8;
        } else {
            v21 = (void *)a1 + ((v6 + ((v6 + 1) << 1)) << 2);
            v22 = v3 - v6;
            do {
                v23 = v21 - 8;
                v4 = f32_min_x86(v7, *(float_u *)v23);
                v5 = f32_min_x86(v8, *(float_u *)v21);
                v1 = f32_max_x86(v9, *(float_u *)v23);
                v2 = f32_max_x86(v10, *(float_u *)v21);
                v7 = v4;
                v21 = v21 + 12;
                v8 = v5;
                v9 = v1;
                v10 = v2;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
    }
    v24 = (struct s_140f82850_32 *)a6;
    v25 = v24->f0x30_f32;
    v26 = v4 - v24->f0x18_f32;
    v27 = v5 - v24->f0x20_f32;
    v28 = (a3 - v24->f0x1c_f32) / v24->f0x34_f32;
    v29 = (a4 - v24->f0x1c_f32) / v24->f0x34_f32;
    v30 = (v2 - v24->f0x20_f32) / v25;
    v31 = f32_to_i32_trunc((v1 - v24->f0x18_f32) / v25);
    shadow_3 = v31;
    v32 = f32_to_i32_trunc(v28);
    shadow_2 = v32;
    v33 = f32_to_i32_trunc(v30);
    *(uint32_u *)&a6 = v33;
    v34 = f32_to_i32_trunc(v26 / v25);
    v35 = f32_to_i32_trunc(v27 / v25);
    if (v31 < 0) {
        return;
    }
    v36 = v24->f0x0_32;
    if (v34 >= v36 || v33 < 0) {
        return;
    }
    v37 = v24->f0x4_32;
    if (v35 >= v37) {
        return;
    }
    v38 = v34 > -1 ? v34 : 0;
    local_c8 = v38;
    if (v31 < v36) {
        v39 = v31;
    } else {
        v40 = v36 - 1;
        shadow_3 = v40;
        v39 = v40;
    }
    v41 = v35 > -1 ? v35 : 0;
    if (v33 < v37) {
        v42 = v33;
    } else {
        v43 = v37 - 1;
        *(uint32_u *)&a6 = v43;
        v42 = v43;
    }
    if (v41 > v42) {
        return;
    }
    v44 = a5;
    v45 = v38;
    v46 = v41;
    v47 = v32;
    do {
        if ((int32_t)v45 > v39) goto continue_b29;
        do {
            v48 = v24->f0x38_64 + ((int64_t)(int32_t)(v24->f0x0_32 * v46 + v45) << 2);
            v49 = *(uint32_u *)v48 & 0xffffff;
            v50 = *(uint8_t *)(v48 + 3) + v49;
            if (v49 >= v50) goto continue_b27;
            v51 = v49;
            do {
                v52 = *(uint16_u *)(v24->f0x40_64 + (v51 << 3));
                if (v52 < v47 || v52 > (int32_t)f32_to_i32_trunc(v29)) goto continue_b26;
                v53 = v24->f0x50_64 + v51;
                if (v44 >= *(uint8_t *)v53) goto continue_b26;
                local_bc = 0;
                v54 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v46)) + 0.5f) * v24->f0x30_f32 + v24->f0x20_f32;
                local_c0 = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)v45)) + 0.5f) * v24->f0x30_f32 + v24->f0x18_f32);
                local_b8 = as_u32(v54);
                v55 = sub_140f82610((uint32_t)v3, a1, &local_c0);
                v47 = shadow_2;
                a1 = (struct s_140f82850_0 *)shadow_0;
                v3 = shadow_1;
                if ((uint32_t)v55 != 0) {
                    *(uint8_t *)v53 = v44;
                }
            continue_b26:
                v51 = v51 + 1;
            } while (v51 < (int64_t)(uint64_t)v50);
        continue_b27:
            v56 = shadow_3;
            v57 = v45 + 1;
            v45 = v57;
        } while ((int32_t)v45 <= v56);
        v42 = a6;
        v39 = v56;
    continue_b29:
        v58 = v46 + 1;
        v45 = local_c8;
        v46 = v58;
    } while ((int32_t)v46 <= v42);
    return;
}
