/* sub_141885a40 @ 0x141885a40
 * 1153 bytes, 43 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141885a94 sub_141788740
 *   0x141885ac2 sub_1417887b0
 *   0x141885b04 (indirect)
 *   0x141885c7d (indirect)
 *   0x141885ddb (indirect)
 *   0x141885de7 (indirect)
 *   0x141885df6 (indirect)
 *   0x141885e94 __security_check_cookie
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ad158 g_1423ad158 addr|indexed
 * interface:
 *   signature: i32@rax sub_141885a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141885a40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885a40_1) == 12, "");

struct s_141885a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885a40_0) == 148, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

// 0x141885a40 sub_141885a40 (1153 bytes)
// likely: the result (heuristic)
int32_t sub_141885a40(struct s_141885a40_0 *a1, struct s_141885a40_1 *a2, struct s_141788740_0 *a3, void *a4)
{
    uint32_t v1, v8, v11, v13, v19, v22, v23, v25, v28, v33, v36, v37, v41;
    uint64_t v2, v10, v14, v24, v26, v39, v40, v44, v45;
    uint128_t v3, v4;
    float v5, v6, v7, v9, v15, v16, v17, v18, v21, v29, v30, v31, v32, v35;
    void *v12, *v20, *v27, *v34, *v38;
    uint16_t v42, v43;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint32_t local_70;

    local_bc = 0;
    if (a3 == NULL) {
        v1 = a2->f0x4_32;
        local_c8 = a2->f0x0_32;
        local_c0 = a2->f0x8_32;
        local_c4 = v1;
        v2 = (uint64_t)&local_c8;
    } else {
        sub_141788740(a3, &local_b8);
        v3 = local_b8;
        v4 = local_a8;
        local_70 = local_98;
        local_90 = v3;
        local_80 = v4;
        v2 = sub_1417887b0(&local_90, &local_c8, a2);
    }
    v5 = *(float_u *)v2;
    v6 = *(float_u *)(v2 + 4);
    v7 = *(float_u *)(v2 + 8);
    v8 = (uint32_t)VCALL(a1, 3)(a1) /* likely */;
    v9 = v6 * a1->f0x8c_f32 + v5 * a1->f0x88_f32 + v7 * a1->f0x90_f32;
    if (v8 < 2) {
        v10 = 1;
        v11 = 0;
    } else {
        if (v8 - 1 < 4) {
            v10 = 1;
            v11 = 0;
        } else {
            v12 = (void *)a1 + 188;
            v13 = 1;
            v14 = 3;
            v11 = 0;
            do {
                v15 = v6 * *(float_u *)(v12 - 4) + v5 * *(float_u *)(v12 - 8) + v7 * *(float_u *)v12;
                if (v15 > v9) {
                    v9 = v15;
                    v11 = v13;
                }
                v16 = v6 * *(float_u *)(v12 + 40) + v5 * *(float_u *)(v12 + 36) + v7 * *(float_u *)(v12 + 44);
                if (v16 > v9) {
                    v9 = v16;
                    v11 = v14 - 1;
                }
                v17 = v6 * *(float_u *)(v12 + 84) + v5 * *(float_u *)(v12 + 80) + v7 * *(float_u *)(v12 + 88);
                if (v17 > v9) {
                    v9 = v17;
                    v11 = v14;
                }
                v18 = v6 * *(float_u *)(v12 + 128) + v5 * *(float_u *)(v12 + 124) + v7 * *(float_u *)(v12 + 132);
                if (v18 > v9) {
                    v9 = v18;
                    v11 = v14 + 1;
                }
                v19 = v13 + 4;
                v12 = v12 + 176;
                v13 = v19;
                v14 = (uint32_t)v14 + 4;
            } while (v13 < v8 - 3);
            v10 = v19;
        }
        if ((uint32_t)v10 < v8) {
            v20 = (void *)a1 + 144 + (uint64_t)(uint32_t)v10 * 44;
            for (;;) {
                v21 = v6 * *(float_u *)(v20 - 4) + v5 * *(float_u *)(v20 - 8) + v7 * *(float_u *)v20;
                if (v21 > v9) {
                    v9 = v21;
                    v11 = v10;
                }
                v22 = (uint32_t)v10 + 1;
                if (v22 < v8) {
                    v20 = v20 + 44;
                    v10 = v22;
                } else {
                    v10 = v22;
                    break;
                }
            }
        }
    }
    v23 = (uint32_t)VCALL(a1, 6)(a1, v10, v8) /* likely */;
    if (v23 < 4) {
        v24 = 0;
        v25 = 0xffffffff;
        v26 = __clobbered_r8;
    } else {
        v27 = (void *)g_1423ad158;
        v28 = 0;
        v26 = 2;
        v25 = 0xffffffff;
        do {
            v29 = v6 * *(float_u *)(v27 - 4) + v5 * *(float_u *)(v27 - 8) + v7 * *(float_u *)v27;
            if (v29 > v9) {
                v9 = v29;
                v25 = v28;
            }
            v30 = v6 * *(float_u *)(v27 + 8) + v5 * *(float_u *)(v27 + 4) + v7 * *(float_u *)(v27 + 12);
            if (v30 > v9) {
                v9 = v30;
                v25 = v26 - 1;
            }
            v31 = v6 * *(float_u *)(v27 + 20) + v5 * *(float_u *)(v27 + 16) + v7 * *(float_u *)(v27 + 24);
            if (v31 > v9) {
                v9 = v31;
                v25 = v26;
            }
            v32 = v6 * *(float_u *)(v27 + 32) + v5 * *(float_u *)(v27 + 28) + v7 * *(float_u *)(v27 + 36);
            if (v32 > v9) {
                v9 = v32;
                v25 = v26 + 1;
            }
            v33 = v28 + 4;
            v26 = (uint32_t)v26 + 4;
            v27 = v27 + 48;
            v28 = v33;
        } while (v28 < v23 - 3);
        v24 = v33;
    }
    if ((uint32_t)v24 < v23) {
        v34 = (void *)g_1423ad158 + v24 * 12;
        for (;;) {
            v35 = v6 * *(float_u *)(v34 - 4) + v5 * *(float_u *)(v34 - 8) + v7 * *(float_u *)v34;
            if (v35 > v9) {
                v9 = v35;
                v25 = v24;
            }
            v36 = (uint32_t)v24 + 1;
            if (v36 < v23) {
                v34 = v34 + 12;
                v24 = v36;
            } else {
                v24 = v36;
                break;
            }
        }
    }
    if (v25 == -1) {
        v37 = v11;
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0;
        }
    } else {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 1;
        }
        v38 = (void *)a1 - 472;
        VCALL(v38, 139)(v38, v24, v26, v23) /* likely */;
        v39 = VCALL(v38, 140)(v38) /* likely */;
        v40 = VCALL(v38, 141)(v38) /* likely */;
        v41 = *(uint32_u *)(v39 + ((uint64_t)v25 << 3) + 4);
        v42 = *(uint16_u *)(v40 + ((uint64_t)v41 << 1));
        v43 = *(uint16_u *)(v40 + ((uint64_t)(v41 + 1) << 1));
        v44 = (uint64_t)v43 * 44 + (uint64_t)a1;
        v45 = (uint64_t)v42 * 44 + (uint64_t)a1;
        v37 = v6 * *(float_u *)(v45 + 140) + v5 * *(float_u *)(v45 + 136) + v7 * *(float_u *)(v45 + 144) > v6 * *(float_u *)(v44 + 140) + v5 * *(float_u *)(v44 + 136) + v7 * *(float_u *)(v44 + 144) ? (uint32_t)v42 : (uint32_t)v43;
    }
    return v37;
}
