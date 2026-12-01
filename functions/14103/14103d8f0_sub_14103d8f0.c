/* sub_14103d8f0 @ 0x14103d8f0
 * 363 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103da46 memset (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103d8f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103d8f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d8f0_2) == 18, "");

struct s_14103d8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d8f0_0) == 24, "");

// 0x14103d8f0 sub_14103d8f0 (363 bytes)
// likely: that there is no result (heuristic)
void sub_14103d8f0(struct s_14103d8f0_0 *a1, float a2, struct s_14103d8f0_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v15;
    int64_t v3;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    uint32_t v21;

    v1 = a3->f0x8_8;
    if (!(a2 > 0.0f)) {
        if (v1 != 0) {
            memset(a1->f0x10_64, 0, (uint64_t)v1 << 2, a3) /* likely */;
        }
        return;
    }
    v2 = 0;
    do {
        v3 = a3->f0x10_16;
        v4 = a3->f0x0_64 + ((v3 * (uint64_t)(uint32_t)v2) << 2);
        v5 = v4 + (((uint64_t)v3 & 0xfffffff0) << 2);
        v6 = (void *)v4;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        while ((uint64_t)v6 < v5) {
            v11 = *(uint128_u *)v6;
            v7 = v_fadd32x4(v7, v_fmul32x4(v11, v11));
            v12 = *(uint128_u *)(v6 + 16);
            v8 = v_fadd32x4(v8, v_fmul32x4(v12, v12));
            v13 = *(uint128_u *)(v6 + 32);
            v9 = v_fadd32x4(v9, v_fmul32x4(v13, v13));
            v14 = *(uint128_u *)(v6 + 48);
            v6 = v6 + 64;
            v10 = v_fadd32x4(v10, v_fmul32x4(v14, v14));
        }
        v15 = (int64_t)(v4 + (v3 << 2) - (uint64_t)v6) >> 4;
        if (v15 != 1) {
            if (v15 != 2) {
                if (v15 != 3) goto continue_b11;
                v16 = *(uint128_u *)v6;
                v7 = v_fadd32x4(v7, v_fmul32x4(v16, v16));
            }
            v17 = *(uint128_u *)(v6 + 16);
            v8 = v_fadd32x4(v8, v_fmul32x4(v17, v17));
        }
        v18 = *(uint128_u *)(v6 + 32);
        v9 = v_fadd32x4(v9, v_fmul32x4(v18, v18));
    continue_b11:
        v19 = v_fadd32x4(v_fadd32x4(v10, v9), v_fadd32x4(v8, v7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 6), v19);
        *(float_u *)(a1->f0x10_64 + (v2 << 2)) = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20)) / (float)v3) * (a2 * 1.0009619f);
        v21 = (uint32_t)v2 + 1;
        v2 = v21;
    } while (v21 < v1);
    return;
}
