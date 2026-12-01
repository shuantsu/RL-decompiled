/* sub_141563bf0 @ 0x141563bf0
 * 353 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141563c0d sub_14157e0f0
 *   0x141563c21 floor (import)
 *   0x141563c3d floor (import)
 *   0x141563c71 floor (import)
 *   0x141563c8e floor (import)
 *   0x141563d15 sub_141575c00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x142026880 g_142026880 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141563bf0(v128 a0@xmm0)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141563bf0 sub_141563bf0 (353 bytes)
// likely: the result (heuristic)
int32_t sub_141563bf0(uint128_t a1)
{
    uint128_t v1, v2, v3, v6;
    double v4, v5;
    int32_t v7, v8, v9;
    uint32_t v10, v13, v14;
    uint8_t v11;
    uint64_t v12;

    sub_14157e0f0(a1, /*out xmm0*/ &v1);
    v2 = floor(insert128(a1, as_u64(as_f64((uint64_t)a1) / 86400000.0), 0, 64)) /* likely */;
    v3 = floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1969.0) * 0.25), 0, 64)) /* likely */;
    v4 = (as_f64((uint64_t)v1) - 1970.0) * 365.0;
    v5 = as_f64((uint64_t)v3) + v4 - as_f64((uint64_t)floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1901.0) / 100.0), 0, 64), insert128(v1, as_u64(v4), 0, 64)) /* likely */);
    v6 = floor(insert128(v1, as_u64((as_f64((uint64_t)v1) - 1601.0) / 400.0), 0, 64)) /* likely */;
    v7 = f64_to_i32_trunc(as_f64((uint64_t)v1));
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v2) - (v5 + as_f64((uint64_t)v6)));
    v9 = (uint32_t)v7 & 0x80000003;
    if (v9 > -1) {
        v10 = v9;
    } else {
        v10 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
    }
    if (v10 != 0) {
        v11 = 0;
    } else if (v7 != v7 / 100 * 100) {
        v11 = 1;
    } else if (v7 != v7 / 400 * 400) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    v12 = sub_141575c00((uint32_t)v7, (uint32_t)v8);
    v13 = v8 + 1;
    if ((int32_t)v12 < 1) {
        v14 = v13;
    } else {
        v14 = v13 - *(uint32_u *)(g_142026880 + (((int32_t)(v12 - 1) + (uint64_t)(v11 != 0) * 12) << 2));
    }
    return v14;
}
