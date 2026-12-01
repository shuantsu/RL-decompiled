/* sub_1410db250 @ 0x1410db250
 * 1397 bytes, 43 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410db38a sub_1410dfc50
 *   0x1410db3d1 sub_1410dda10
 *   0x1410db3e5 sub_1410dd980
 *   0x1410db3fc sub_1410de650
 *   0x1410db42b sub_1410ded60
 *   0x1410db442 sub_1410ded50
 *   0x1410db47f sub_1410dda10
 *   0x1410db493 sub_1410dd980
 *   0x1410db4ad sub_1410de650
 *   0x1410db4da sub_1410ded60
 *   0x1410db4f4 sub_1410ded50
 *   0x1410db566 sub_1410df3c0
 *   0x1410db5a2 sub_1410df400
 *   0x1410db5b4 sub_1410de650
 *   0x1410db5c2 sub_1410ddca0
 *   0x1410db649 sub_1410dd980
 *   0x1410db6b2 sub_1410ddb70
 *   0x1410db701 sub_1410ddf60
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410db250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410db250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410db250_0) == 76, "");

// 0x1410db250 sub_1410db250 (1397 bytes)
// likely: the result (heuristic)
int32_t sub_1410db250(struct s_1410db250_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v16, v24, v25, v27, v28, v39;
    void *v2, *v9, *v23, *v29;
    uint32_t v3, v5, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v37;
    float v4, v8, v30, v33;
    uint128_t v6, v31, v34;
    uint8_t v26, v35, v38;
    int32_t v32;
    int64_t v36;

    v1 = a6;
    v2 = (void *)a8;
    v3 = a5;
    v4 = a1->f0xc_f32 * 4.0f;
    v5 = a1->f0x2c_32;
    v6 = a1->f0x48_32;
    v7 = a1->f0x28_32;
    v8 = as_f32(a7);
    v9 = (void *)((uint64_t)v3 * 96 + a1->f0x40_64);
    v10 = v7 >> 2;
    *(uint8_t *)&a7 = a1->f0x30_8;
    v11 = 45;
    v12 = a3;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = a4;
    v17 = 0;
    for (;;) {
        v18 = v11;
        for (;;) {
            if (v12 != 0 || v13 < a3) {
                if (v14 <= 99) {
                    v19 = v12 < v5 ? v12 : v5;
                    v5 = v5 - v19;
                    v20 = v12 - v19;
                    v21 = v15 + v19;
                    if (a2 == NULL || v12 == v19) {
                        v22 = 0;
                    } else {
                        v22 = (uint32_t)sub_1410dfc50(a1->f0x38_64 + (uint64_t)v3 * 40, a2 + ((uint64_t)v21 << 2), v20, v8);
                        v16 = (uint8_t)a4;
                    }
                    v12 = v20 - (uint16_t)v22;
                    v23 = v9 + 44;
                    if (*(uint8_t *)(v9 + ((uint64_t)((uint32_t)*(uint8_t *)v23 & 1) << 4) + 60) == 0) {
                        v24 = (uint64_t)v3 * 40;
                        if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v24, v2, v7, v16) != 0) {
                            sub_1410dd980(a1->f0x38_64 + v24, v10);
                            sub_1410de650(a1, v2, (uint8_t)v7, 1.0f);
                            sub_1410ded60(v9 + (((uint64_t)((uint32_t)*(uint8_t *)v23 & 1) + 3) << 4), v2, (uint8_t)v7, a1->f0x10_64, a1->f0x18_64);
                            sub_1410ded50(v9 + (((uint64_t)((uint32_t)*(uint8_t *)v23 & 1) + 3) << 4));
                        }
                    }
                    if (*(uint8_t *)(v9 + ((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v23 - 1) & 1) << 4) + 60) == 0) {
                        v25 = (uint64_t)v3 * 40;
                        if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v25, v2, v7, (uint8_t)a4) != 0) {
                            sub_1410dd980(a1->f0x38_64 + v25, v10);
                            sub_1410de650(a1, v2, (uint8_t)v7, 1.0f);
                            sub_1410ded60(v9 + (((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v23 - 1) & 1) + 3) << 4), v2, (uint8_t)v7, a1->f0x10_64, a1->f0x18_64);
                            sub_1410ded50(v9 + (((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v23 - 1) & 1) + 3) << 4));
                        }
                    }
                    v26 = *(uint8_t *)v23;
                    v27 = (uint32_t)((uint64_t)v26 - 1) & 1;
                    if (*(uint8_t *)(v9 + (v27 << 4) + 60) != 0) {
                        v28 = (uint32_t)v26 & 1;
                        if (*(uint8_t *)(v9 + (v28 << 4) + 60) != 0) {
                            if (*(uint8_t *)(v9 + 92) == 0) {
                                sub_1410df3c0(v9 + 80, *(uint64_u *)(v9 + ((v28 + 3) << 4)), *(uint64_u *)(v9 + ((v27 + 3) << 4)), *(uint64_u *)(v9 + 32), v10, (uint32_t)v6, (uint8_t)a7);
                                *(uint8_t *)&a7 = 0;
                            }
                        }
                    }
                    v29 = v9 + 92;
                    if (*(uint8_t *)v29 != 0 && *(uint32_u *)v9 - *(uint32_u *)(v9 + 12) >= v7) {
                        sub_1410df400(v9 + 80, v2, __noarg, a1->f0x10_64, a1->f0x18_64);
                        sub_1410de650(a1, v2, (uint8_t)v7, insert128(0x3f800000, as_u32(1.0f / (v4 / (float)(int64_t)(uint64_t)v7)), 0, 32));
                        sub_1410ddca0(v9, v2, v10);
                        v30 = as_f32((uint32_t)v6) + 1.0f / v8;
                        v31 = insert128(v6, as_u32(v30), 0, 32);
                        *(uint8_t *)v29 = 0;
                        if (!(v30 >= 1.0f)) {
                            v6 = v31;
                        } else {
                            v32 = f32_to_i32_trunc(v30);
                            *(uint8_t *)(v9 + ((uint64_t)((uint32_t)*(uint8_t *)v23 & 1) << 4) + 60) = 0;
                            if (v32 == INT32_MIN) {
                                v33 = v30;
                            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)), v30)) {
                                v33 = v30;
                            } else {
                                v34 = v_shuffle32x4(v31, v31, 0, 4, 1, 5);
                                v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v32 - ((uint32_t)(((uint8_t)((int128_t)v34 < 0) << 3) | (((uint8_t)((v34 >> 95) & 1) << 2) | (((uint8_t)((v34 >> 63) & 1) << 1) | ((v34 >> 31) & 1)))) & 1))));
                            }
                            v35 = *(uint8_t *)v23;
                            v36 = f32_to_i64_trunc(v33);
                            if ((uint32_t)v36 < 2) {
                                *(uint8_t *)v23 = v35 + 1;
                            } else {
                                v37 = (uint32_t)(v36 - 2) * v10;
                                *(uint8_t *)(v9 + ((uint64_t)((uint32_t)((uint64_t)v35 - 1) & 1) << 4) + 60) = 0;
                                v5 = v37 - (uint32_t)sub_1410dd980(a1->f0x38_64 + (uint64_t)v3 * 40, v37);
                            }
                            v6 = insert128(v6, as_u32(v30 - v33), 0, 32);
                        }
                    }
                    if ((uint8_t)a4 == 0 || *(uint32_u *)(a1->f0x38_64 + (uint64_t)v3 * 40 + 12) != 0 || *(uint8_t *)v29 != 0 || *(uint32_u *)(v9 + 12) != 0) {
                        v38 = 0;
                    } else {
                        v38 = 1;
                    }
                    v39 = sub_1410ddb70(v9, v1 + ((uint64_t)v17 << 2), v10, a3 - v17, v38);
                    v16 = (uint8_t)a4;
                    v18 = v11;
                    v17 = v17 + (uint16_t)v39;
                    v14 = v14 + 1;
                    v15 = v21 + v22;
                    if (v38 == 0 || *(uint32_u *)(v9 + 12) != 0) {
                        v13 = v17;
                        continue;
                    }
                    if ((uint32_t)sub_1410ddf60(v9, v10) == 0) break;
                    v13 = v17;
                    continue;
                }
            }
            if (v3 == a1->f0x20_32 - 1) {
                a1->f0x30_8 = a7;
                a1->f0x48_32 = v6;
                a1->f0x2c_32 = v5;
            }
            return v18;
        }
        v11 = 17;
        v13 = v17;
    }
}
