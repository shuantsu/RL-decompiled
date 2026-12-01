/* sub_140fb1bc0 @ 0x140fb1bc0
 * 371 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1bc9 sub_140fd4b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fcd0 g_14238fcd0 read 1
 *   0x14238fe70 g_14238fe70 read 4
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b95 g_142517b95 read 1
 *   0x142517bac g_142517bac read 4
 *   0x1425184c4 g_1425184c4 read 1
 *   0x1425184c8 g_1425184c8 read 4
 *   0x142518578 g_142518578 read 2
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i32@rax sub_140fb1bc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb1bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1bc0_0) == 188, "");

// 0x140fb1bc0 sub_140fb1bc0 (371 bytes)
// likely: the result (heuristic)
uint32_t sub_140fb1bc0(struct s_140fb1bc0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v12;
    int64_t v2, v9, v10;
    float v5, v6, v8, v11;

    v1 = (uint32_t)sub_140fd4b40();
    v2 = 200 / (int64_t)*(int32_u *)&g_14238fe70;
    if ((int32_t)v2 != v2) __trap("de");
    v3 = (int32_t)v2 < 1 ? 1 : (uint32_t)v2;
    v4 = v1 < v3 ? v1 : v3;
    if (*(uint8_t *)&g_142517b95 != 0) {
        v5 = *(float_u *)&g_142517bac;
        if (!(v5 > 0.0f)) {
            v6 = 0.0f;
            v7 = v4;
        } else {
            v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v5 / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)) + a1->f0xb8_f32;
            v7 = f32_to_i64_trunc(v8);
            v6 = v8 - (float)(int64_t)(uint64_t)v7;
        }
        a1->f0xb8_f32 = v6;
        return v7;
    }
    if (*(uint8_t *)&g_1425184c4 == 0) {
        a1->f0xb8_32 = 0;
        return v4;
    }
    if (*(uint32_u *)&g_1425184c8 == 2 && *(uint8_t *)&g_14238fcd0 == 0) {
        a1->f0xb8_32 = 0;
        return 1;
    }
    v9 = a1->f0xa8_64;
    v10 = a1->f0xa0_64;
    if (v10 > v9) {
        return 0;
    }
    v11 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)) * 0.001f * ((float)(v9 - v10) / *(float_u *)&g_142518a2c) + a1->f0xb8_f32;
    v12 = f32_to_i64_trunc(v11);
    if (v12 != 0) {
        a1->f0xb8_f32 = v11 - (float)(int64_t)(uint64_t)v12;
    }
    return v12 > *(uint16_u *)&g_142518578 ? 1 : v12;
}
