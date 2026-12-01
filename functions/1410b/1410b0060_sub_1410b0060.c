/* sub_1410b0060 @ 0x1410b0060
 * 908 bytes, 13 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b00c6 sub_1410af170
 *   0x1410b00d8 sub_1410af170
 *   0x1410b0108 (indirect)
 *   0x1410b012a (indirect)
 *   0x1410b031c sub_1410384f0
 *   0x1410b0347 sub_1410384f0
 *   0x1410b0379 sub_1410384f0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410b0060(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b0060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0060_0) == 21, "");

struct s_1410b0060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[38];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[52];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[776];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0060_32) == 916, "");

// 0x1410b0060 sub_1410b0060 (908 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0060(struct s_1410b0060_0 *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v7, *v44, *v45, *v47;
    uint32_t v2, v29, v39, v46, v48;
    uint64_t v3, v6, v8, v13, v19, v25, v28, v30, v35, v38, v40;
    struct s_1410b0060_32 *v9;
    float v10, v11, v12, v14, v15, v16, v18, v20, v21, v23, v24, v34;
    uint128_t v17, v22, v26, v27, v31, v32, v33, v36, v37, v41, v42, v43;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 24;
    v2 = a1->f0x14_8 == 0 ? (uint32_t)a2 : (uint32_t)(a2 << 2);
    v3 = (uint64_t)v2 << 2;
    v4 = a4 + v3;
    v5 = v4 + v3;
    v6 = sub_1410af170(a1, v1);
    v7 = (void *)a1 + 88;
    v8 = sub_1410af170(a1, v7);
    v9 = (struct s_1410b0060_32 *)shadow_0;
    ((fn_t)v8)(v9, v2, v9->f0x390_32, v7, a4, 0, v5) /* likely */;
    ((fn_t)v6)(v9, v2, v9->f0x390_32, v1, v4, a4, v5) /* likely */;
    v10 = v9->f0x3c_f32;
    v11 = v9->f0x7c_f32;
    v12 = v10 + v9->f0x44_f32;
    v13 = shadow_2;
    v14 = v10 * 4.0f;
    v15 = v11 + v9->f0x84_f32;
    v16 = v10 + v12;
    v17 = ((uint128_t)as_u32(v14) << 96) | (((uint128_t)as_u32(v14) << 64) | (((uint64_t)as_u32(v14) << 32) | as_u32(v14)));
    v18 = v11 * 4.0f;
    v19 = v9->f0x14_8 != 0 ? (uint64_t)v5 : v13;
    v20 = v10 + v16;
    v21 = v15 + v11;
    v22 = ((uint128_t)as_u32(v18) << 96) | (((uint128_t)as_u32(v18) << 64) | (((uint64_t)as_u32(v18) << 32) | as_u32(v18)));
    v23 = v10 + v20;
    if (v9->f0x15_8 == 0) {
        *(float_u *)&local_a8[4] = v21;
        v24 = v21 + v11;
        *(float_u *)local_98 = v12;
        *(float_u *)&local_98[4] = v16;
        *(float_u *)&local_98[8] = v20;
        *(float_u *)&local_98[12] = v23;
        *(float_u *)local_a8 = v15;
        *(float_u *)&local_a8[8] = v24;
        *(float_u *)&local_a8[12] = v11 + v24;
        if (v2 != 0) {
            v25 = 0;
            v26 = *(uint128_u *)local_98;
            v27 = *(uint128_u *)local_a8;
            do {
                v28 = (uint64_t)(uint32_t)(v25 + 4) << 2;
                v29 = (uint32_t)v25 + 8;
                v30 = (uint64_t)(uint32_t)v25 << 2;
                v31 = v_fadd32x4(v26, v17);
                v32 = v_fadd32x4(v27, v22);
                v33 = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v4 + v28), v31), v_fmul32x4(*(uint128_u *)(a4 + v28), v32));
                *(uint128_u *)(v19 + v30) = v_fmul32x4(v_fmul32x4(*(uint128_u *)(v4 + v30), v26), v_fmul32x4(*(uint128_u *)(a4 + v30), v27));
                *(uint128_u *)(v19 + v28) = v33;
                v25 = v29;
                v26 = v_fadd32x4(v31, v17);
                v27 = v_fadd32x4(v32, v22);
            } while (v29 < v2);
        }
    } else {
        *(float_u *)&local_98[4] = v21;
        v34 = v21 + v11;
        *(float_u *)local_a8 = v12;
        *(float_u *)&local_a8[4] = v16;
        *(float_u *)&local_a8[8] = v20;
        *(float_u *)&local_a8[12] = v23;
        *(float_u *)local_98 = v15;
        *(float_u *)&local_98[8] = v34;
        *(float_u *)&local_98[12] = v11 + v34;
        if (v2 != 0) {
            v35 = 0;
            v36 = *(uint128_u *)local_a8;
            v37 = *(uint128_u *)local_98;
            do {
                v38 = (uint64_t)(uint32_t)(v35 + 4) << 2;
                v39 = (uint32_t)v35 + 8;
                v40 = (uint64_t)(uint32_t)v35 << 2;
                v41 = v_fadd32x4(v36, v17);
                v42 = v_fadd32x4(v37, v22);
                v43 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v4 + v38), v41), v_fmul32x4(*(uint128_u *)(a4 + v38), v42));
                *(uint128_u *)(v19 + v40) = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v4 + v40), v36), v_fmul32x4(*(uint128_u *)(a4 + v40), v37));
                *(uint128_u *)(v19 + v38) = v43;
                v35 = v39;
                v36 = v_fadd32x4(v41, v17);
                v37 = v_fadd32x4(v42, v22);
            } while (v39 < v2);
        }
    }
    if (v9->f0x14_8 != 0) {
        shadow_2 = v19;
        sub_1410384f0(&shadow_2, v2, 0, (void *)v9 + 208, (void *)v9 + 192);
        shadow_2 = v19;
        sub_1410384f0(&shadow_2, v2, 0, (void *)v9 + 352, (void *)v9 + 336);
        v44 = (void *)shadow_0;
        shadow_0 = v19;
        sub_1410384f0(&shadow_0, v2, 0, v44 + 496, v44 + 480);
        if (v2 != 0) {
            v45 = (void *)(v19 + 28);
            v46 = 0;
            v47 = (void *)(v13 + 8);
            do {
                v48 = v46 + 16;
                *(uint32_u *)(v47 - 8) = *(uint32_u *)(v45 - 16);
                *(uint32_u *)(v47 - 4) = *(uint32_u *)v45;
                *(uint32_u *)v47 = *(uint32_u *)(v45 + 16);
                *(uint32_u *)(v47 + 4) = *(uint32_u *)(v45 + 32);
                v45 = v45 + 64;
                v46 = v48;
                v47 = v47 + 16;
            } while (v46 < v2);
        }
    }
    return;
}
