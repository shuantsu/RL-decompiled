/* sub_14083f300 @ 0x14083f300
 * 2609 bytes, 90 blocks, 640 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083f3a9 sinf (import)
 *   0x14083f3bd sinf (import)
 *   0x14083f3fd sub_140324c10
 *   0x14083f456 cosf (import)
 *   0x14083f466 sinf (import)
 *   0x14083f473 atan2f (import)
 *   0x14083f47b sinf (import)
 *   0x14083f487 cosf (import)
 *   0x14083f4d0 sqrt (import)
 *   0x14083f4f7 sqrt (import)
 *   0x14083f566 sub_140a08990
 *   0x14083f7ee sub_140417690
 *   0x14083f959 sub_140417690
 *   0x14083fae4 sub_140417690
 *   0x14083fb14 sub_140a12c30
 *   0x14083fb23 sub_140a12c30
 *   0x14083fb30 sub_140a12c30
 *   0x14083fb43 sub_140a129f0
 *   0x14083fb91 sub_140a194c0
 *   0x14083fbbe sub_1402d2e70
 *   0x14083fcb0 (indirect)
 *   0x14083fcca sub_140a0a320
 *   0x14083fcd8 sub_140324820
 * structure: 33 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_14083f300(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417690_0; /* likely: accessed elsewhere (types.h) */

struct s_14083f300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083f300_32) == 56, "");

struct s_14083f300_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083f300_33) == 60, "");

// 0x14083f300 sub_14083f300 (2609 bytes)
// likely: that there is no result (heuristic)
void sub_14083f300(void *a1, struct s_140417690_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    int32_t v1, v12, v28, v31, v50, v52, v55, v58, v61, v64, v68, v76, v88;
    uint128_t v2, v3, v4, v5, v6, v14, v15, v16, v17, v18;
    float v7, v8, v11, v19, v20, v23, v26, v27, v32, v34, v35, v36, v38, v40, v41, v43, v44, v45, v46,
        v47, v48, v49, v67, v75, v83, v92, v93, v94, v96, v97, v98;
    bool v9, v53, v56, v59, v62, v65;
    void *v10, *v13, *v30, *v33, *v37, *v39, *v86, *v87, *v91;
    double v21, v22, v24, v25;
    uint64_t v29, v42, v84, v89, v90;
    uint8_t v51, v54, v57, v60, v63, v66, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v82,
        v85;
    struct s_14083f300_33 *v95;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[8];
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[8];
    uint8_t local_140[16];
    uint128_t local_130;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a5;
    if (!(0.01f > as_f32((uint32_t)a3))) {
        v2 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 3.1315928f)), 0, 32);
    } else {
        v2 = 0x3c23d70a;
    }
    if (0.01f > as_f32((uint32_t)a4)) {
        v3 = 0x3c23d70a;
    } else {
        v3 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), 3.1315928f)), 0, 32);
    }
    v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.5f), 0, 32);
    v5 = sinf(v4, a2) /* likely */;
    v6 = sinf(insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.5f), 0, 32)) /* likely */;
    v7 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5);
    v8 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
    local_f8 = 0;
    local_f0 = v1;
    local_ec = v1;
    v9 = v1 < 1;
    if (v9) {
        v10 = NULL;
    } else {
        v10 = (void *)sub_140324c10(0, (uint32_t)(v1 * 12), 8) /* likely */;
        local_f8 = (uint64_t)v10;
    }
    if (v9) {
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
        a5 = as_u32(v11);
    } else {
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
        a5 = as_u32(v11);
        v12 = 0;
        v13 = v10 + 8;
        do {
            v14 = (uint128_t)as_u32((float)v12 / v11 * 6.2831855f);
            v15 = cosf(v14) /* likely */;
            v16 = sinf(v14) /* likely */;
            atan2f(insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v6)), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v5)), 0, 32)) /* likely */;
            v17 = sinf() /* likely */;
            v18 = cosf() /* likely */;
            v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18) * v8 + as_f32((uint32_t)v17) * as_f32((uint32_t)v17) * v7;
            v20 = v8 * v7 / v19;
            v21 = (double)v20;
            if (0.0 > v21) {
                v22 = as_f64((uint64_t)sqrt(v21, v21, insert128(v18, as_u32(v19), 0, 32)) /* likely */);
            } else {
                v22 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v21)));
            }
            v23 = (float)v22;
            v24 = (double)(1.0f - v20);
            if (0.0 > v24) {
                v25 = as_f64((uint64_t)sqrt(insert128(0x3f800000, as_u64(v24), 0, 64), 0.0) /* likely */);
            } else {
                v25 = f64_sqrt(v24);
            }
            v26 = (float)v25;
            *(float_u *)(v13 - 8) = 1.0f - (v20 + v20);
            v27 = v26 + v26;
            *(float_u *)(v13 - 4) = v23 * as_f32((uint32_t)v18) * v27;
            *(float_u *)v13 = v23 * as_f32((uint32_t)v17) * v27;
            v28 = v12 + 1;
            v11 = as_f32(a5);
            v12 = v28;
            v13 = v13 + 12;
        } while (v12 < v1);
    }
    sub_140a08990(local_140);
    if (!v9) {
        v29 = 1;
        v30 = v10;
        for (;;) {
            *(uint64_u *)local_11c = 0;
            *(uint64_u *)local_16c = 0;
            *(uint64_u *)local_14c = 0;
            v31 = (int32_t)v29 % v1;
            v32 = *(float_u *)v30;
            v33 = v10 + (int64_t)v31 * 12;
            v34 = *(float_u *)(v33 + 4);
            v35 = *(float_u *)(v30 + 4);
            v36 = v35 * *(float_u *)v33 - v32 * v34;
            local_1f4 = as_u32(v36);
            v37 = v30 + 8;
            v38 = *(float_u *)v37;
            v39 = v33 + 8;
            v40 = v32 * *(float_u *)v39 - v38 * *(float_u *)v33;
            v41 = v38 * v34 - v35 * *(float_u *)v39;
            v42 = *(uint64_u *)v30;
            v43 = *(float_u *)v37;
            *(uint32_u *)local_198 = (uint32_t)(v42 >> 32);
            *(uint32_u *)&local_198[4] = (uint32_t)(v42 >> 32);
            *(uint64_u *)local_1f0 = v42;
            v44 = *(float_u *)local_1f0;
            v45 = as_f32((uint32_t)(v42 >> 32)) * v41 - v44 * v40;
            local_1f8 = as_u32(v45);
            v46 = v44 * v36 - v43 * v41;
            shadow_3 = as_u32(v46);
            v47 = v43 * v40 - as_f32((uint32_t)(v42 >> 32)) * v36;
            shadow_2 = as_u32(v47);
            local_130 = 0;
            v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v29 - 1))) / v11;
            local_188 = as_u32(v48);
            local_120 = as_u32(v48);
            v49 = v47 * 127.5f + 127.5f;
            *(uint128_u *)local_108 = (uint128_t)as_u32(v49);
            v50 = f32_to_i32_trunc(v49);
            if (v50 > -1) {
                v51 = v50 < 255 ? v50 : 255;
            } else {
                v51 = 0;
            }
            *(uint8_t *)local_11c = v51;
            v52 = f32_to_i32_trunc(v46 * 127.5f + 127.5f);
            v53 = v52 > -1;
            if (v53) {
                v54 = v52 < 255 ? v52 : 255;
            } else {
                v54 = 0;
            }
            *(uint8_t *)&local_11c[1] = v54;
            v55 = f32_to_i32_trunc(v45 * 127.5f + 127.5f);
            v56 = v55 > -1;
            if (v56) {
                v57 = v55 < 255 ? v55 : 255;
            } else {
                v57 = 0;
            }
            *(uint8_t *)&local_11c[2] = v57;
            *(uint8_t *)&local_11c[3] = 128;
            v58 = f32_to_i32_trunc(v41 * 127.5f + 127.5f);
            v59 = v58 > -1;
            if (v59) {
                v60 = v58 < 255 ? v58 : 255;
            } else {
                v60 = 0;
            }
            *(uint8_t *)&local_11c[4] = v60;
            v61 = f32_to_i32_trunc(v40 * 127.5f + 127.5f);
            v62 = v61 > -1;
            if (v62) {
                v63 = v61 < 255 ? v61 : 255;
            } else {
                v63 = 0;
            }
            *(uint8_t *)&local_11c[5] = v63;
            v64 = f32_to_i32_trunc(v36 * 127.5f + 127.5f);
            v65 = v64 > -1;
            if (v65) {
                v66 = v64 < 255 ? v64 : 255;
            } else {
                v66 = 0;
            }
            *(uint8_t *)&local_11c[6] = v66;
            local_1d8 = as_u32(v47);
            local_1d4 = as_u32(v46);
            local_1d0 = as_u32(v45);
            local_1cc = 0;
            local_1c8 = *(uint32_u *)local_1f0;
            local_1c4 = (uint32_t)(v42 >> 32);
            local_1c0 = as_u32(v43);
            local_1bc = 0;
            local_1b8 = as_u32(v41);
            local_1b4 = as_u32(v40);
            local_1b0 = as_u32(v36);
            local_1ac = 0;
            local_1a8 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_1d8)))) {
                v67 = 1.0f;
            } else {
                v67 = -1.0f;
            }
            *(uint8_t *)&local_11c[7] = 0.0f > v67 ? (uint32_t)0 : 255;
            local_180 = *(uint64_u *)v30;
            local_178 = *(uint32_u *)v37;
            local_174 = 0x3f800000;
            local_170 = local_188;
            v68 = f32_to_i32_trunc(*(float_u *)local_108);
            if (v68 > -1) {
                v69 = v68 < 255 ? v68 : 255;
            } else {
                v69 = 0;
            }
            *(uint8_t *)local_16c = v69;
            if (v53) {
                v70 = v52 < 255 ? v52 : 255;
            } else {
                v70 = 0;
            }
            *(uint8_t *)&local_16c[1] = v70;
            if (v56) {
                v71 = v55 < 255 ? v55 : 255;
            } else {
                v71 = 0;
            }
            *(uint8_t *)&local_16c[2] = v71;
            *(uint8_t *)&local_16c[3] = 128;
            if (v59) {
                v72 = v58 < 255 ? v58 : 255;
            } else {
                v72 = 0;
            }
            *(uint8_t *)&local_16c[4] = v72;
            if (v62) {
                v73 = v61 < 255 ? v61 : 255;
            } else {
                v73 = 0;
            }
            *(uint8_t *)&local_16c[5] = v73;
            if (v65) {
                v74 = v64 < 255 ? v64 : 255;
            } else {
                v74 = 0;
            }
            *(uint8_t *)&local_16c[6] = v74;
            local_1d8 = shadow_2;
            local_1d4 = shadow_3;
            local_1d0 = local_1f8;
            local_1cc = 0;
            local_1c8 = *(uint32_u *)local_1f0;
            local_1c4 = *(uint64_u *)local_198;
            local_1c0 = as_u32(v43);
            local_1bc = 0;
            local_1b8 = as_u32(v41);
            local_1b4 = as_u32(v40);
            local_1b0 = local_1f4;
            local_1ac = 0;
            local_1a8 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_1d8)))) {
                v75 = 1.0f;
            } else {
                v75 = -1.0f;
            }
            *(uint8_t *)&local_16c[7] = 0.0f > v75 ? (uint32_t)0 : 255;
            local_160 = *(uint64_u *)v33;
            local_158 = *(uint32_u *)v39;
            local_154 = 0x3f800000;
            local_150 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31)) / as_f32(a5));
            v76 = f32_to_i32_trunc(*(float_u *)local_108);
            if (v76 > -1) {
                v77 = v76 < 255 ? v76 : 255;
            } else {
                v77 = 0;
            }
            *(uint8_t *)local_14c = v77;
            if (v53) {
                v78 = v52 < 255 ? v52 : 255;
            } else {
                v78 = 0;
            }
            *(uint8_t *)&local_14c[1] = v78;
            if (v56) {
                v79 = v55 < 255 ? v55 : 255;
            } else {
                v79 = 0;
            }
            *(uint8_t *)&local_14c[2] = v79;
            *(uint8_t *)&local_14c[3] = 128;
            if (v59) {
                v80 = v58 < 255 ? v58 : 255;
            } else {
                v80 = 0;
            }
            *(uint8_t *)&local_14c[4] = v80;
            if (v62) {
                v81 = v61 < 255 ? v61 : 255;
            } else {
                v81 = 0;
            }
            *(uint8_t *)&local_14c[5] = v81;
            if (v65) {
                v82 = v64 < 255 ? v64 : 255;
            } else {
                v82 = 0;
            }
            *(uint8_t *)&local_14c[6] = v82;
            local_1d8 = shadow_2;
            local_1d4 = shadow_3;
            local_1d0 = local_1f8;
            local_1cc = 0;
            local_1c8 = *(uint32_u *)local_1f0;
            local_1c4 = *(uint64_u *)local_198;
            local_1c0 = as_u32(v43);
            local_1bc = 0;
            local_1b8 = as_u32(v41);
            local_1b4 = as_u32(v40);
            local_1b0 = local_1f4;
            local_1ac = 0;
            local_1a8 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_1d8)))) {
                v83 = 1.0f;
            } else {
                v83 = -1.0f;
            }
            *(uint8_t *)&local_14c[7] = 0.0f > v83 ? (uint32_t)0 : 255;
            v84 = sub_140a12c30(local_140, &local_130);
            sub_140a12c30(local_140, &local_180);
            sub_140a12c30(local_140, &local_160);
            sub_140a129f0(local_140, (uint32_t)v84, (uint32_t)v84 + 1, (uint32_t)v84 + 2);
            if ((int32_t)v29 < v1) {
                v29 = (uint32_t)v29 + 1;
                v30 = v30 + 12;
                v11 = as_f32(a5);
            } else {
                break;
            }
        }
    }
    v85 = a9;
    v86 = (void *)shadow_0;
    sub_140a194c0(local_140, v86, a2, a8, v85, 0, 0);
    if (a6 != 0) {
        v87 = (void *)a7;
        v88 = 0;
        v89 = 4;
        do {
            v90 = *(uint64_u *)(*(uint64_u *)v86 + 48);
            sub_1402d2e70(local_108, v87);
            v91 = v10 + (int64_t)(v88 / 4 % v1) * 12;
            v92 = *(float_u *)(v91 + 8);
            v93 = *(float_u *)(v91 + 4);
            v94 = *(float_u *)v91;
            v95 = (struct s_14083f300_33 *)shadow_1;
            v96 = v95->f0x30_f32;
            v97 = v95->f0x34_f32;
            v98 = v95->f0x38_f32;
            *(float_u *)local_1f0 = v94 * v95->f0x0_f32 + v93 * v95->f0x10_f32 + v92 * v95->f0x20_f32 + v96;
            *(float_u *)&local_1f0[4] = v94 * v95->f0x4_f32 + v93 * v95->f0x14_f32 + v92 * v95->f0x24_f32 + v97;
            local_1e8 = as_u32(v94 * v95->f0x8_f32 + v93 * v95->f0x18_f32 + v92 * v95->f0x28_f32 + v98);
            *(float_u *)local_198 = v96;
            *(float_u *)&local_198[4] = v97;
            local_190 = as_u32(v98);
            ((fn_t)v90)(shadow_0, local_198, local_1f0, local_108, v85, 0) /* likely */;
            v86 = (void *)shadow_0;
            v88 = v88 + v1;
            v89 = v89 - 1;
        } while (v89 != 0);
    }
    sub_140a0a320(local_140);
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
