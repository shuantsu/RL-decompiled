/* sub_14170e600 @ 0x14170e600
 * 194 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e63a pow (import)
 *   0x14170e64f floor (import)
 *   0x14170e696 pow (import)
 *   0x14170e6ab floor (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14170e600(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170e600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e600_0) == 625, "");

// 0x14170e600 sub_14170e600 (194 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_14170e600(struct s_14170e600_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = a2 - 1;
    if (a1->f0x270_8 != 8) {
        if (v1 > 0xfffd) {
            return (uint16_t)a2;
        }
        v2 = v_sitof32to64x2((uint64_t)a3);
        v3 = pow((double)(int64_t)(uint64_t)(uint32_t)a2 / 65535.0, insert128(v2, as_u64(as_f64((uint64_t)v2) * 1e-5), 0, 64)) /* likely */;
        return f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v3, as_u64(as_f64((uint64_t)v3) * 65535.0 + 0.5), 0, 64)) /* likely */));
    }
    if (v1 > 253) {
        return (uint8_t)a2;
    }
    v4 = v_sitof32to64x2((uint64_t)a3);
    v5 = pow((double)(int64_t)(uint64_t)(uint32_t)a2 / 255.0, insert128(v4, as_u64(as_f64((uint64_t)v4) * 1e-5), 0, 64)) /* likely */;
    return (uint8_t)f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v5, as_u64(as_f64((uint64_t)v5) * 255.0 + 0.5), 0, 64)) /* likely */));
}
