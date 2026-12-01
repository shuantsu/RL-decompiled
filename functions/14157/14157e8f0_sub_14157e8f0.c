/* sub_14157e8f0 @ 0x14157e8f0
 * 256 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e9e1 atan2 (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14157e8f0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f64 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157e8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e8f0_0) == 128, "");

// 0x14157e8f0 sub_14157e8f0 (256 bytes)
// likely: the result (heuristic)
uint128_t sub_14157e8f0(struct s_14157e8f0_0 *a1, void *a2, uint128_t a3, double a4)
{
    double v1, v2, v3, v4, v6, v7, v8, v9;
    uint128_t v5;

    if ((uint64_t)a3 == 0x7ff0000000000000) {
        v1 = a1->f0x78_f64;
        if (as_u64(a4) == 0x7ff0000000000000) {
            v2 = v1 * 0.25;
            *(double_u *)a2 = v2;
            return (uint128_t)as_u64(v2);
        }
        if (as_u64(a4) != 0xfff0000000000000) {
            v3 = v1 * 0.5;
            *(double_u *)a2 = v3;
            return (uint128_t)as_u64(v3);
        }
        v4 = v1 * 0.75;
        *(double_u *)a2 = v4;
        return (uint128_t)as_u64(v4);
    }
    if ((uint64_t)a3 != 0xfff0000000000000) {
        v5 = atan2(a3, 0x7ff0000000000000) /* likely */;
        *(uint64_u *)a2 = v5;
        return v5;
    }
    v6 = a1->f0x78_f64;
    if (as_u64(a4) == 0x7ff0000000000000) {
        v7 = v6 * -0.25;
        *(double_u *)a2 = v7;
        return (uint128_t)as_u64(v7);
    }
    if (as_u64(a4) != 0xfff0000000000000) {
        v8 = v6 * -0.5;
        *(double_u *)a2 = v8;
        return (uint128_t)as_u64(v8);
    }
    v9 = v6 * -0.75;
    *(double_u *)a2 = v9;
    return (uint128_t)as_u64(v9);
}
