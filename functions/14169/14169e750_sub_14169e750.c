/* sub_14169e750 @ 0x14169e750
 * 1228 bytes, 14 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169ebce __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14169e750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169e750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e750_0) == 408, "");

struct s_14169e750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e750_1) == 96, "");

// 0x14169e750 sub_14169e750 (1228 bytes)
// likely: the result (heuristic)
float sub_14169e750(struct s_14169e750_0 *a1, struct s_14169e750_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4, v34, v43, v61;
    int32_t v5, v33;
    int16_t v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62;
    int64_t v35;
    uint8_t local_1b8[8];
    uint8_t local_1b0[248];

    v1 = (void *)a1->f0x190_64;
    v2 = a5;
    v3 = (void *)a2->f0x58_64;
    v4 = (uint64_t)local_1b8;
    v5 = 8;
    do {
        v6 = *(uint16_u *)(a3 + 16);
        if (v6 == 0) {
            if (*(uint16_u *)(a3 + 32) == (uint16_t)v6 && *(uint16_u *)(a3 + 48) == (uint16_t)v6) {
                if (*(uint16_u *)(a3 + 64) == (uint16_t)v6 && *(uint16_u *)(a3 + 80) == (uint16_t)v6 && *(uint16_u *)(a3 + 96) == (uint16_t)v6 && *(uint16_u *)(a3 + 112) == (uint16_t)v6) {
                    v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)a3)) * *(float_u *)v3;
                    *(float_u *)v4 = v7;
                    *(float_u *)(v4 + 32) = v7;
                    *(float_u *)(v4 + 64) = v7;
                    *(float_u *)(v4 + 128) = v7;
                    *(float_u *)(v4 + 160) = v7;
                    *(float_u *)(v4 + 192) = v7;
                    *(float_u *)(v4 + 224) = v7;
                    goto continue_b10;
                }
            }
        }
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)a3)) * *(float_u *)v3;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 32))) * *(float_u *)(v3 + 64);
        v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 64))) * *(float_u *)(v3 + 128);
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 96))) * *(float_u *)(v3 + 192);
        v12 = v10 + v8;
        v13 = v8 - v10;
        v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) * *(float_u *)(v3 + 32);
        v15 = v11 + v9;
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 48))) * *(float_u *)(v3 + 96);
        v17 = v15 + v12;
        v18 = (v9 - v11) * 1.4142135f - v15;
        v19 = v12 - v15;
        v20 = v18 + v13;
        v21 = v13 - v18;
        v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 80))) * *(float_u *)(v3 + 160);
        v23 = v22 - v16;
        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a3 + 112))) * *(float_u *)(v3 + 224);
        v25 = v22 + v16;
        v26 = v24 + v14;
        v27 = v14 - v24;
        v28 = v26 + v25;
        v29 = (v27 + v23) * 1.847759f;
        *(float_u *)v4 = v28 + v17;
        *(float_u *)(v4 + 224) = v17 - v28;
        v30 = v29 - v23 * 2.613126f - v28;
        v31 = (v26 - v25) * 1.4142135f - v30;
        v32 = v29 - v27 * 1.0823922f - v31;
        *(float_u *)(v4 + 32) = v30 + v20;
        *(float_u *)(v4 + 192) = v20 - v30;
        *(float_u *)(v4 + 64) = v31 + v21;
        *(float_u *)(v4 + 160) = v21 - v31;
        *(float_u *)(v4 + 128) = v19 - v32;
        v7 = v32 + v19;
    continue_b10:
        *(float_u *)(v4 + 96) = v7;
        v33 = v5 - 1;
        a3 = a3 + 2;
        v3 = v3 + 4;
        v4 = v4 + 4;
        v5 = v33;
    } while (v5 > 0);
    v34 = (uint64_t)local_1b0;
    v35 = 0;
    do {
        v36 = *(float_u *)v34;
        v37 = *(float_u *)(v34 + 8);
        v38 = *(float_u *)(v34 + 20);
        v39 = *(float_u *)(v34 + 12);
        v40 = *(float_u *)(v34 - 8) + 128.5f;
        v41 = v37 + v40;
        v42 = v40 - v37;
        v43 = v34 + 16;
        v44 = v36 + *(float_u *)v43;
        v45 = v44 + v41;
        v46 = v41 - v44;
        v47 = (v36 - *(float_u *)v43) * 1.4142135f - v44;
        v48 = *(float_u *)(v34 + 4);
        v49 = v47 + v42;
        v50 = v42 - v47;
        v51 = v48 + v39;
        v52 = v39 - v48;
        v53 = *(float_u *)(v34 - 4);
        v54 = v38 + v53;
        v55 = v53 - v38;
        v56 = v54 + v51;
        v57 = (v55 + v52) * 1.847759f;
        v58 = v57 - v52 * 2.613126f - v56;
        v59 = (v54 - v51) * 1.4142135f - v58;
        v60 = v57 - v55 * 1.0823922f - v59;
        v61 = v2 + *(uint64_u *)(a4 + (v35 << 3));
        *(uint8_t *)v61 = *(uint8_t *)(v1 + (f32_to_i32_trunc(v56 + v45) & 0x3ff));
        *(uint8_t *)(v61 + 7) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v45 - v56) & 0x3ff));
        *(uint8_t *)(v61 + 1) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v58 + v49) & 0x3ff));
        *(uint8_t *)(v61 + 6) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v49 - v58) & 0x3ff));
        v62 = v60 + v46;
        *(uint8_t *)(v61 + 2) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v59 + v50) & 0x3ff));
        *(uint8_t *)(v61 + 5) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v50 - v59) & 0x3ff));
        *(uint8_t *)(v61 + 3) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v62) & 0x3ff));
        v35 = v35 + 1;
        *(uint8_t *)(v61 + 4) = *(uint8_t *)(v1 + (f32_to_i32_trunc(v46 - v60) & 0x3ff));
        v34 = v34 + 32;
    } while (v35 < 8);
    return v62;
}
