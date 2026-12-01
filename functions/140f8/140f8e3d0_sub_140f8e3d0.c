/* sub_140f8e3d0 @ 0x140f8e3d0
 * 781 bytes, 28 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8e51d sub_140f8ecf0
 *   0x140f8e6ce __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f8e3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8e3d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f8e3d0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e3d0_1) == 40, "");

struct s_140f8ecf0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f8ecf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8e3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e3d0_32) == 24, "");

// 0x140f8e3d0 sub_140f8e3d0 (781 bytes)
// likely: that there is no result (heuristic)
void sub_140f8e3d0(struct s_140f8ecf0_0 *a1, struct s_140f8e3d0_1 *a2, struct s_140f8ecf0_3 *a3, uint32_t a4)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v8, v16;
    int32_t v4, v9, v13, v28, v30;
    uint8_t v6;
    void *v7, *v10, *v11, *v12, *v17, *v19;
    int64_t v14;
    uint32_t v15;
    float v18, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_140f8e3d0_32 *v29;
    uint8_t local_108[64];
    uint16_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[16];

    if (a2 == NULL) {
        return;
    }
    local_b0 = (uint64_t)a3;
    local_b8 = (uint64_t)a1;
    local_c0 = 0;
    if (*(int32_u *)(a2->f0x8_64 + 20) < 1) {
        return;
    }
    v1 = (uint16_t)a4 | 0x8000;
    local_c8 = v1;
    local_a8 = 0;
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = a2->f0x10_64 + v2;
        v6 = *(uint8_t *)(v5 + 30);
        local_c4 = v6;
        if (v6 == 0) goto continue_b24;
        v7 = (void *)(v5 + 4);
        v8 = 0;
        v9 = v6;
        do {
            if (*(uint16_u *)(v7 + 12) != v3) goto continue_b22;
            v10 = (void *)a2->f0x18_64;
            v11 = v10 + (uint64_t)*(uint16_u *)v7 * 12;
            v12 = v10 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)((int32_t)(v8 + 1) % v9) << 1) + 4) * 12;
            v13 = (uint32_t)sub_140f8ecf0(a1, v11, v12, a3, (a4 - 4) & 7, local_80, local_a0, 4);
            if (v13 >= 1) {
                v14 = 0;
                do {
                    v15 = a2->f0x4_32;
                    if (v15 == -1) goto continue_b20;
                    v16 = a2->f0x20_64 + (uint64_t)v15 * 12;
                    v17 = (void *)(v16 + 4);
                    a2->f0x4_32 = *(uint32_u *)v17;
                    *(uint32_u *)v16 = *(uint32_u *)(local_108 + (v14 << 2) + 136);
                    *(uint8_t *)(v16 + 8) = v8;
                    *(uint8_t *)(v16 + 9) = a4;
                    *(uint32_u *)v17 = *(uint32_u *)v5;
                    *(uint32_u *)v5 = v15;
                    if ((a4 & 0xfffffffb) == 0) {
                        v18 = *(float_u *)(v11 + 8);
                        v19 = v12 + 8;
                        v20 = f32_min_x86(v18, *(float_u *)v19);
                        v21 = f32_max_x86(v18, *(float_u *)v19) - v20;
                        v22 = (*(float_u *)(local_108 + (v14 << 3) + 104) - v20) / v21;
                        if (!(0.0f > v22)) {
                            v23 = f32_min_x86(1.0f, v22);
                        } else {
                            v23 = 0.0f;
                        }
                    } else {
                        if (((a4 - 2) & 0xfffffffb) != 0) goto continue_b20;
                        v24 = *(float_u *)v11;
                        v20 = f32_min_x86(v24, *(float_u *)v12);
                        v21 = f32_max_x86(v24, *(float_u *)v12) - v20;
                        v25 = (*(float_u *)(local_108 + (v14 << 3) + 104) - v20) / v21;
                        if (!(0.0f > v25)) {
                            v23 = f32_min_x86(1.0f, v25);
                        } else {
                            v23 = 0.0f;
                        }
                    }
                    v26 = (*(float_u *)(local_108 + (v14 << 3) + 108) - v20) / v21;
                    *(uint8_t *)(v16 + 10) = f32_to_i64_trunc(v23 * 255.0f);
                    if (!(0.0f > v26)) {
                        v27 = f32_min_x86(1.0f, v26);
                    } else {
                        v27 = 0.0f;
                    }
                    *(uint8_t *)(v16 + 11) = f32_to_i64_trunc(v27 * 255.0f);
                continue_b20:
                    v14 = v14 + 1;
                } while (v14 < v13);
            }
            v9 = local_c4;
            v3 = local_c8;
            a3 = (struct s_140f8ecf0_3 *)local_b0;
            a1 = (struct s_140f8ecf0_0 *)local_b8;
        continue_b22:
            v28 = (uint32_t)v8 + 1;
            v7 = v7 + 2;
            v8 = (uint32_t)v28;
        } while (v28 < v9);
        v4 = local_c0;
        v2 = local_a8;
    continue_b24:
        v29 = (struct s_140f8e3d0_32 *)a2->f0x8_64;
        v30 = v4 + 1;
        v2 = v2 + 32;
        local_c0 = v30;
        local_a8 = v2;
        v4 = v30;
    } while (v4 < (int32_t)v29->f0x14_32);
    return;
}
