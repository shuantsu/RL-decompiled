/* sub_140e51440 @ 0x140e51440
 * 1305 bytes, 64 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51510 wcslen (import)
 *   0x140e51546 sub_140324c10
 *   0x140e515ab sub_1402d7bd0
 *   0x140e515c8 sub_140324c10
 *   0x140e51625 sub_1403ac8f0
 *   0x140e5164b sub_1403a6150
 *   0x140e51667 sub_140324820
 *   0x140e51768 sub_1402e5da0
 *   0x140e5177f sub_140e51960
 *   0x140e51855 sub_14036f880
 *   0x140e5186a sub_14036d780
 *   0x140e5189e sub_140e51440
 *   0x140e518da sub_140e51960
 *   0x140e51939 (indirect)
 * structure: 34 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e5e890 g_141e5e890 read|addr|indexed 4
 *   0x142389c70 g_142389c70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 *   0x142515374 g_142515374 read|write 4
 *   0x142515378 g_142515378 read|write 4
 * interface:
 *   signature: i64@rax sub_140e51440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e51440_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140e51440_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_2) == 16, "");

struct s_140e51440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e51440_32 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[76];
    uint64_t f0xc8_64; /* struct s_140e51440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_1) == 208, "");

struct s_140e51440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_32) == 492, "");

struct s_140e51440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_33) == 88, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e51440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_34) == 12, "");

struct s_140e51440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_35) == 8, "");

struct s_140e51440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e51440_38 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_36) == 124, "");

struct s_140e51440_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_37) == 12, "");

struct s_140e51440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51440_38) == 492, "");

// 0x140e51440 sub_140e51440 (1305 bytes)
// likely: the result (heuristic)
uint64_t sub_140e51440(uint64_t a1, struct s_140e51440_1 *a2, struct s_140e51440_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v4, v7, v11, v12, v13, v20, v21, v31, v32, v33, v36, v37, v42, v43, v45, v46;
    int32_t v5, v10, v17, v19, v30, v35, v48, v50, v51;
    struct s_140e51440_1 *v6;
    float v8, v34;
    uint64_t v9, v14, v16, v24, v25, v40, v41, v44, v52, v53, v54;
    struct s_140e51440_36 *v15, *v18, *v29;
    struct s_140e51440_33 *v22;
    struct s_140e51440_37 *v23;
    void *v26;
    int64_t v27;
    uint8_t v28;
    struct s_1403ac8f0_0 *v38;
    struct s_140e51440_34 *v39;
    uint16_t v47;
    bool v49;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x78_32;
    if ((v1 >> 13) & 1) {
        return v1;
    }
    v2 = *(uint32_u *)(a2->f0x50_64 + 488);
    v3 = v2 & 0x63361c0;
    v4 = *(uint32_u *)(g_141e5e890 + ((uint64_t)((-v3 & v3) * 0x77cb531) >> 27 << 2));
    v5 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
    if (v5 > 65536) {
        if (v5 == 131072) {
            v6 = (v2 >> 17) & 1 ? a2 : NULL;
            v7 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)a4 = v7;
            v8 = as_f32((v7 & 0x7fffff) | 0x3f800000);
            *(uint32_u *)shadow_1 = v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8))) > 0.5f;
            v9 = VCALL(v6, 92)(v6, a3, shadow_1, v3) /* likely */;
        } else if (v5 == 1048576) {
            v9 = sub_140e51960(a1, *(uint64_u *)(((v2 >> 20) & 1 ? (uint64_t)a2 : 0) + 200), a3, a4, a5) /* likely */;
        } else if (v5 == 2097152) {
            v10 = a3->f0x8_32;
            if (v10 < 1) {
                v11 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
                *(uint32_u *)a4 = v11;
                v12 = v11 % 20;
                v13 = a3->f0x8_32;
            } else {
                v13 = v10;
                v12 = v10;
            }
            v14 = ((v2 >> 21) & 1 ? (uint64_t)a2 : 0) + 200;
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v9 = v15->f0x50_64;
                if ((*(uint32_u *)(v9 + 488) & 0x10000) != 0 && v13 != 0) goto L_b55;
            }
            sub_14036f880(a3, v12, v15->f0x74_32) /* likely */;
            v9 = sub_14036d780(a3, v12, *(uint32_u *)(*(uint64_u *)v14 + 116));
        L_b55:
            if ((int32_t)a3->f0x8_32 >= 1) {
                v16 = a5;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)v14;
                    v9 = sub_140e51440(a1, v18, (int32_t)(v17 * v18->f0x74_32) + a3->f0x0_64, a4, v16) /* likely */;
                    v19 = v17 + 1;
                    v17 = v19;
                } while (v17 < (int32_t)a3->f0x8_32);
            }
        } else if (v5 == 33554432 || v5 == 67108864) {
            v20 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)a4 = v20;
            a3->f0x0_64 = (uint64_t)v20 << 32;
            v21 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)a4 = v21;
            a3->f0x0_64 = a3->f0x0_64 | v21;
            v9 = v21;
        } else {
            v9 = (uint64_t)g_141e5e890;
        }
    } else if (v5 == 65536) {
        v22 = (struct s_140e51440_33 *)a3->f0x0_64;
        *(ptr_u *)shadow_1 = v22;
        if (v22 == NULL) {
            return (uint64_t)g_141e5e890;
        }
        v23 = (struct s_140e51440_37 *)a5;
        v24 = v23->f0x0_64;
        v25 = v24 + ((int64_t)(int32_t)v23->f0x8_32 << 3);
        v26 = (void *)v24;
        while ((uint64_t)v26 < v25) {
            if (*(uint64_u *)v26 == (uint64_t)v22) {
                v27 = (uint64_t)v26 - v24;
                if ((uint32_t)((uint64_t)v27 >> 3) == -1) break;
                return v27 >> 3;
            }
            v26 = v26 + 8;
        }
        sub_1402e5da0(v23, shadow_1);
        v9 = sub_140e51960(a1, v22->f0x50_64, v22, a4, v23) /* likely */;
    } else if (v5 == 64) {
        v28 = 255;
        v29 = *(ptr_u *)((((uint8_t)v2 & 0x40) == 0 ? 0 : (uint64_t)a2) + 200);
        if (v29 != NULL) {
            v30 = v29->f0x78_32;
            if (v30 >= 1) {
                v28 = v30 - 1;
            }
        }
        v31 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v31;
        v9 = (uint8_t)v31 / v28;
        a3->f0x0_8 = (uint8_t)v31 % v28;
    } else if (v5 == 128) {
        v32 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v32;
        a3->f0x0_32 = v32;
        v9 = v32;
    } else if (v5 == 256) {
        v33 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v33;
        v34 = as_f32((v33 & 0x7fffff) | 0x3f800000);
        v35 = f32_to_i32_trunc(v34);
        a3->f0x0_f32 = (v34 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v35))) * 500000.0f - 250000.0f;
        v9 = (uint32_t)v35;
    } else if (v5 == 8192) {
        v36 = *(uint32_u *)&g_1424f1f20;
        v37 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v37;
        v9 = *(uint64_u *)&g_1424f1f18;
        v38 = *(ptr_u *)(v9 + ((int64_t)(int32_t)(v37 % v36) << 3));
        if (v38 == NULL) {
            return v9;
        }
        v39 = (struct s_140e51440_34 *)sub_1403ac8f0(v38, &local_38);
        if (v39->f0x8_32 == 0) {
            v40 = (uint64_t)&g_141a682c0;
        } else {
            v40 = v39->f0x0_64;
        }
        v9 = sub_1403a6150(shadow_1, v40, 0);
        a3->f0x0_64 = *(uint64_u *)v9;
        local_30 = 0;
        v41 = local_38;
        if (v41 != 0) {
            v9 = sub_140324820(v41) /* likely */;
        }
    } else {
        if (v5 != 16384) {
            return (uint64_t)g_141e5e890;
        }
        *(uint128_u *)a3 = 0;
        v42 = *(uint32_u *)&g_142515378;
        if (((uint8_t)v42 & 1) == 0) {
            *(uint32_u *)&g_142515378 = v42 | 1;
            *(uint32_u *)&g_142515374 = (uint32_t)wcslen(*(uint64_u *)&g_142389c70, (uint32_t)(v5 - 8192), v2, v3) /* likely */;
        }
        v43 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v43;
        v44 = (uint8_t)v43;
        v45 = v44 + 2;
        a3->f0x8_32 = 0;
        if (a3->f0xc_32 == v45) {
            v9 = v43;
        } else {
            a3->f0xc_32 = v45;
            v9 = sub_140324c10(a3->f0x0_64, v45 << 1, 8) /* likely */;
            a3->f0x0_64 = v9;
        }
        if ((uint8_t)v43 == 0) {
            return v9;
        }
        do {
            v46 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)a4 = v46;
            v9 = *(uint64_u *)&g_142389c70;
            v47 = *(uint16_u *)(v9 + ((uint64_t)(v46 % *(uint32_u *)&g_142515374) << 1));
            if (v47 == 0) goto continue_b20;
            v48 = a3->f0x8_32;
            v49 = v48 < 1;
            v50 = v48 + ((uint32_t)v49 + 1);
            a3->f0x8_32 = v50;
            v51 = a3->f0xc_32;
            if (v50 > v51) {
                v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 2);
                a3->f0xc_32 = v52;
                v53 = a3->f0x0_64;
                if (v53 != 0 || (int32_t)v52 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
                }
            }
            v54 = (int64_t)(v49 ? 0 : v48 - 1) << 1;
            *(uint16_u *)(a3->f0x0_64 + v54) = v47;
            v9 = a3->f0x0_64;
            *(uint16_u *)(v9 + v54 + 2) = 0;
        continue_b20:
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    return v9;
}
