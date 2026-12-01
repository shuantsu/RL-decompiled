/* sub_141429c10 @ 0x141429c10
 * 1354 bytes, 46 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141429c5f sub_141427580
 *   0x141429c95 sub_141385ce0
 *   0x141429ca5 memset (import)
 *   0x141429ccd memcpy (import)
 *   0x141429d5f sub_1414227a0
 *   0x141429f21 sub_141385ce0
 *   0x141429f38 memcpy (import)
 *   0x141429f5b sub_141385ce0
 *   0x141429f6c sub_141385ce0
 *   0x141429fca sub_14141e370
 *   0x14142a073 sub_14142a160
 *   0x14142a12f sub_14142e1c0
 *   0x14142a143 sub_14142ee20
 * tail calls:
 *   sub_141427b40
 * structure: 24 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141429c10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141429c10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[720];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[48];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[16];
            uint64_t f0x338_64; /* pointer */
            uint8_t _pad_0x340[200];
            uint64_t f0x408_64; /* struct s_141385ce0_0 * */
            uint32_t f0x410_32;
            uint8_t _pad_0x414[4];
            uint64_t f0x418_64;
            uint64_t f0x420_64;
            uint64_t f0x428_64;
            uint64_t f0x430_64; /* struct s_141385ce0_0 * */
            uint64_t f0x438_64;
            uint64_t f0x440_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1040];
            uint64_t f0x410_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429c10_0) == 1096, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141429c10 sub_141429c10 (1354 bytes)
// likely: that there is no result (heuristic)
void sub_141429c10(struct s_141429c10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v20, v21, v27, v28, v36, v37, v38,
        v40, v41, v42, v43, v44, v45, v48, v49, v53;
    uint32_t v8, v12, v24, v25, v46, v52;
    void *v11, *v17, *v18, *v19, *v22, *v23, *v26, *v51;
    float v29, v30, v31, v32, v33, v35, v47, v50;
    uint128_t v34;
    struct s_141385ce0_0 *v39;
    uint8_t local_a8[16];
    uint8_t local_98[8];

    if (a1->f0x2d0_64 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v1 = (uint32_t)v1 + (uint32_t)sub_141427580(a1, ((uint64_t)((uint32_t)v2 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v2 >> 4 << 3)));
            v2 = v2 + 1;
        } while (v2 < a1->f0x2d0_64);
    }
    if (v1 > a1->f0x438_64) {
        v3 = v1 * 24;
        v4 = sub_141385ce0(a1->f0x430_64, v3);
        memset(v4, 0, v3) /* likely */;
        v5 = a1->f0x440_64;
        if (v5 != 0) {
            v6 = a1->f0x438_64;
            if (v6 != 0) {
                memcpy(v4, v5, v6 * 24) /* likely */;
            }
        }
        a1->f0x440_64 = v4;
    }
    a1->f0x438_64 = v1;
    if (a1->f0x320_64 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + 1;
            v10 = *(uint64_u *)(a1->f0x338_64 + (v7 >> 4 << 3)) + (uint64_t)((uint32_t)v7 & 0xf) * 20;
            v11 = (void *)(v10 + 18);
            v12 = *(uint16_u *)v11;
            *(uint32_u *)(v10 + 8) = v8;
            *(uint16_u *)v11 = 0;
            v7 = v9;
            v8 = v8 + v12;
        } while (v7 < a1->f0x320_64);
    }
    if (a1->f0x2d0_64 != 0) {
        v13 = 0;
        do {
            sub_1414227a0(a1, ((uint64_t)((uint32_t)v13 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v13 >> 4 << 3)));
            v13 = v13 + 1;
        } while (v13 < a1->f0x2d0_64);
    }
    v14 = a1->f0x320_64;
    if (v14 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(a1->f0x338_64 + (v15 >> 4 << 3));
            a1->f0x410_64 = 0;
            v18 = v17 + (uint64_t)((uint32_t)v15 & 0xf) * 20;
            v19 = v18 + 18;
            if (*(uint16_u *)v19 != 0) {
                v20 = 0;
                do {
                    v21 = a1->f0x440_64 + (*(uint32_u *)(v18 + 8) + v20) * 24;
                    v22 = *(ptr_u *)v21;
                    v23 = *(ptr_u *)(v21 + 8);
                    *(uint32_u *)&local_98[4] = *(uint16_u *)(v21 + 16);
                    v24 = *(uint32_u *)v22;
                    v25 = *(uint32_u *)v23;
                    *(ptr_u *)&local_a8[8] = v23;
                    v26 = (void *)a1->f0x338_64;
                    *(ptr_u *)local_a8 = v22;
                    v27 = *(uint64_u *)(v26 + ((uint64_t)(v25 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v25 & 0xf) * 20;
                    v28 = *(uint64_u *)(v26 + ((uint64_t)(v24 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v24 & 0xf) * 20;
                    v29 = *(float_u *)v27 - *(float_u *)v28;
                    v30 = *(float_u *)(v27 + 4) - *(float_u *)(v28 + 4);
                    v31 = v29 * v29;
                    v32 = v30 * v30 + v31;
                    v33 = v32 + v32;
                    if (f32_unordered(v33, 0.0f) || f32_lessgreater(v33, 0.0f)) {
                        v34 = (uint128_t)as_u32(v31 / v33);
                        if (0.0f > v29) {
                            v34 = v34 ^ 0x80000000;
                        }
                        if (v30 > 0.0f) {
                            v34 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v34)), 0, 32);
                        }
                        v35 = as_f32((uint32_t)v34) - 0.5f;
                    } else {
                        v35 = 0.0f;
                    }
                    v36 = a1->f0x410_64;
                    v37 = v36 >> 3;
                    *(float_u *)local_98 = v35;
                    if (v37 < a1->f0x418_64) goto continue_b32;
                    v38 = a1->f0x420_64;
                    if (v37 >= v38) {
                        v39 = (struct s_141385ce0_0 *)a1->f0x408_64;
                        if (a1->f0x428_64 == 0) {
                            a1->f0x420_64 = 4;
                            a1->f0x428_64 = sub_141385ce0(v39, 32);
                        } else {
                            v40 = sub_141385ce0(v39, v38 << 4);
                            memcpy(v40, a1->f0x428_64, a1->f0x418_64 << 3) /* likely */;
                            v41 = a1->f0x420_64 << 1;
                            a1->f0x428_64 = v40;
                            a1->f0x420_64 = v41;
                        }
                    }
                    v42 = sub_141385ce0(a1->f0x408_64, 192);
                    *(uint64_u *)(a1->f0x428_64 + (v36 & 0xfffffffffffffff8)) = v42;
                    a1->f0x418_64 = a1->f0x418_64 + 1;
                continue_b32:
                    v20 = v20 + 1;
                    v43 = *(uint64_u *)local_98;
                    v44 = *(uint64_u *)(a1->f0x428_64 + (v36 & 0xfffffffffffffff8)) + (uint64_t)(a1->f0x410_32 & 7) * 24;
                    *(uint128_u *)v44 = *(uint128_u *)local_a8;
                    *(uint64_u *)(v44 + 16) = v43;
                    a1->f0x410_64 = a1->f0x410_64 + 1;
                } while (v20 < *(uint16_u *)v19);
            }
            sub_14141e370((void *)a1 + 1032, 0, a1->f0x410_64, sub_141422560);
            if (a1->f0x410_64 == 0) goto continue_b39;
            v45 = 0;
            v46 = 0;
            v47 = -1e30f;
            do {
                v48 = *(uint64_u *)(a1->f0x428_64 + (v45 & 0xfffffffffffffff8)) + (uint64_t)((uint32_t)v45 & 7) * 24;
                v49 = a1->f0x440_64 + (*(uint32_u *)(v18 + 8) + v45) * 24;
                *(uint64_u *)v49 = *(uint64_u *)v48;
                *(uint64_u *)(v49 + 8) = *(uint64_u *)(v48 + 8);
                *(uint16_u *)(v49 + 16) = *(uint16_u *)(v48 + 20);
                *(uint16_u *)(v49 + 18) = v46;
                v50 = *(float_u *)(v48 + 16);
                if (f32_unordered(v50, v47) || f32_lessgreater(v50, v47)) {
                    v46 = v46 + 1;
                    v47 = v50;
                }
                v45 = v45 + 1;
            } while (v45 < a1->f0x410_64);
        continue_b39:
            v51 = v18 + 8;
            v52 = *(uint32_u *)v51;
            sub_14142a160(a1, v52, *(uint16_u *)v19 + v52);
            *(uint32_u *)v51 = 0xffffffff;
            *(uint16_u *)v19 = 0xffff;
            v15 = v16 + 1;
            v16 = v15;
        } while (v16 < v14);
    }
    if (a1->f0x2d0_64 != 0) {
        v53 = 0;
        do {
            sub_14142e1c0(a1, ((uint64_t)((uint32_t)v53 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v53 >> 4 << 3)));
            v53 = v53 + 1;
        } while (v53 < a1->f0x2d0_64);
    }
    sub_14142ee20(a1);
    sub_141427b40(a1); return;
}
