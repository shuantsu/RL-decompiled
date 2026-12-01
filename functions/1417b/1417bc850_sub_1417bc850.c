/* sub_1417bc850 @ 0x1417bc850
 * 2327 bytes, 48 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bc8b0 sub_14177ace0
 *   0x1417bc951 sub_141771df0
 *   0x1417bc965 sub_141771df0
 *   0x1417bc976 sub_141771df0
 *   0x1417bc988 sub_141779e20
 *   0x1417bc9f2 sub_141771df0
 *   0x1417bca39 sub_141779e20
 *   0x1417bcb16 sub_14177ace0
 *   0x1417bcb2b sub_14177ace0
 *   0x1417bcb40 sub_14177ace0
 *   0x1417bcb50 sub_14177ad10
 *   0x1417bcb60 sub_14177ad10
 *   0x1417bcb71 sub_141771df0
 *   0x1417bcb84 sub_141771df0
 *   0x1417bcbf0 sub_141771df0
 *   0x1417bcc03 sub_141771df0
 *   0x1417bcc9f sub_14177ace0
 *   0x1417bccb4 sub_14177ace0
 *   0x1417bccc9 sub_14177ace0
 *   0x1417bccd9 sub_14177ad10
 *   0x1417bcce9 sub_14177ad10
 *   0x1417bccfa sub_141771df0
 *   0x1417bcd0c sub_141771df0
 *   0x1417bcd76 sub_141771df0
 *   0x1417bcd89 sub_141771df0
 *   0x1417bce3e sub_14177ace0
 *   0x1417bce53 sub_14177ace0
 *   0x1417bce68 sub_14177ace0
 *   0x1417bce78 sub_14177ad10
 *   0x1417bce88 sub_14177ad10
 *   0x1417bce99 sub_141771df0
 *   0x1417bceab sub_141771df0
 *   0x1417bcf15 sub_141771df0
 *   0x1417bcf28 sub_141771df0
 *   0x1417bcfa4 sub_141771df0
 *   0x1417bd0d4 sub_1417b4820
 * structure: 23 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bc850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bc850_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc850_32) == 12, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bc850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc850_33) == 12, "");

struct s_1417bc850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc850_34) == 12, "");

struct s_1417bc850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc850_35) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417bc850 sub_1417bc850 (2327 bytes)
// likely: the result (heuristic)
int8_t sub_1417bc850(struct s_141771df0_0 *a1, struct s_14177ace0_0 *a2, struct s_141771df0_0 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1417bc850_32 *v1;
    float v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v27, v28, v29,
        v31, v35, v36, v37, v39, v40, v41, v43, v46, v47, v48, v50, v51, v52, v54, v63, v65, v67, v68,
        v69, v70, v71, v72, v73, v75;
    struct s_141771df0_0 *v8;
    void *v9, *v10, *v55, *v58, *v64, *v66, *v74;
    uint32_t v19, v30, v32, v42, v53, v56, v57, v59, v60;
    uint64_t v20, v62;
    struct s_14177ace0_1 *v21;
    struct s_14177ace0_1 *v22;
    struct s_1417bc850_35 *v26;
    struct s_14177ace0_1 *v33;
    struct s_14177ace0_1 *v34;
    struct s_1417bc850_34 *v38;
    struct s_14177ace0_1 *v44;
    struct s_14177ace0_1 *v45;
    struct s_1417bc850_33 *v49;
    struct s_141771df0_0 *v61;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    sub_14177ace0(a2, local_128, a4);
    v1 = (struct s_1417bc850_32 *)a5;
    v2 = *(float_u *)&local_128[4];
    v3 = *(float_u *)local_128;
    v4 = as_f32(local_120);
    v5 = v1->f0x4_f32;
    v6 = v1->f0x0_f32;
    v7 = v1->f0x8_f32;
    if (v5 * v2 + v6 * v3 + v7 * v4 >= 0.0f) {
        *(uint32_u *)local_128 = as_u32(v3) ^ 0x80000000;
        *(uint32_u *)&local_128[4] = as_u32(v2) ^ 0x80000000;
        local_120 = as_u32(v4) ^ 0x80000000;
    }
    v8 = (struct s_141771df0_0 *)sub_141771df0(a3, local_e8, local_128);
    v9 = (void *)a1 + 12;
    sub_141771df0(v9, &local_118, a1);
    v10 = (void *)a1 + 24;
    sub_141771df0(v10, &local_f8, a1);
    sub_141779e20(v1, local_128, &local_f8);
    v11 = *(float_u *)local_128;
    v12 = as_f32(local_118) * v11 + as_f32(local_114) * *(float_u *)&local_128[4] + as_f32(local_120) * as_f32(local_110);
    if (v12 > -1e-6f && !(v12 >= 1e-6f)) {
        return 0;
    }
    v13 = 1.0f / v12;
    sub_141771df0(v8, &local_108, a1);
    v14 = (as_f32(local_108) * v11 + as_f32(local_104) * *(float_u *)&local_128[4] + as_f32(local_100) * as_f32(local_120)) * v13;
    sub_141779e20(&local_108, local_128, &local_118);
    v15 = *(float_u *)local_128;
    v16 = *(float_u *)&local_128[4];
    v17 = as_f32(local_120);
    v18 = (v6 * v15 + v5 * v16 + v7 * v17) * v13;
    if (!(v14 >= 0.0f) || v14 > 1.0f || !(v18 >= 0.0f) || v14 + v18 > 1.0f) {
        if (v14 >= 0.0f) {
            if (v18 >= 0.0f) {
                v19 = 1;
            } else {
                if (!(v14 + v18 > 1.0f)) {
                    v20 = 1;
                    v19 = 0;
                    goto L_b37;
                }
                v21 = (struct s_14177ace0_1 *)sub_14177ace0(a1, local_e8, insert128(0x3f800000, as_u32(1.0f - v14 - v18), 0, 32));
                v22 = (struct s_14177ace0_1 *)sub_14177ace0(v10, &local_f8, v18);
                sub_14177ad10(sub_14177ad10(sub_14177ace0(v9, &local_118, v14), local_128, v22), &local_108, v21);
                sub_141771df0(v9, &local_f8, a1);
                sub_141771df0(&local_108, local_128, a1);
                v23 = as_f32(local_f8);
                v24 = as_f32(local_f4);
                v25 = as_f32(local_f0);
                if (!(*(float_u *)local_128 * v23 + *(float_u *)&local_128[4] * v24 + as_f32(local_120) * v25 >= v23 * v23 + v24 * v24 + v25 * v25)) {
                    v20 = 0;
                    v19 = 1;
                    goto L_b37;
                }
                sub_141771df0(v9, &local_f8, v10);
                v26 = (struct s_1417bc850_35 *)sub_141771df0(&local_108, local_e8, v10);
                v27 = as_f32(local_f8);
                v28 = as_f32(local_f4);
                v29 = as_f32(local_f0);
                v30 = v26->f0x8_32;
                *(uint64_u *)local_128 = v26->f0x0_64;
                v31 = v27 * *(float_u *)local_128;
                local_120 = v30;
                if (v31 + v28 * *(float_u *)&local_128[4] + v29 * as_f32(local_120) >= v27 * v27 + v28 * v28 + v29 * v29) {
                    v32 = 1;
                    goto L_b28;
                }
                v19 = 1;
            }
        } else if (v18 >= 0.0f) {
            if (v14 + v18 > 1.0f) {
                v33 = (struct s_14177ace0_1 *)sub_14177ace0(a1, local_e8, insert128(0x3f800000, as_u32(1.0f - v14 - v18), 0, 32));
                v34 = (struct s_14177ace0_1 *)sub_14177ace0(v10, &local_f8, v18);
                sub_14177ad10(sub_14177ad10(sub_14177ace0(v9, &local_118, v14), local_128, v34), &local_108, v33);
                sub_141771df0(v10, &local_f8, a1);
                sub_141771df0(&local_108, local_128, a1);
                v35 = as_f32(local_f8);
                v36 = as_f32(local_f4);
                v37 = as_f32(local_f0);
                if (!(*(float_u *)local_128 * v35 + *(float_u *)&local_128[4] * v36 + as_f32(local_120) * v37 >= v35 * v35 + v36 * v36 + v37 * v37)) {
                    v20 = 0;
                    v19 = 2;
                    goto L_b37;
                }
                sub_141771df0(v10, &local_f8, v9);
                v38 = (struct s_1417bc850_34 *)sub_141771df0(&local_108, local_e8, v9);
                v39 = as_f32(local_f8);
                v40 = as_f32(local_f4);
                v41 = as_f32(local_f0);
                v42 = v38->f0x8_32;
                *(uint64_u *)local_128 = v38->f0x0_64;
                v43 = v39 * *(float_u *)local_128;
                local_120 = v42;
                if (v43 + v40 * *(float_u *)&local_128[4] + v41 * as_f32(local_120) >= v39 * v39 + v40 * v40 + v41 * v41) {
                    v32 = 2;
                    goto L_b28;
                }
                v20 = 1;
                v19 = 2;
                goto L_b37;
            }
            v19 = 0;
        } else {
            v44 = (struct s_14177ace0_1 *)sub_14177ace0(a1, local_e8, insert128(0x3f800000, as_u32(1.0f - v14 - v18), 0, 32));
            v45 = (struct s_14177ace0_1 *)sub_14177ace0(v10, &local_f8, v18);
            sub_14177ad10(sub_14177ad10(sub_14177ace0(v9, &local_118, v14), local_128, v45), &local_108, v44);
            sub_141771df0(a1, &local_f8, v9);
            sub_141771df0(&local_108, local_128, v9);
            v46 = as_f32(local_f8);
            v47 = as_f32(local_f4);
            v48 = as_f32(local_f0);
            if (!(*(float_u *)local_128 * v46 + *(float_u *)&local_128[4] * v47 + as_f32(local_120) * v48 >= v46 * v46 + v47 * v47 + v48 * v48)) {
                v20 = 1;
                v19 = 0;
                goto L_b37;
            }
            sub_141771df0(a1, &local_f8, v10);
            v49 = (struct s_1417bc850_33 *)sub_141771df0(&local_108, local_e8, v10);
            v50 = as_f32(local_f8);
            v51 = as_f32(local_f4);
            v52 = as_f32(local_f0);
            v53 = v49->f0x8_32;
            *(uint64_u *)local_128 = v49->f0x0_64;
            v54 = v50 * *(float_u *)local_128;
            local_120 = v53;
            if (v54 + v51 * *(float_u *)&local_128[4] + v52 * as_f32(local_120) >= v50 * v50 + v51 * v51 + v52 * v52) {
                v32 = 0;
                goto L_b28;
            }
            v19 = 0;
        }
        v20 = 2;
    L_b37:
        local_c0 = a4;
        v55 = (void *)a1 + v20 * 12;
        v56 = *(uint32_u *)(v55 + 4);
        v57 = *(uint32_u *)(v55 + 8);
        local_cc = *(uint32_u *)v55;
        local_c8 = v56;
        local_c4 = v57;
        v58 = (void *)a1 + (uint64_t)v19 * 12;
        v59 = *(uint32_u *)(v58 + 4);
        v60 = *(uint32_u *)(v58 + 8);
        v61 = (struct s_141771df0_0 *)shadow_2;
        local_d8 = *(uint32_u *)v58;
        local_d4 = v59;
        local_d0 = v60;
        v62 = sub_1417b4820(v61, v1, &local_d8, &a5);
        if ((uint32_t)v62 == 0) {
            return 0;
        }
        if ((uint32_t)v62 != 1) {
            v63 = f32_min_x86(as_f32((uint32_t)(a5 >> 32)), as_f32((uint32_t)a5));
        } else {
            v63 = as_f32((uint32_t)a5);
        }
        if (!(v63 >= 0.0f)) {
            return 0;
        }
        v64 = (void *)a6;
        *(float_u *)v64 = v63;
        return 1;
    }
    v65 = (as_f32(local_f8) * v15 + as_f32(local_f4) * v16 + as_f32(local_f0) * v17) * v13;
    if (v65 >= 0.0f) {
        v66 = (void *)a6;
        *(float_u *)v66 = v65;
        return 1;
    }
    return 0;
L_b28:
    sub_141771df0((void *)a1 + (uint64_t)v32 * 12, &local_f8, shadow_2, /*out rax*/ &v62);
    v67 = as_f32(local_f4);
    v68 = as_f32(local_f8);
    v69 = as_f32(local_f0);
    v70 = v6 * v68 + v5 * v67 + v7 * v69;
    v71 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
    v72 = v68 * v68 + v67 * v67 + v69 * v69;
    if (!(v72 > v71)) {
        v73 = 0.0f;
        v74 = (void *)a6;
        *(float_u *)v74 = v73;
        return 1;
    }
    if (!(v70 > 0.0f)) {
        return 0;
    }
    if (v70 - 100.0f > as_f32((uint32_t)a4)) {
        return 0;
    }
    v75 = v71 - (v72 - v70 * v70);
    if (!(v75 >= 0.0f)) {
        return 0;
    }
    v73 = v70 - f32_sqrt(v75);
    if (v73 > 100.0f) {
        return 0;
    }
    v74 = (void *)a6;
    *(float_u *)v74 = v73;
    return 1;
}
