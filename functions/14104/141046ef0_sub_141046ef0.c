/* sub_141046ef0 @ 0x141046ef0
 * 607 bytes, 9 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141046f8d sub_141048570
 *   0x141046fa3 tanf (import)
 *   0x141047088 sub_141048570
 *   0x14104709e tanf (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i64@rax sub_141046ef0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141046ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046ef0_0) == 16, "");

struct s_141046ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046ef0_32) == 12, "");

struct s_141046ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046ef0_33) == 24, "");

// 0x141046ef0 sub_141046ef0 (607 bytes)
// likely: the result (heuristic)
uint64_t sub_141046ef0(struct s_141046ef0_0 *a1, void *a2, float a3, void *a4)
{
    uint32_t v1, v2, v5, v9, v15, v16, v22;
    uint64_t v3, v4, v6, v17, v18;
    uint128_t v7, v19;
    float v8, v10, v11, v12, v13, v20, v21, v23, v24, v25;
    void *v14, *v26;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
        v3 = (uint64_t)ret_addr;
    } else {
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)&g_14238fe74;
            v6 = *(uint64_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + (v4 << 1)) << 3)) + 4);
            v7 = sub_141048570((as_f32((uint32_t)(v6 >> 32)) - as_f32((uint32_t)v6)) * a3 + as_f32((uint32_t)v6), v5);
            v8 = 1.0f / as_f32((uint32_t)tanf(insert128(v7, as_u32(as_f32((uint32_t)v7) / (float)(int64_t)(uint64_t)v5 * 3.1415927f), 0, 32), v5) /* likely */);
            v9 = (uint32_t)v4 + 1;
            v10 = v8 * v8;
            v11 = v8 * 1.4142135f;
            v12 = 1.0f - v10;
            v13 = 1.0f / (v11 + 1.0f + v10);
            v14 = a4 + v4 * 20;
            *(float_u *)v14 = v13;
            *(float_u *)(v14 + 4) = v13 + v13;
            *(float_u *)(v14 + 8) = v13;
            *(float_u *)(v14 + 12) = (v12 + v12) * v13;
            *(float_u *)(v14 + 16) = (1.0f - v11 + v10) * v13;
            v15 = a1->f0x8_32;
            if (v9 < v15) {
                v4 = v9;
            } else {
                v2 = v15;
                v3 = v4 * 5;
                break;
            }
        }
    }
    if (v2 < a1->f0xc_32) {
        do {
            v16 = *(uint32_u *)&g_14238fe74;
            v17 = v2;
            v18 = *(uint64_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + (v17 << 1)) << 3)) + 16);
            v19 = sub_141048570(100.0f - ((as_f32((uint32_t)(v18 >> 32)) - as_f32((uint32_t)v18)) * a3 + as_f32((uint32_t)v18)), v16);
            v20 = as_f32((uint32_t)tanf(insert128(v19, as_u32(as_f32((uint32_t)v19) / (float)(int64_t)(uint64_t)v16 * 3.1415927f), 0, 32), v16) /* likely */);
            v21 = v20 * v20;
            v22 = v2 + 1;
            v23 = v20 * 1.4142135f;
            v24 = v21 + 1.0f;
            v25 = 1.0f / (v24 + v23);
            v26 = a4 + v17 * 20;
            *(float_u *)v26 = v25;
            *(float_u *)(v26 + 4) = v25 * -2.0f;
            *(float_u *)(v26 + 8) = v25;
            *(float_u *)(v26 + 12) = (1.0f - v21) * v25 * -2.0f;
            *(float_u *)(v26 + 16) = (v24 - v23) * v25;
            v2 = v22;
        } while (v2 < a1->f0xc_32);
        v3 = v17 * 5;
    }
    return v3;
}
