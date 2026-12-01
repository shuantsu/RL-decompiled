/* sub_141992110 @ 0x141992110
 * 1533 bytes, 12 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199266d (indirect)
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141992110(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141992110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992110_2) == 28, "");

struct s_141992110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    union { uint32_t f0x5_32; float f0x5_f32; };
    union { uint32_t f0x9_32; float f0x9_f32; };
    union { uint32_t f0xd_32; float f0xd_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992110_1) == 17, "");

struct s_141992110_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992110_3) == 28, "");

// 0x141992110 sub_141992110 (1533 bytes)
// likely: the result (heuristic)
int8_t sub_141992110(uint64_t a1, struct s_141992110_1 *a2, struct s_141992110_2 *a3, struct s_141992110_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v57, v58, v59, v60, v62, v63, v64;
    uint32_t v28, v29, v30, v52, v53, v54, v56, v65;
    void *v44, *v61;
    uint128_t v55;
    int32_t v66, v67, v68;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t ret_addr[16]; // in the caller's frame: entry sp + 0
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x10_f32;
    v2 = a3->f0xc_f32;
    v3 = v1 * v1;
    v4 = a3->f0x14_f32;
    v5 = v2 * v1;
    v6 = a4->f0xc_f32;
    v7 = v4 * v4;
    v8 = a4->f0x14_f32;
    v9 = a4->f0x10_f32;
    v10 = a3->f0x18_f32;
    v11 = v10 * v4;
    local_f8 = as_u32(1.0f - (v3 + v3 + (v7 + v7))) ^ 0x80000000;
    v12 = v2 * v4 - v10 * v1;
    v13 = a4->f0x18_f32;
    v14 = v6 + v6;
    v15 = v6 * v14;
    v16 = v8 * v14;
    v17 = v13 * v14;
    local_f4 = as_u32(v5 + v5 + (v11 + v11)) ^ 0x80000000;
    v18 = v8 + v8;
    local_f0 = as_u32(v12 + v12) ^ 0x80000000;
    v19 = v9 + v9;
    v20 = v9 * v14;
    v21 = v8 * v18;
    v22 = v13 * v18;
    v23 = v9 * v19;
    v24 = v13 * v19;
    v25 = v8 * v19;
    local_108 = as_u32(1.0f - (v21 + v23));
    local_104 = as_u32(v22 + v20);
    local_114 = as_u32(v20 - v22);
    local_100 = as_u32(v16 - v24);
    local_110 = as_u32(1.0f - (v21 + v15));
    local_11c = as_u32(v24 + v16);
    local_10c = as_u32(v25 + v17);
    local_120 = as_u32(v25 - v17);
    local_118 = as_u32(1.0f - (v23 + v15));
    shadow_2 = a4->f0x0_32;
    shadow_3 = a4->f0x4_32;
    v26 = a4->f0x18_f32;
    v27 = a3->f0x18_f32;
    v28 = a3->f0x10_32;
    v29 = a3->f0x14_32;
    v30 = a3->f0xc_32;
    local_124 = a4->f0x8_32;
    v31 = as_f32(v28 ^ 0x80000000);
    v32 = as_f32(v30 ^ 0x80000000);
    shadow_1 = as_u32(v31 * v26);
    v33 = a4->f0x14_f32;
    v34 = a4->f0x10_f32;
    v35 = a4->f0xc_f32;
    v36 = as_f32(v29 ^ 0x80000000);
    local_128 = as_u32(v36 * v26);
    v37 = v32 * v26 + (v33 * v31 - v34 * v36 + v35 * v27);
    shadow_1 = as_u32(as_f32(shadow_1) + (v35 * v36 - v33 * v32 + v34 * v27));
    v38 = v27 * v26 - (v34 * v31 + v35 * v32 + v33 * v36);
    v39 = as_f32(local_128) + (v34 * v32 - v35 * v31 + v33 * v27);
    v40 = as_f32(shadow_2) - a3->f0x0_f32;
    v41 = as_f32(shadow_3) - a3->f0x4_f32;
    v42 = v37 + v37;
    v43 = as_f32(local_124) - a3->f0x8_f32;
    v44 = (void *)a5;
    v45 = v39 + v39;
    v46 = v40 * (v27 * 2.0f * v27 - 1.0f) + v27 * (v43 * v31 - v41 * v36) * 2.0f + (v41 * v31 + v40 * v32 + v43 * v36) * v32 * 2.0f;
    local_128 = as_u32(v46);
    v47 = as_f32(shadow_1);
    v48 = v47 + v47;
    v49 = v47 * v42 - v38 * v45;
    v50 = 1.0f - (v39 * v45 + v47 * v48);
    local_fc = as_u32(v50);
    shadow_1 = as_u32(v49);
    v51 = as_f32(local_120);
    v52 = 0xffffffff;
    v53 = 0;
    for (;;) {
        v54 = 0xffffffff;
        do {
            v55 = v_sitof32x4((uint128_t)v54);
            v56 = 0xffffffff;
            do {
                v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52)) * a2->f0x5_f32;
                v58 = as_f32((uint32_t)v55) * a2->f0x9_f32;
                v59 = as_f32((uint32_t)v_sitof32x4((uint128_t)v56)) * a2->f0xd_f32;
                v60 = v58 * v49 + v57 * v50 + v59 * (v38 * v48 + v39 * v42) + v46;
                if (v60 > 0.0f) goto continue_b6;
                v61 = *(ptr_u *)v44;
                v62 = as_f32(local_118) * v59 + (as_f32(local_100) * v57 + as_f32(local_10c) * v58);
                v63 = as_f32(shadow_3) + (v51 * v59 + (as_f32(local_104) * v57 + as_f32(local_110) * v58));
                local_e8 = as_u32(as_f32(shadow_2) + (as_f32(local_11c) * v59 + (as_f32(local_108) * v57 + as_f32(local_114) * v58)));
                v64 = as_f32(local_124) + v62;
                local_e4 = as_u32(v63);
                local_e0 = as_u32(v64);
                VTCALL(v61, 0)(v44, &local_e8, &local_f8, insert128(v55, as_u32(v60), 0, 32), 0, 0) /* likely */;
                v65 = v53 + 1;
                if (v65 <= 5) {
                    v49 = as_f32(shadow_1);
                    v50 = as_f32(local_fc);
                    v46 = as_f32(local_128);
                    v53 = v65;
                    goto continue_b6;
                }
                return 1;
            continue_b6:
                v66 = v56 + 2;
                v56 = v66;
            } while ((int32_t)v56 < 2);
            v67 = v54 + 2;
            v54 = v67;
        } while ((int32_t)v54 < 2);
        v68 = v52 + 2;
        if (v68 >= 2) {
            return v53 != 0;
        }
        v52 = v68;
    }
}
