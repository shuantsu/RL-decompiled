/* sub_14157e670 @ 0x14157e670
 * 236 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e6a4 sub_14154dc70
 *   0x14157e6c7 sub_1415755d0
 *   0x14157e724 floor (import)
 *   0x14157e72b ceil (import)
 *   0x14157e732 NaN
 *   0x14157e744 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14157e670(i64 a0@rcx, i32 a1@rdx, f64 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e670_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14157e670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e670_0) == 80, "");

// 0x14157e670 sub_14157e670 (236 bytes)
// likely: that there is no result (heuristic)
void sub_14157e670(struct s_14157e670_0 *a1, int32_t a2, double a3, uint128_t a4)
{
    uint128_t v1, v3;
    double v2;
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    sub_14154dc70(&local_50, a1->f0x48_64, a4);
    *(double_u *)(local_78 + ((int64_t)a2 << 3) + 40) = a3;
    v1 = sub_1415755d0(local_50, local_48, local_40, local_38);
    v2 = as_f64((uint64_t)v1) + as_f64(local_30) * 86400000.0 - as_f64(local_28);
    local_58 = as_u64(v2);
    if ((local_58 & 0x7ff0000000000000) == 0x7ff0000000000000 || as_f64(as_u64(v2) & 0x7fffffffffffffff) > 8640000000000000.0) {
        NaN(/*out xmm0*/ &v3);
    } else if (!(v2 > 0.0)) {
        v3 = ceil(0x7ff0000000000000, 0.0) /* likely */;
    } else {
        v3 = floor(0x7ff0000000000000, 0.0) /* likely */;
    }
    a1->f0x48_64 = v3;
    return;
}
