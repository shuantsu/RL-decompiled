/* sub_140968710 @ 0x140968710
 * 568 bytes, 3 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140968786 (indirect)
 *   0x140968792 (indirect)
 *   0x1409688f5 sub_14097b010
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140968710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x5a0_64 */

struct s_140968710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct class_1612 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968710_0) == 72, "");

// 0x140968710 sub_140968710 (568 bytes)
// likely: the result (heuristic)
int32_t sub_140968710(struct s_140968710_0 *a1, struct class_141cdf598 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v11;
    uint64_t v12;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_88[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x5a0_64;
    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_128[8] = 0xff7fffff7f7fffff;
    local_118 = 0xff7fffff;
    local_114 = 0xff7fffff;
    VCALL(v1, 29)(v1, local_128) /* likely */;
    v2 = as_f32((uint32_t)VCALL(v1, 20)(v1) /* likely */);
    v3 = *(float_u *)&local_128[12] + v2;
    v4 = as_f32(local_118) + v2;
    v5 = as_f32(local_114) + v2;
    v6 = *(float_u *)local_128 - v2;
    v7 = *(float_u *)&local_128[4] - v2;
    v8 = *(float_u *)&local_128[8] - v2;
    *(float_u *)&local_128[12] = v3;
    local_118 = as_u32(v4);
    local_114 = as_u32(v5);
    *(uint32_u *)&local_88[12] = 0x3f800000;
    *(float_u *)local_128 = v6;
    shadow_1 = 0x7f7fc99e;
    local_c8 = as_u32((v3 - v6) * 50.0f);
    *(float_u *)&local_128[4] = v7;
    local_c0 = as_u32((v5 - v8) * 50.0f);
    *(float_u *)&local_128[8] = v8;
    local_108 = 0x3f800000;
    local_f8 = 0x3f80000000000000;
    local_e8 = u128(0x3f800000, 0x0);
    local_c4 = as_u32((v4 - v7) * 50.0f);
    v9 = insert128(*(uint128_u *)local_88, as_u32((v3 + v6) * 0.5f * 50.0f), 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), as_u32((v4 + v7) * 0.5f * 50.0f), 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 2, 1, 4, 7), as_u32((v5 + v8) * 0.5f * 50.0f), 0, 32);
    local_d8 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v12 = sub_14097b010(&local_108, a1, &shadow_1, &local_108, 0x3f800000, a3, a4);
    if ((uint32_t)v12 == 0) {
        a1->f0x40_64 = (uint64_t)a2;
        a1->f0x8_64 = a2->f0x90_64;
    }
    return v12;
}
