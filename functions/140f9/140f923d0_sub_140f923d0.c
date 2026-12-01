/* sub_140f923d0 @ 0x140f923d0
 * 676 bytes, 25 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92434 sub_14091f7a0
 *   0x140f9245d sub_14091f7a0
 *   0x140f92471 sub_140fb7250
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f923d0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f923d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f923d0_32) == 52, "");

struct s_140f923d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f923d0_33) == 18, "");

struct s_140f923d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f923d0_34) == 184, "");

// 0x140f923d0 sub_140f923d0 (676 bytes)
// likely: the result (heuristic)
int32_t sub_140f923d0(uint64_t a1, void *a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v9, v11, v12, v25;
    struct s_140f923d0_32 *v3;
    uint32_t v4, v5, v6, v8, v27;
    struct s_140f923d0_33 *v7;
    uint16_t v10, v26;
    void *v13, *v16;
    uint128_t v14, v15, v17;
    float v18, v19, v20, v21, v22, v23, v24;

    v1 = a5;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if ((v1 & 3) != 0) {
        v2 = sub_14091f7a0();
        v3 = *(ptr_u *)&g_142517c30;
        v4 = a3;
        v5 = (uint16_t)v2 + v4 * 56;
        v6 = v3->f0x30_32;
        if (v5 <= (v6 > 0xffff ? 0xffff : v6)) {
            v7 = (struct s_140f923d0_33 *)sub_140fb7250(v3, 39, v5);
            if (v7 != NULL) {
                v7->f0x11_8 = a4;
                v7->f0x4_64 = a1;
                v7->f0xc_32 = v4;
                v7->f0x10_8 = v1;
                if (a3 == 0) {
                    v8 = 1;
                    v9 = *(uint64_u *)&g_142517c30 + 180;
                    *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                    return v8;
                }
                v10 = 0;
                for (;;) {
                    v11 = (uint64_t)v10 * 56;
                    v12 = v11 + (uint64_t)a2;
                    v13 = (void *)(v12 + 16);
                    v14 = *(uint128_u *)v13;
                    v15 = *(uint128_u *)v12;
                    v16 = (void *)(v12 + 32);
                    v17 = *(uint128_u *)v16;
                    if (((uint64_t)v_shuffle64x2(v14, v14, 1, 3) & 0x7fffffffffffffff) <= 0x7fefffffffffffff && ((uint64_t)v17 & 0x7fffffffffffffff) <= 0x7fefffffffffffff && ((uint64_t)v_shuffle64x2(v17, v17, 1, 3) & 0x7fffffffffffffff) <= 0x7fefffffffffffff) {
                        v18 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
                        v19 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6));
                        v20 = v18 * v18 + as_f32((uint32_t)v15) * as_f32((uint32_t)v15) + v19 * v19;
                        if (v20 > 0.9f) {
                            if (!(v20 >= 1.1f)) {
                                v21 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
                                v22 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
                                v23 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14) + v21 * v21 + v22 * v22;
                                if (v23 > 0.9f && !(v23 >= 1.1f) && (v24 = as_f32((uint32_t)v14) * v18 + v21 * as_f32((uint32_t)v15) + v22 * v19, !(v24 * v24 >= 0.1f))) goto continue_140f925e8;
                            }
                        }
                    }
                    v7->f0x2_16 = 64;
                    v8 = 31;
                    break;
                continue_140f925e8:
                    v25 = v11 + (uint64_t)v7;
                    *(uint128_u *)(v25 + 20) = v15;
                    v26 = v10 + 1;
                    *(uint128_u *)(v25 + 36) = *(uint128_u *)v13;
                    *(uint128_u *)(v25 + 52) = *(uint128_u *)v16;
                    *(uint32_u *)(v25 + 68) = *(uint32_u *)(v12 + 48);
                    if (v26 >= a3) {
                        v8 = 1;
                        break;
                    }
                    v10 = v26;
                }
                v9 = *(uint64_u *)&g_142517c30 + 180;
                *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                v27 = v8;
            } else {
                v27 = 81;
            }
        } else {
            sub_14091f7a0();
            v27 = 31;
        }
    } else {
        v27 = 31;
    }
    return v27;
}
