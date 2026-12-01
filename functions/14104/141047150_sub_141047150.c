/* sub_141047150 @ 0x141047150
 * 589 bytes, 5 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104720e sub_141048570
 *   0x141047223 tanf (import)
 *   0x1410472c2 sub_141048570
 *   0x1410472d7 tanf (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_141047150(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141047150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047150_0) == 12, "");

struct s_141047150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047150_32) == 12, "");

struct s_141047150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047150_33) == 24, "");

// 0x141047150 sub_141047150 (589 bytes)
// likely: that there is no result (heuristic)
void sub_141047150(struct s_141047150_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v13, *v22;
    uint64_t v2, v5, v12, v15;
    uint32_t v3, v14, v23;
    uint128_t v6, v16;
    float v7, v8, v9, v10, v11, v17, v18, v19, v20, v21;

    v1 = (void *)a5;
    if (a1->f0x8_32 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)&g_14238fe74;
            v4 = a2 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + (v2 << 1)) << 3);
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 4);
            v6 = sub_141048570((as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)v5)) * a3 + as_f32((uint32_t)v5), v3);
            v7 = 1.0f / as_f32((uint32_t)tanf(insert128(v6, as_u32(as_f32((uint32_t)v6) / (float)(int64_t)(uint64_t)v3 * 3.1415927f), 0, 32), v3) /* likely */);
            v8 = v7 * v7;
            v9 = v7 * 1.4142135f;
            v10 = 1.0f - v8;
            v11 = 1.0f / (v9 + 1.0f + v8);
            v12 = v2 * 20;
            v13 = a4 + v12;
            *(float_u *)v13 = v11;
            *(float_u *)(v13 + 4) = v11 + v11;
            *(float_u *)(v13 + 8) = v11;
            *(float_u *)(v13 + 12) = (v10 + v10) * v11;
            *(float_u *)(v13 + 16) = (1.0f - v9 + v8) * v11;
            v14 = *(uint32_u *)&g_14238fe74;
            v15 = *(uint64_u *)(*(uint64_u *)v4 + 16);
            v16 = sub_141048570(100.0f - ((as_f32((uint32_t)(v15 >> 32)) - as_f32((uint32_t)v15)) * a3 + as_f32((uint32_t)v15)), v14);
            v17 = as_f32((uint32_t)tanf(insert128(v16, as_u32(as_f32((uint32_t)v16) / (float)(int64_t)(uint64_t)v14 * 3.1415927f), 0, 32), v14, __noarg, insert128(0x3f800000, as_u32(v9), 0, 32)) /* likely */);
            v18 = v17 * v17;
            v19 = v17 * 1.4142135f;
            v20 = v18 + 1.0f;
            v21 = 1.0f / (v20 + v19);
            v22 = v1 + v12;
            *(float_u *)v22 = v21;
            *(float_u *)(v22 + 4) = v21 * -2.0f;
            *(float_u *)(v22 + 8) = v21;
            *(float_u *)(v22 + 12) = (1.0f - v18) * v21 * -2.0f;
            v23 = (uint32_t)v2 + 1;
            *(float_u *)(v22 + 16) = (v20 - v19) * v21;
            v2 = v23;
        } while (v23 < a1->f0x8_32);
    }
    return;
}
