/* sub_141070500 @ 0x141070500
 * 836 bytes, 43 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141070554 __chkstk
 *   0x141070569 sub_141070850
 * structure: 24 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141070500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141070500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070500_0) == 18, "");

struct s_141070500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070500_1) == 12, "");

// 0x141070500 sub_141070500 (836 bytes)
// likely: the result (heuristic)
int32_t sub_141070500(struct s_141070500_0 *a1, struct s_141070500_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v4, v12, v17;
    uint16_t v2;
    void *v3, *v6, *v34;
    uint64_t v5, v7, v8, v9, v10, v14, v16, v19, v20, v21, v22, v32, v33, v36, v38, v39, v40, v41;
    float v11, v13, v15, v18, v23, v24, v25, v26, v27, v29, v30, v35, v37, v42, v43, v44, v45, v46, v48,
        v49;
    int32_t v28, v31, v47, v50;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_16;
    v3 = (void *)a1->f0x0_64;
    v4 = a2->f0x8_32;
    v5 = (uint8_t)v1;
    shadow_1 = rbx;
    v6 = (void *)a2->f0x0_64;
    *(uint64_u *)shadow_0 = a3;
    v7 = v5 << 3;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_58 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 32;
    sub_141070850(v2, v1, v10);
    v11 = *(float_u *)shadow_0;
    v12 = v4 ^ v1;
    v13 = (*(float_u *)&shadow_0[4] - v11) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
    if ((uint8_t)v12 != 0) {
        if (v2 == 0) {
            return v12;
        }
        v14 = (uint8_t)v4;
        v15 = v11;
        v16 = 0;
        v17 = v12;
        do {
            v18 = v15 + v13;
            if ((uint8_t)v1 < 4) {
                v19 = 0;
            } else {
                v20 = ((v5 - 4) >> 2) + 1;
                v21 = v9 + 40;
                v22 = v20;
                do {
                    v23 = f32_min_x86(v18 * *(float_u *)(v3 + ((*(uint32_u *)(v21 - 8) + v16) << 2)) * 32767.0f, 32767.0f);
                    if (!(v23 > -32768.0f)) {
                        v23 = -32768.0f;
                    }
                    *(uint16_u *)v6 = f32_to_i32_trunc(v23);
                    v24 = f32_min_x86(v18 * *(float_u *)(v3 + ((*(uint32_u *)(v21 - 4) + v16) << 2)) * 32767.0f, 32767.0f);
                    if (!(v24 > -32768.0f)) {
                        v24 = -32768.0f;
                    }
                    *(uint16_u *)(v6 + 2) = f32_to_i32_trunc(v24);
                    v25 = f32_min_x86(v18 * *(float_u *)(v3 + ((*(uint32_u *)v21 + v16) << 2)) * 32767.0f, 32767.0f);
                    if (!(v25 > -32768.0f)) {
                        v25 = -32768.0f;
                    }
                    *(uint16_u *)(v6 + 4) = f32_to_i32_trunc(v25);
                    v26 = f32_min_x86(v18 * *(float_u *)(v3 + ((*(uint32_u *)(v21 + 4) + v16) << 2)) * 32767.0f, 32767.0f);
                    if (v26 > -32768.0f) {
                        v27 = v26;
                    } else {
                        v27 = -32768.0f;
                    }
                    v28 = f32_to_i32_trunc(v27);
                    *(uint16_u *)(v6 + 6) = v28;
                    v6 = v6 + 8;
                    v21 = v21 + 16;
                    v22 = v22 - 1;
                } while (v22 != 0);
                v19 = v20 << 2;
                v17 = v28;
            }
            while (v19 < v5) {
                v29 = f32_min_x86(v18 * *(float_u *)(v3 + ((*(uint32_u *)(v10 + (v19 << 2)) + v16) << 2)) * 32767.0f, 32767.0f);
                if (v29 > -32768.0f) {
                    v30 = v29;
                } else {
                    v30 = -32768.0f;
                }
                v31 = f32_to_i32_trunc(v30);
                *(uint16_u *)v6 = v31;
                v19 = v19 + 1;
                v6 = v6 + 2;
                v17 = v31;
            }
            if (v19 >= v14) goto continue_b41;
            v32 = v14 - v19;
            v33 = v32 & 0x7fffffffffffffff;
            v34 = v6;
            while (v33 != 0) {
                *(uint16_u *)v34 = 0;
                v33 = v33 - 1;
                v34 = v34 + 2;
            }
            v6 = v6 + (v32 << 1);
            v17 = 0;
        continue_b41:
            v16 = v16 + 1;
            v15 = v18;
        } while (v16 < v2);
    } else {
        if (v2 == 0) {
            return v12;
        }
        v35 = v11;
        v36 = 0;
        v17 = v12;
        do {
            v37 = v35 + v13;
            if ((uint8_t)v1 < 4) {
                v38 = 0;
            } else {
                v39 = ((v5 - 4) >> 2) + 1;
                v40 = v9 + 40;
                v41 = v39;
                do {
                    v42 = f32_min_x86(v37 * *(float_u *)(v3 + ((*(uint32_u *)(v40 - 8) + v36) << 2)) * 32767.0f, 32767.0f);
                    if (!(v42 > -32768.0f)) {
                        v42 = -32768.0f;
                    }
                    *(uint16_u *)v6 = f32_to_i32_trunc(v42);
                    v43 = f32_min_x86(v37 * *(float_u *)(v3 + ((*(uint32_u *)(v40 - 4) + v36) << 2)) * 32767.0f, 32767.0f);
                    if (!(v43 > -32768.0f)) {
                        v43 = -32768.0f;
                    }
                    *(uint16_u *)(v6 + 2) = f32_to_i32_trunc(v43);
                    v44 = f32_min_x86(v37 * *(float_u *)(v3 + ((*(uint32_u *)v40 + v36) << 2)) * 32767.0f, 32767.0f);
                    if (!(v44 > -32768.0f)) {
                        v44 = -32768.0f;
                    }
                    *(uint16_u *)(v6 + 4) = f32_to_i32_trunc(v44);
                    v45 = f32_min_x86(v37 * *(float_u *)(v3 + ((*(uint32_u *)(v40 + 4) + v36) << 2)) * 32767.0f, 32767.0f);
                    if (v45 > -32768.0f) {
                        v46 = v45;
                    } else {
                        v46 = -32768.0f;
                    }
                    v47 = f32_to_i32_trunc(v46);
                    *(uint16_u *)(v6 + 6) = v47;
                    v6 = v6 + 8;
                    v40 = v40 + 16;
                    v41 = v41 - 1;
                } while (v41 != 0);
                v38 = v39 << 2;
                v17 = v47;
            }
            while (v38 < v5) {
                v48 = f32_min_x86(v37 * *(float_u *)(v3 + ((*(uint32_u *)(v10 + (v38 << 2)) + v36) << 2)) * 32767.0f, 32767.0f);
                if (v48 > -32768.0f) {
                    v49 = v48;
                } else {
                    v49 = -32768.0f;
                }
                v50 = f32_to_i32_trunc(v49);
                *(uint16_u *)v6 = v50;
                v38 = v38 + 1;
                v6 = v6 + 2;
                v17 = v50;
            }
            v36 = v36 + 1;
            v35 = v37;
        } while (v36 < v2);
    }
    return v17;
}
