/* sub_140392670 @ 0x140392670
 * 498 bytes, 14 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039270f memcpy (import)
 *   0x14039271e sub_14039a6f0
 *   0x14039273c sub_14039a6f0
 *   0x140392770 memcpy (import)
 *   0x1403927a0 sub_14039bd50
 *   0x1403927c2 sub_14039bd50
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b695a8 g_141b695a8 addr|arg
 *   0x141b695ac g_141b695ac arg
 * interface:
 *   signature: i32@rax sub_140392670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140392670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140392670_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392670_0) == 116, "");

// 0x140392670 sub_140392670 (498 bytes)
// likely: the result (heuristic)
int32_t sub_140392670(struct s_140392670_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12;
    uint64_t v6, v7;
    uint8_t local_18;
    uint8_t local_17;
    uint8_t local_16;
    uint8_t local_15;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    v1 = a1->f0x18_32;
    v2 = a1->f0x14_32;
    local_18 = (uint8_t)(v1 >> 24);
    local_17 = (uint8_t)(v1 >> 16);
    local_16 = (uint8_t)(v1 >> 8);
    local_14 = (uint8_t)(v2 >> 24);
    local_13 = (uint8_t)(v2 >> 16);
    local_12 = (uint8_t)(v2 >> 8);
    v3 = (v2 >> 3) & 0x3f;
    v4 = v2 + 8;
    local_15 = v1;
    local_11 = v2;
    a1->f0x14_32 = v4;
    if (v4 > 7) {
        v5 = v1;
    } else {
        v5 = v1 + 1;
    }
    a1->f0x18_32 = v5;
    if (v3 + 1 < 64) {
        v6 = v3;
        v7 = 0;
    } else {
        v7 = 64 - v3;
        memcpy((void *)a1 + ((uint64_t)v3 + 32), &g_141b695a8, v7, v3) /* likely */;
        sub_14039a6f0(a1, a1, (void *)a1 + 32);
        v6 = 0;
    }
    memcpy((void *)a1 + ((uint64_t)(uint32_t)v6 + 32), (void *)&g_141b695a8 + (uint32_t)v7, 1 - (uint32_t)v7, v6) /* likely */;
    while ((a1->f0x14_32 & 0x1f8) != 448) {
        sub_14039bd50(a1, &g_141b695ac, 1);
    }
    sub_14039bd50(a1, &local_18, 8);
    v8 = a1->f0x0_32;
    a1->f0x60_8 = (uint8_t)(v8 >> 24);
    a1->f0x61_8 = (uint8_t)(v8 >> 16);
    a1->f0x62_8 = (uint8_t)(v8 >> 8);
    a1->f0x63_8 = v8;
    v9 = a1->f0x4_32;
    a1->f0x64_8 = (uint8_t)(v9 >> 24);
    a1->f0x65_8 = (uint8_t)(v9 >> 16);
    a1->f0x66_8 = (uint8_t)(v9 >> 8);
    a1->f0x67_8 = v9;
    v10 = a1->f0x8_32;
    a1->f0x68_8 = (uint8_t)(v10 >> 24);
    a1->f0x69_8 = (uint8_t)(v10 >> 16);
    a1->f0x6a_8 = (uint8_t)(v10 >> 8);
    a1->f0x6b_8 = v10;
    v11 = a1->f0xc_32;
    a1->f0x6c_8 = (uint8_t)(v11 >> 24);
    a1->f0x6d_8 = (uint8_t)(v11 >> 16);
    a1->f0x6e_8 = (uint8_t)(v11 >> 8);
    a1->f0x6f_8 = v11;
    v12 = a1->f0x10_32;
    a1->f0x70_8 = (uint8_t)(v12 >> 24);
    a1->f0x71_8 = (uint8_t)(v12 >> 16);
    a1->f0x72_8 = (uint8_t)(v12 >> 8);
    a1->f0x73_8 = v12;
    return v12 >> 8;
}
