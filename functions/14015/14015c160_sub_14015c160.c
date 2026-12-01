/* sub_14015c160 @ 0x14015c160
 * 224 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015c18f (indirect)
 *   0x14015c1f5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142007d70 g_142007d70 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14015c160(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015c160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c160_0) == 32, "");

// 0x14015c160 sub_14015c160 (224 bytes)
// likely: the result (heuristic)
int32_t sub_14015c160(struct s_14015c160_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v9;
    uint32_t v3;
    uint128_t v6, v7, v10;
    double v8;

    if (a1->f0xc_8 != 0) {
        return 0;
    }
    v1 = a1->f0xd_8;
    v2 = VCALL(a1, 0)(a1) /* likely */;
    if (v1 == 0) {
        a1->f0x10_64 = v2;
        a1->f0x18_64 = v2;
        a1->f0xd_8 = 1;
        v3 = 0;
    } else {
        v4 = a1->f0x18_64;
        if (v4 < v2) {
            a1->f0x18_64 = v2;
            v4 = v2;
        }
        v5 = v4 - a1->f0x10_64;
        v6 = v_fsub64x2(((uint128_t)0x45300000 << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)0x43300000 << 32) | (uint32_t)v5)), u128(0x4530000000000000, 0x4330000000000000));
        v7 = v_fadd64x2(v_shuffle32x4(v6, v6, 2, 3, 0, 1), v6);
        v8 = (double)(int64_t)(uint64_t)*(uint32_u *)(g_142007d70 + ((int64_t)(int32_t)a1->f0x8_32 << 2)) * as_f64((uint64_t)v7);
        v9 = VCALL(a1, 1)(a1, v7) /* likely */;
        v10 = v_fsub64x2(((uint128_t)0x45300000 << 96) | (((uint128_t)(uint32_t)(v9 >> 32) << 64) | (((uint64_t)0x43300000 << 32) | (uint32_t)v9)), u128(0x4530000000000000, 0x4330000000000000));
        v3 = f64_to_i64_trunc(v8 / as_f64((uint64_t)v_fadd64x2(v_shuffle32x4(v10, v10, 2, 3, 0, 1), v10)));
    }
    return v3;
}
