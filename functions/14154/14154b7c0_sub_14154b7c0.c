/* sub_14154b7c0 @ 0x14154b7c0
 * 315 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b7f1 sub_14157e0f0
 *   0x14154b80a floor (import)
 *   0x14154b826 floor (import)
 *   0x14154b85a floor (import)
 *   0x14154b877 floor (import)
 *   0x14154b88d sub_141575c00
 *   0x14154b8a3 sub_141563bf0
 *   0x14154b8c1 fmod (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14154b7c0(i64 a0@rcx, v128 a1@xmm1, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154b7c0_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b7c0_0) == 40, "");

// 0x14154b7c0 sub_14154b7c0 (315 bytes)
// likely: the result (heuristic)
struct s_14154b7c0_0 *sub_14154b7c0(struct s_14154b7c0_0 *a1, uint128_t a2, double a3)
{
    double v1, v5, v6;
    uint128_t v2, v3, v4, v8;
    int32_t v7;

    v1 = as_f64((uint64_t)a2) + a3;
    v2 = insert128(a2, as_u64(v1), 0, 64);
    a1->f0x20_f64 = a3;
    sub_14157e0f0(v2, /*out xmm0*/ &v3);
    a1->f0x0_64 = v3;
    v4 = floor(insert128(a2, as_u64(v1 / 86400000.0), 0, 64)) /* likely */;
    v5 = as_f64((uint64_t)floor(insert128(v3, as_u64((as_f64((uint64_t)v3) - 1969.0) * 0.25), 0, 64)) /* likely */) + (as_f64((uint64_t)v3) - 1970.0) * 365.0;
    v6 = v5 - as_f64((uint64_t)floor(insert128(v3, as_u64((as_f64((uint64_t)v3) - 1901.0) / 100.0), 0, 64)) /* likely */);
    v7 = f64_to_i32_trunc(as_f64((uint64_t)v4) - (v6 + as_f64((uint64_t)floor(insert128(v3, as_u64((as_f64((uint64_t)v3) - 1601.0) / 400.0), 0, 64)) /* likely */)));
    a1->f0x8_64 = v_sitof32to64x2((uint64_t)(uint32_t)sub_141575c00(f64_to_i32_trunc(as_f64((uint64_t)v3)), (uint32_t)v7));
    a1->f0x10_64 = v_sitof32to64x2((uint64_t)(uint32_t)sub_141563bf0(v2));
    v8 = fmod(v2, 86400000.0) /* likely */;
    if (0.0 > as_f64((uint64_t)v8)) {
        v8 = insert128(v8, as_u64(as_f64((uint64_t)v8) + 86400000.0), 0, 64);
    }
    a1->f0x18_64 = v8;
    return a1;
}
