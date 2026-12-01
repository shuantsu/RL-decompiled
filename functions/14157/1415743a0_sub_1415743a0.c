/* sub_1415743a0 @ 0x1415743a0
 * 489 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574418 floor (import)
 *   0x14157443d fmod (import)
 *   0x14157446a floor (import)
 *   0x14157449e floor (import)
 *   0x1415744bb floor (import)
 *   0x1415744c7 floor (import)
 * tail calls:
 *   NaN
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x142026880 g_142026880 read|addr|indexed 4
 * interface:
 *   signature: v128@xmm0 sub_1415743a0(v128 a0@xmm0, f64 a1@xmm1, f64 a2@xmm2)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415743a0 sub_1415743a0 (489 bytes)
// likely: the result (heuristic)
uint128_t sub_1415743a0(uint128_t a1, double a2, double a3)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    double v1, v3, v4, v6;
    uint128_t v2, v5, v7, v14;
    int32_t v8, v9, v12;
    uint32_t v10, v13;
    uint8_t v11;

    v1 = as_f64((uint64_t)a1) + a2 + a3;
    if ((as_u64(v1) & 0x7ff0000000000000) == 0x7ff0000000000000) {
        return NaN();
    }
    v2 = floor(0x7ff0000000000000, rdx, r8, insert128(a1, as_u64(v1), 0, 64)) /* likely */;
    v3 = as_f64((uint64_t)v2) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(as_f64((uint64_t)a1))));
    v4 = as_f64((uint64_t)fmod(v_sitof32to64x2((uint64_t)f64_to_i32_trunc(a2)), 12.0) /* likely */);
    if (0.0 > v4) {
        v4 = v4 + 12.0;
    }
    v5 = floor(insert128(v2, as_u64((v3 - 1969.0) * 0.25), 0, 64), 0.0) /* likely */;
    v6 = as_f64((uint64_t)v5) + (v3 - 1970.0) * 365.0 - as_f64((uint64_t)floor(insert128(v2, as_u64((v3 - 1901.0) / 100.0), 0, 64)) /* likely */);
    v7 = floor(insert128(v5, as_u64(v6 + as_f64((uint64_t)floor(insert128(v2, as_u64((v3 - 1601.0) / 400.0), 0, 64)) /* likely */)), 0, 64)) /* likely */;
    v8 = f64_to_i32_trunc(v3);
    v9 = (uint32_t)v8 & 0x80000003;
    if (v9 > -1) {
        v10 = v9;
    } else {
        v10 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
    }
    if (v10 == 0) {
        if (v8 == v8 / 100 * 100) {
            if (v8 != v8 / 400 * 400) {
                v11 = 0;
                v12 = f64_to_i32_trunc(v4);
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = *(uint32_u *)(g_142026880 + ((v12 - 1 + (uint64_t)(v11 != 0) * 12) << 2));
                }
                v14 = v_sitof32to64x2((uint64_t)v13);
                return insert128(v14, as_u64(as_f64((uint64_t)v14) + as_f64((uint64_t)v7) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(a3))) - 1.0), 0, 64);
            }
        }
        v11 = 1;
        v12 = f64_to_i32_trunc(v4);
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(g_142026880 + ((v12 - 1 + (uint64_t)(v11 != 0) * 12) << 2));
        }
        v14 = v_sitof32to64x2((uint64_t)v13);
        return insert128(v14, as_u64(as_f64((uint64_t)v14) + as_f64((uint64_t)v7) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(a3))) - 1.0), 0, 64);
    }
    v11 = 0;
    v12 = f64_to_i32_trunc(v4);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(g_142026880 + ((v12 - 1 + (uint64_t)(v11 != 0) * 12) << 2));
    }
    v14 = v_sitof32to64x2((uint64_t)v13);
    return insert128(v14, as_u64(as_f64((uint64_t)v14) + as_f64((uint64_t)v7) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(a3))) - 1.0), 0, 64);
}
