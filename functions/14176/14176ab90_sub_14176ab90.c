/* sub_14176ab90 @ 0x14176ab90
 * 1709 bytes, 21 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176b1f3 __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14176ab90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176ab90_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14176ab90_2) == 36, "");

struct s_14176ab90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176ab90_1) == 12, "");

struct s_14176ab90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176ab90_32) == 12, "");

struct s_14176ab90_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14176ab90_33) == 36, "");

// 0x14176ab90 sub_14176ab90 (1709 bytes)
// likely: the result (heuristic)
float sub_14176ab90(void *a1, struct s_14176ab90_1 *a2, struct s_14176ab90_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14176ab90_32 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v45, v46, v47, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_14176ab90_33 *v4;
    uint64_t v22, v23, v24, v40, v42, v49, v50;
    int32_t v39;
    uint32_t v43, v44, v48, v52;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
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

    v1 = (struct s_14176ab90_32 *)a5;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x20_f32;
    v4 = (struct s_14176ab90_33 *)a6;
    v5 = a3->f0x0_f32;
    v6 = a3->f0xc_f32;
    v7 = a3->f0x4_f32;
    v8 = a3->f0x10_f32;
    v9 = a3->f0x14_f32;
    v10 = a3->f0x18_f32;
    v11 = a3->f0x1c_f32;
    v12 = v1->f0x0_f32 - a2->f0x0_f32;
    v13 = v1->f0x4_f32 - a2->f0x4_f32;
    v14 = v1->f0x8_f32 - a2->f0x8_f32;
    v15 = v4->f0x0_f32;
    v16 = v4->f0xc_f32;
    v17 = v4->f0x18_f32;
    v18 = v4->f0x4_f32;
    local_d4 = as_u32(v6);
    local_c8 = as_u32(v8);
    local_bc = as_u32(v9);
    local_c0 = as_u32(v2);
    local_b8 = as_u32(v3);
    local_d8 = as_u32(v5);
    local_cc = as_u32(v7);
    v19 = v9 * v13 + v2 * v12 + v3 * v14;
    local_d0 = as_u32(v10);
    local_c4 = as_u32(v11);
    v20 = v6 * v13 + v5 * v12 + v10 * v14;
    local_130 = as_u32(v19);
    v21 = v8 * v13 + v7 * v12 + v11 * v14;
    local_138 = as_u32(v20);
    local_134 = as_u32(v21);
    v22 = 0;
    v23 = 3;
    do {
        v24 = (uint64_t)&local_138 + v22;
        v25 = *(float_u *)(v24 + 100);
        v26 = *(float_u *)(v24 + 96);
        v27 = *(float_u *)(v24 + 104);
        v28 = v16 * v25 + v15 * v26 + v17 * v27;
        v29 = v4->f0x1c_f32 * v27;
        v30 = v4->f0x10_f32 * v25 + v18 * v26;
        v31 = v4->f0x8_f32 * v26;
        *(float_u *)(v24 + 56) = v28;
        v32 = v30 + v29;
        v33 = v4->f0x20_f32 * v27;
        *(float_u *)(v24 + 16) = as_f32(as_u32(v28) & 0x7fffffff) + 1e-6f;
        v34 = v4->f0x14_f32 * v25;
        *(float_u *)(v24 + 60) = v32;
        *(float_u *)(v24 + 20) = as_f32(as_u32(v32) & 0x7fffffff) + 1e-6f;
        v35 = v34 + v31 + v33;
        *(float_u *)(v24 + 64) = v35;
        *(float_u *)(v24 + 24) = as_f32(as_u32(v35) & 0x7fffffff) + 1e-6f;
        v22 = v22 + 12;
        v23 = v23 - 1;
    } while (v23 != 0);
    v36 = *(float_u *)(a4 + 4);
    v37 = *(float_u *)a4;
    v38 = *(float_u *)(a4 + 8);
    v39 = 0;
    v40 = (uint64_t)&local_128;
    for (;;) {
        v41 = v37 * *(float_u *)v40;
        v42 = (int64_t)v39 << 2;
        if (!(as_f32(*(uint32_u *)((void *)&local_138 + v42) & 0x7fffffff) > v36 * *(float_u *)(v40 + 4) + v41 + v38 * *(float_u *)(v40 + 8) + *(float_u *)(a1 + v42))) goto continue_14176ae2a;
        v43 = as_u32(v41);
    L_b19:
        return as_f32(v43);
    continue_14176ae2a:
        v44 = v39 + 1;
        if (v44 >= 3) {
            v45 = *(float_u *)(a1 + 4);
            v46 = *(float_u *)a1;
            v47 = *(float_u *)(a1 + 8);
            v48 = 0;
            v49 = 0;
            do {
                v50 = (uint64_t)&local_138 + v49;
                v51 = v45 * *(float_u *)(v50 + 28);
                if (as_f32(as_u32(v21 * *(float_u *)(v50 + 68) + v20 * *(float_u *)(v50 + 56) + v19 * *(float_u *)(v50 + 80)) & 0x7fffffff) > v46 * *(float_u *)(v50 + 16) + v51 + v47 * *(float_u *)(v50 + 40) + *(float_u *)(a4 + ((int64_t)(int32_t)v48 << 2))) {
                    return v51;
                }
                v52 = v48 + 1;
                v48 = v52;
                v49 = v49 + 4;
            } while (v48 < 3);
            if (a7 == 0) {
                return v51;
            }
            v53 = as_f32(local_e8);
            v54 = as_f32(local_120);
            v55 = v36 * v54;
            if (as_f32(as_u32(as_f32(local_f4) * v19 - v53 * v21) & 0x7fffffff) > v47 * as_f32(local_11c) + v45 * as_f32(local_110) + (v38 * as_f32(local_124) + v55)) {
                return v55;
            }
            v56 = as_f32(local_128);
            v57 = v45 * as_f32(local_10c);
            if (as_f32(as_u32(as_f32(local_f0) * v19 - as_f32(local_e4) * v21) & 0x7fffffff) > v37 * v54 + v56 * v38 + (v47 * as_f32(local_118) + v57)) {
                return v57;
            }
            v58 = as_f32(local_108) * v45;
            if (as_f32(as_u32(as_f32(local_ec) * v19 - as_f32(local_e0) * v21) & 0x7fffffff) > v56 * v36 + v37 * as_f32(local_124) + (as_f32(local_114) * v47 + v58)) {
                return v58;
            }
            v59 = as_f32(local_100);
            v60 = v38 * as_f32(local_118);
            if (as_f32(as_u32(v53 * v20 - v59 * v19) & 0x7fffffff) > v46 * as_f32(local_110) + v47 * as_f32(local_128) + (as_f32(local_114) * v36 + v60)) {
                return v60;
            }
            v61 = as_f32(local_fc);
            v62 = v47 * as_f32(local_124);
            if (as_f32(as_u32(as_f32(local_e4) * v20 - v61 * v19) & 0x7fffffff) > v38 * as_f32(local_11c) + v37 * as_f32(local_114) + (v46 * as_f32(local_10c) + v62)) {
                return v62;
            }
            v63 = as_f32(local_f8);
            v64 = as_f32(local_120);
            v65 = v46 * as_f32(local_108);
            if (as_f32(as_u32(as_f32(local_e0) * v20 - v63 * v19) & 0x7fffffff) > v37 * as_f32(local_118) + v36 * as_f32(local_11c) + (v47 * v64 + v65)) {
                return v65;
            }
            v66 = as_f32(local_10c);
            v67 = v38 * v66;
            if (as_f32(as_u32(v59 * v21 - as_f32(local_f4) * v20) & 0x7fffffff) > v46 * as_f32(local_11c) + as_f32(local_128) * v45 + (as_f32(local_108) * v36 + v67)) {
                return v67;
            }
            v68 = as_f32(local_110);
            v69 = v45 * as_f32(local_124);
            if (as_f32(as_u32(v61 * v21 - as_f32(local_f0) * v20) & 0x7fffffff) > v38 * v68 + v37 * as_f32(local_108) + (v46 * as_f32(local_118) + v69)) {
                return v69;
            }
            v70 = as_f32(local_ec) * v20;
            if (as_f32(as_u32(v63 * v21 - v70) & 0x7fffffff) > v37 * v66 + v36 * v68 + (v45 * v64 + v46 * as_f32(local_114))) {
                v43 = as_u32(v70);
                goto L_b19;
            }
            return v70;
        }
        v39 = v44;
        v40 = v40 + 12;
    }
}
