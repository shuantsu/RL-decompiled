/* sub_14157ed10 @ 0x14157ed10
 * 496 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157ed3f sub_1416257c0
 *   0x14157ed78 sub_1416257c0
 *   0x14157edc4 sub_1416257c0
 *   0x14157ede3 sub_1416257c0
 *   0x14157ee17 sub_1416257c0
 *   0x14157ee47 sub_1416257c0
 *   0x14157ee77 sub_1416257c0
 *   0x14157eeac sub_1415755d0
 *   0x14157eec1 sub_1415743a0
 *   0x14157eed7 sub_14157c520
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14157ed10(i32 a0@rcx, i64 a1@rdx, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14157ed10 sub_14157ed10 (496 bytes)
// likely: the result (heuristic)
uint64_t sub_14157ed10(uint32_t a1, struct s_1416257e0_0 *a2, double a3)
{
    uint64_t v1;
    double v2;
    uint128_t v3, v4, v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1416257c0(a2, shadow_1, &local_48);
    if (*(uint8_t *)v1 != 0) {
        v2 = as_f64(local_48);
        if (f64_to_i32_trunc(v2) > 99) {
            v3 = (uint128_t)as_u64(v2);
        } else {
            v3 = (uint128_t)as_u64(v2 + 1900.0);
        }
        v1 = sub_1416257c0((void *)a2 + 32, shadow_1, &local_40);
        if (*(uint8_t *)v1 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            shadow_3 = 0;
            local_50 = 0x3ff0000000000000;
            if (a1 >= 3) {
                v1 = sub_1416257c0((void *)a2 + 64, shadow_1, &local_50);
                if (*(uint8_t *)v1 == 0) {
                    return v1;
                }
            }
            if (a1 >= 4) {
                v1 = sub_1416257c0((void *)a2 + 96, shadow_1, &local_58);
                if (*(uint8_t *)v1 == 0) {
                    return v1;
                }
                local_58 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(as_f64(local_58)));
            }
            if (a1 >= 5) {
                v1 = sub_1416257c0((void *)a2 + 128, shadow_1, &local_60);
                if (*(uint8_t *)v1 == 0) {
                    return v1;
                }
                local_60 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(as_f64(local_60)));
            }
            if (a1 >= 6) {
                v1 = sub_1416257c0((void *)a2 + 160, shadow_1, &local_68);
                if (*(uint8_t *)v1 == 0) {
                    return v1;
                }
                local_68 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(as_f64(local_68)));
            }
            if (a1 >= 7) {
                v1 = sub_1416257c0((void *)a2 + 192, shadow_1, &shadow_3);
                if (*(uint8_t *)v1 == 0) {
                    return v1;
                }
                shadow_3 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(as_f64(shadow_3)));
            }
            v4 = sub_1415755d0(local_58, local_60, local_68, shadow_3);
            v5 = sub_1415743a0(v3, local_40, local_50);
            v1 = sub_14157c520(insert128(v5, as_u64(as_f64((uint64_t)v5) * 86400000.0 + as_f64((uint64_t)v4) - a3), 0, 64));
            return v1;
        }
    }
    return v1;
}
