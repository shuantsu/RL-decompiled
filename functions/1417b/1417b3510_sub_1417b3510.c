/* sub_1417b3510 @ 0x1417b3510
 * 1740 bytes, 22 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b3581 sub_141771df0
 *   0x1417b3b8f __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b3510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417b3510_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3510_2) == 36, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b3510_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3510_3) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b3510_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3510_32) == 36, "");

// 0x1417b3510 sub_1417b3510 (1740 bytes)
// likely: the result (heuristic)
float sub_1417b3510(void *a1, struct s_141771df0_2 *a2, struct s_1417b3510_2 *a3, struct s_1417b3510_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v27, v28, v29, v33, v36, v37, v38, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_1417b3510_32 *v4;
    void *v13, *v30;
    uint64_t v14, v23, v26, v31, v39, v41;
    uint32_t v32, v34, v35, v40, v43;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    sub_141771df0(a5, &local_110, a2);
    v1 = as_f32(local_110);
    v2 = as_f32(local_10c);
    v3 = as_f32(local_108);
    v4 = (struct s_1417b3510_32 *)a6;
    v5 = v4->f0x4_f32;
    v6 = v2 * a3->f0x4_f32 + v1 * a3->f0x0_f32 + v3 * a3->f0x8_f32;
    v7 = v4->f0x0_f32;
    v8 = v3 * a3->f0x20_f32;
    v9 = v2 * a3->f0x1c_f32 + v1 * a3->f0x18_f32;
    v10 = v4->f0x8_f32;
    v11 = v2 * a3->f0x10_f32 + v1 * a3->f0xc_f32 + v3 * a3->f0x14_f32;
    local_114 = as_u32(v6);
    local_110 = as_u32(v6);
    v12 = v9 + v8;
    local_10c = as_u32(v11);
    local_108 = as_u32(v12);
    v13 = (void *)a3 + 8;
    v14 = 3;
    do {
        v15 = *(float_u *)(v13 - 4);
        v16 = *(float_u *)(v13 - 8);
        v17 = *(float_u *)v13;
        v18 = v16 * v7 + v15 * v5 + v17 * v10;
        v19 = v17 * v4->f0x14_f32;
        v20 = v15 * v4->f0x10_f32 + v16 * v4->f0xc_f32;
        v21 = v17 * v4->f0x20_f32;
        v22 = v15 * v4->f0x1c_f32 + v16 * v4->f0x18_f32;
        v23 = (uint64_t)&local_d8 - (uint64_t)a3 + (uint64_t)v13;
        *(float_u *)(v23 - 8) = v18;
        v24 = v20 + v19;
        v25 = v22 + v21;
        *(float_u *)((void *)&local_d4 - (uint64_t)a3 + (uint64_t)v13 - 8) = v24;
        v26 = (uint64_t)&local_100 - (uint64_t)a3 + (uint64_t)v13;
        *(float_u *)(v26 - 8) = as_f32(as_u32(v18) & 0x7fffffff) + 1e-6f;
        *(float_u *)v23 = v25;
        *(float_u *)((void *)&local_fc - (uint64_t)a3 + (uint64_t)v13 - 8) = as_f32(as_u32(v24) & 0x7fffffff) + 1e-6f;
        *(float_u *)v26 = as_f32(as_u32(v25) & 0x7fffffff) + 1e-6f;
        v13 = v13 + 12;
        v14 = v14 - 1;
    } while (v14 != 0);
    v27 = a4->f0x4_f32;
    v28 = a4->f0x0_f32;
    v29 = a4->f0x8_f32;
    v30 = a1;
    v31 = (uint64_t)&local_fc;
    v32 = 0;
    for (;;) {
        v33 = v27 * *(float_u *)v31;
        if (!(as_f32(*(uint32_u *)((void *)&local_110 - (uint64_t)a1 + (uint64_t)v30) & 0x7fffffff) > v28 * *(float_u *)(v31 - 4) + v33 + v29 * *(float_u *)(v31 + 4) + *(float_u *)v30)) goto continue_1417b3788;
        v34 = as_u32(v33);
    L_b19:
        return as_f32(v34);
    continue_1417b3788:
        v35 = v32 + 1;
        if (v35 >= 3) {
            v36 = *(float_u *)(a1 + 4);
            v37 = *(float_u *)a1;
            v38 = *(float_u *)(a1 + 8);
            v39 = 0;
            v40 = 0;
            do {
                v41 = (uint64_t)local_138 + v39;
                v42 = v36 * *(float_u *)(v41 + 68);
                if (as_f32(as_u32(v11 * *(float_u *)(v41 + 108) + v6 * *(float_u *)(v41 + 96) + v12 * *(float_u *)(v41 + 120)) & 0x7fffffff) > v37 * *(float_u *)(v41 + 56) + v42 + v38 * *(float_u *)(v41 + 80) + *(float_u *)((void *)a4 + v39)) {
                    return v42;
                }
                v43 = v40 + 1;
                v39 = v39 + 4;
                v40 = v43;
            } while (v40 < 3);
            if (a7 == 0) {
                return v42;
            }
            v44 = as_f32(local_f4);
            v45 = as_f32(local_f8);
            v46 = v45 * v27;
            if (as_f32(as_u32(as_f32(local_cc) * v12 - as_f32(local_c0) * v11) & 0x7fffffff) > v44 * v38 + as_f32(local_e8) * v36 + (as_f32(local_fc) * v29 + v46)) {
                return v46;
            }
            v47 = as_f32(local_f0);
            v48 = as_f32(local_e4) * v36;
            if (as_f32(as_u32(as_f32(local_c8) * v12 - as_f32(local_bc) * v11) & 0x7fffffff) > v45 * v28 + as_f32(local_100) * v29 + (v47 * v38 + v48)) {
                return v48;
            }
            v49 = as_f32(local_ec);
            v50 = as_f32(local_100) * v27;
            if (as_f32(as_u32(as_f32(local_c4) * v12 - as_f32(local_b8) * v11) & 0x7fffffff) > v49 * v38 + as_f32(local_e0) * v36 + (as_f32(local_fc) * v28 + v50)) {
                return v50;
            }
            v51 = as_f32(local_114);
            v52 = as_f32(local_e8) * v37 + as_f32(local_100) * v38;
            local_118 = as_u32(as_f32(local_c0) * v51 - as_f32(local_d8) * v12) & 0x7fffffff;
            v53 = as_f32(local_118);
            if (v53 > v52 + (v47 * v29 + v49 * v27)) {
                return v53;
            }
            v54 = as_f32(local_e4) * v37 + as_f32(local_fc) * v38;
            local_118 = as_u32(as_f32(local_bc) * v51 - as_f32(local_d4) * v12) & 0x7fffffff;
            v55 = as_f32(local_118);
            if (v55 > v54 + (v49 * v28 + v44 * v29)) {
                return v55;
            }
            v56 = as_f32(local_d0);
            v57 = as_f32(local_e0);
            v58 = as_f32(local_f8) * v38;
            local_118 = as_u32(as_f32(local_b8) * v51 - v56 * v12) & 0x7fffffff;
            v59 = as_f32(local_118);
            if (v59 > v57 * v37 + v58 + (v47 * v28 + v44 * v27)) {
                return v59;
            }
            v60 = as_f32(local_114);
            v61 = as_f32(local_e4);
            local_118 = as_u32(as_f32(local_d8) * v11 - as_f32(local_cc) * v60) & 0x7fffffff;
            v62 = as_f32(local_118);
            if (v62 > v44 * v37 + as_f32(local_100) * v36 + (v61 * v29 + v57 * v27)) {
                return v62;
            }
            v63 = as_f32(local_e8);
            v64 = v63 * v29;
            if (as_f32(as_u32(as_f32(local_d4) * v11 - as_f32(local_c8) * v60) & 0x7fffffff) > v47 * v37 + as_f32(local_fc) * v36 + (v57 * v28 + v64)) {
                return v64;
            }
            v65 = as_f32(local_f8) * v36;
            if (as_f32(as_u32(v56 * v11 - as_f32(local_c4) * v60) & 0x7fffffff) > v49 * v37 + v65 + (v61 * v28 + v63 * v27)) {
                v34 = as_u32(v65);
                goto L_b19;
            }
            return v65;
        }
        v30 = v30 + 4;
        v31 = v31 + 12;
        v32 = v35;
    }
}
