/* sub_140cc1430 @ 0x140cc1430
 * 541 bytes, 39 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140cc1430(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cc1430_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc1430_1) == 40, "");

// 0x140cc1430 sub_140cc1430 (541 bytes)
// likely: the result (heuristic)
int32_t sub_140cc1430(uint64_t a1, struct s_140cc1430_1 *a2, uint8_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v3, v5, v7, v14, v17, v18, v19, v20, v23, v24, v25, v26;
    float v4;
    bool v6;
    uint128_t v8, v11;
    uint64_t v9, v10, v12, v13, v15;
    void *v16, *v21, *v22, *v27;

    v1 = a2->f0x10_32;
    if (v1 > 5) {
        if (v1 != 8) {
            v2 = 0;
        } else {
            *(uint32_u *)a4 = 0x6000;
            if ((a3 & 1) != 0) {
                *(uint32_u *)a4 = 0x6001;
                return 1;
            }
            v2 = 1;
        }
        return v2;
    }
    v3 = a2->f0x1c_32;
    v4 = a2->f0x24_f32 * a2->f0x20_f32;
    v5 = !(v4 >= 12800.0f) ? v3 : v3 << 1;
    v6 = v4 >= 12800.0f;
    v7 = v5 - 1;
    v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
    if (v5 == 1) {
        v9 = 0;
    } else {
        if (v7 < 16) {
            v10 = 0;
        } else {
            v11 = v_add32x4(v_shl32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)(uint32_t)v_shuffle16x8(v8, v8, 0, 8, 1, 9, 2, 10, 3, 11), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) ^ u128(0x100000001, 0x100000001), 11), u128(0x800000008000, 0x800000008000));
            v12 = 0;
            v13 = 8;
            do {
                *(uint128_u *)(a4 + (v12 << 2)) = v11;
                v14 = (uint32_t)v12 + 16;
                *(uint128_u *)(a4 + ((uint64_t)(uint32_t)(v13 - 4) << 2)) = v11;
                *(uint128_u *)(a4 + ((uint64_t)(uint32_t)v13 << 2)) = v11;
                *(uint128_u *)(a4 + ((uint64_t)(uint32_t)(v13 + 4) << 2)) = v11;
                v12 = v14;
                v13 = (uint32_t)v13 + 16;
            } while (v14 < (v7 & 0xfffffff0));
            if (v14 >= v7) {
                v9 = v14;
                goto L_b7;
            }
            v10 = v14;
        }
        v15 = v7 - (uint32_t)v10;
        v16 = a4 + (v10 << 2);
        while (v15 != 0) {
            *(uint32_u *)v16 = (((uint32_t)v6 ^ 1) + 16) << 11;
            v15 = v15 - 1;
            v16 = v16 + 4;
        }
        v9 = v7;
    }
L_b7:
    v17 = a2->f0x18_32;
    v18 = v17 & 7;
    if (v18 != 0) {
        if (v18 == 1 || v18 == 2) {
            v19 = v17 & 0x50;
            if (((uint8_t)v17 & 0x20) == 0) {
                if (v19 != 64) {
                    *(uint32_u *)(a4 + (v9 << 2)) = 0xa000;
                    v20 = (a2->f0x18_8 & 0x10) != 0 ? (uint32_t)0xa008 : 0xa000;
                } else {
                    v20 = 0xa100;
                }
            } else {
                v20 = v19 == 0 ? (uint32_t)0xa200 : 0xa208;
            }
            v21 = a4 + (v9 << 2);
            *(uint32_u *)v21 = v20;
            if ((a3 & 1) == 0) {
                return v5;
            }
            *(uint32_u *)v21 = v20 + 1;
            return v5;
        }
        if (v18 == 3) {
            v22 = a4 + (v9 << 2);
            if (((uint8_t)v17 & 0x20) == 0) {
                if ((int8_t)v17 > -1) {
                    v23 = 0xa480;
                    *(uint32_u *)v22 = v23;
                } else {
                    v24 = (v17 >> 4) & 1 ? (uint32_t)0xa410 : 0xa420;
                    *(uint32_u *)v22 = v24;
                    if ((v17 >> 4) & 1) {
                        v23 = v24;
                        goto L_b20;
                    }
                    v23 = v24;
                }
            } else {
                v23 = 0xa440;
                *(uint32_u *)v22 = v23;
            }
            if ((a2->f0x18_8 & 0x10) != 0) {
                v25 = v23 + 8;
                *(uint32_u *)v22 = v25;
                v23 = v25;
            }
        L_b20:
            if ((a3 & 1) == 0) {
                return v5;
            }
            *(uint32_u *)v22 = v23 + 1;
            return v5;
        }
    }
    v26 = ((uint32_t)v6 ^ 1) << 11;
    v27 = a4 + (v9 << 2);
    *(uint32_u *)v27 = v26 + 0x8000;
    if ((a3 & 1) == 0) {
        return v5;
    }
    *(uint32_u *)v27 = v26 + 0x8001;
    return v5;
}
