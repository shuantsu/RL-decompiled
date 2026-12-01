/* sub_141760350 @ 0x141760350
 * 1024 bytes, 51 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417603a8 cosf (import)
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 read 4
 *   0x1423ab994 g_1423ab994 read 4
 * interface:
 *   signature: i32@rax sub_141760350(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141760350_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141760350_2) == 44, "");

// 0x141760350 sub_141760350 (1024 bytes)
// likely: the result (heuristic)
int32_t sub_141760350(void *a1, int32_t a2, struct s_141760350_2 *a3, float a4)
{
    uint128_t v1;
    float v2, v4, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v33, v34,
        v35, v36;
    int32_t v3, v6, v29, v37, v41;
    void *v5, *v13, *v23, *v30, *v38;
    uint32_t v7, v31;
    int64_t v8, v39;
    uint64_t v12, v14, v24, v32, v40;

    v1 = cosf(*(float_u *)&g_1423ab994 * 0.017453292f) /* likely */;
    if (a2 < 1) {
        v2 = 0.0f;
        return v2 > a4 ? (uint32_t)0xffffffff : 0xffffffff;
    }
    v3 = a3->f0x8_32;
    v4 = *(float_u *)&g_1423ab990;
    v5 = a1 + 8;
    v2 = 0.0f;
    v6 = 0;
    v7 = 0xffffffff;
    do {
        if (v3 < 4) {
            v8 = 0;
            v9 = 0.0f;
            v10 = 0.0f;
        } else {
            v11 = *(float_u *)(v5 + 4);
            v12 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
            v13 = (void *)(a3->f0x0_64 + 20);
            v9 = 0.0f;
            v10 = 0.0f;
            v14 = v12;
            do {
                v15 = *(float_u *)(v5 - 4);
                v16 = *(float_u *)(v5 - 8);
                v17 = *(float_u *)v5;
                v18 = v16 * *(float_u *)(v13 - 20) + v15 * *(float_u *)(v13 - 16) + v17 * *(float_u *)(v13 - 12) + v11;
                if (!(v9 > v18)) {
                    v9 = v18;
                }
                if (v10 >= v18) {
                    v10 = v18;
                }
                v19 = v16 * *(float_u *)(v13 - 8) + v15 * *(float_u *)(v13 - 4) + v17 * *(float_u *)v13 + v11;
                if (!(v9 > v19)) {
                    v9 = v19;
                }
                if (v10 >= v19) {
                    v10 = v19;
                }
                v20 = v16 * *(float_u *)(v13 + 4) + v15 * *(float_u *)(v13 + 8) + v17 * *(float_u *)(v13 + 12) + v11;
                if (!(v9 > v20)) {
                    v9 = v20;
                }
                if (v10 >= v20) {
                    v10 = v20;
                }
                v21 = v16 * *(float_u *)(v13 + 16) + v15 * *(float_u *)(v13 + 20) + v17 * *(float_u *)(v13 + 24) + v11;
                if (!(v9 > v21)) {
                    v9 = v21;
                }
                if (v10 >= v21) {
                    v10 = v21;
                }
                v13 = v13 + 48;
                v14 = v14 - 1;
            } while (v14 != 0);
            v8 = v12 << 2;
        }
        if (v8 < v3) {
            v22 = *(float_u *)(v5 + 4);
            v23 = (void *)(a3->f0x0_64 + ((v8 + ((v8 + 1) << 1)) << 2));
            v24 = v3 - v8;
            do {
                v25 = *(float_u *)(v23 - 8) * *(float_u *)(v5 - 8) + *(float_u *)(v23 - 4) * *(float_u *)(v5 - 4) + *(float_u *)v23 * *(float_u *)v5 + v22;
                if (!(v9 > v25)) {
                    v9 = v25;
                }
                if (v10 >= v25) {
                    v10 = v25;
                }
                v23 = v23 + 12;
                v24 = v24 - 1;
            } while (v24 != 0);
        }
        v26 = v9 - v10;
        if (v26 >= v4) {
            v27 = v26;
        } else {
            v27 = 1.0f;
        }
        v28 = v9 / v27;
        if (!(v28 > v2)) goto continue_b48;
        v29 = a3->f0x28_32;
        if (v29 >= 1) {
            v30 = (void *)(a3->f0x20_64 + 4);
            v31 = 0;
            v32 = v29;
            do {
                v33 = *(float_u *)(v5 - 8);
                v34 = *(float_u *)(v30 - 4);
                if (!f32_lessgreater(v33, v34) && !f32_lessgreater(*(float_u *)v30, *(float_u *)(v5 - 4)) && !f32_lessgreater(*(float_u *)(v30 + 4), *(float_u *)v5)) {
                    if (!f32_lessgreater(*(float_u *)(v30 + 8), *(float_u *)(v5 + 4))) {
                        v28 = 0.0f;
                        goto continue_b45;
                    }
                }
                v35 = *(float_u *)(v5 - 4);
                v36 = *(float_u *)v5;
                if (!(v34 * v33 + v35 * *(float_u *)v30 + v36 * *(float_u *)(v30 + 4) > as_f32((uint32_t)v1))) goto continue_b45;
                v37 = a3->f0x18_32;
                if (v37 < 1) goto continue_b45;
                v38 = (void *)(a3->f0x10_64 + 2);
                v39 = 0;
                do {
                    if (*(uint8_t *)(v38 + 1) != v31) goto continue_b42;
                    v40 = a3->f0x0_64 + (uint64_t)*(uint8_t *)v38 * 12;
                    if (!(v35 * *(float_u *)(v40 + 4) + v33 * *(float_u *)v40 + v36 * *(float_u *)(v40 + 8) + *(float_u *)(v5 + 4) >= 0.0f)) {
                        v28 = 0.0f;
                        goto continue_b45;
                    }
                continue_b42:
                    v39 = v39 + 1;
                    v38 = v38 + 4;
                } while (v39 < v37);
            continue_b45:
                v30 = v30 + 16;
                v31 = v31 + 1;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        if (v28 > v2) {
            v2 = v28;
            v7 = v6;
        }
    continue_b48:
        v41 = v6 + 1;
        v5 = v5 + 16;
        v6 = v41;
    } while (v6 < a2);
    return v2 > a4 ? v7 : 0xffffffff;
}
