/* sub_141463c30 @ 0x141463c30
 * 659 bytes, 17 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141463dd7 sub_141420130
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141463c30(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141463c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141463c30_0) == 88, "");

// 0x141463c30 sub_141463c30 (659 bytes)
// likely: the result (heuristic)
int8_t sub_141463c30(struct s_141463c30_0 *a1, float a2, float a3, float a4)
{
    uint64_t v1, v3, v4, v7, v11, v13, v16, v28, v30, v32;
    float v2, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v33, v34;
    void *v5, *v10, *v29;
    uint32_t v6, v8, v9, v12, v26, v27, v31;
    uint128_t v25;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x38_64;
    v2 = a2 * 0.5f;
    if (v1 == 0) {
        v3 = (uint64_t)ret_addr;
    } else {
        v4 = 0;
        v5 = (void *)a1->f0x50_64;
        v6 = 0;
        for (;;) {
            v3 = v4 >> 2;
            v7 = *(uint64_u *)(v5 + (v3 << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 3);
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 >= 2) {
                v9 = *(uint32_u *)v7;
                v10 = (void *)a1->f0x28_64;
                v11 = v9 + 1;
                do {
                    v12 = v11 - 1;
                    v13 = *(uint64_u *)(v10 + ((uint64_t)v12 >> 4 << 3)) + ((uint64_t)(v12 & 0xf) << 3);
                    v14 = *(float_u *)v13;
                    v15 = *(float_u *)(v13 + 4);
                    v16 = *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 3);
                    v17 = *(float_u *)v16;
                    v18 = *(float_u *)(v16 + 4);
                    v19 = v17 - v14;
                    v20 = v18 - v15;
                    v21 = v15 + v19;
                    v22 = v14 - v20;
                    v23 = v17 - v20;
                    v24 = v18 + v19;
                    if (!((v21 - v15) * (a3 - v22) - (v22 - v14) * (a4 - v21) >= 0.0f)) goto continue_b7;
                    if (0.0f >= (v24 - v18) * (a3 - v23) - (v23 - v17) * (a4 - v24)) {
                        v25 = sub_141420130(v14, v15, v17, v18, a3, a4, /*out rax*/ &v3);
                        if (v2 >= as_f32((uint32_t)(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            return 1;
                        }
                    }
                continue_b7:
                    v26 = (uint32_t)v11 + 1;
                    v27 = v26 - v9;
                    v11 = v26;
                } while (v27 < v8);
                v3 = v27;
            }
            v4 = v6 + 1;
            if (v4 >= v1) break;
            v5 = (void *)a1->f0x50_64;
            v6 = v4;
        }
    }
    v28 = a1->f0x10_64;
    if (v28 != 0) {
        v29 = (void *)a1->f0x28_64;
        v30 = 0;
        v31 = 0;
        do {
            v3 = v30 >> 4;
            v32 = *(uint64_u *)(v29 + (v3 << 3)) + ((uint64_t)((uint32_t)v30 & 0xf) << 3);
            v33 = a4 - *(float_u *)(v32 + 4);
            v34 = a3 - *(float_u *)v32;
            if (v2 * v2 >= v33 * v33 + v34 * v34) {
                return 1;
            }
            v30 = v31 + 1;
            v31 = v30;
        } while (v30 < v28);
    }
    return 0;
}
