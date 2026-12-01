/* sub_141574300 @ 0x141574300
 * 146 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157431c sub_1415755d0
 * tail calls:
 *   floor
 *   ceil
 *   NaN
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141574300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141574300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574300_0) == 48, "");

// 0x141574300 sub_141574300 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141574300(struct s_141574300_0 *a1)
{
    uint128_t v1;
    double v2;

    v1 = sub_1415755d0(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64);
    v2 = a1->f0x20_f64 * 86400000.0 + as_f64((uint64_t)v1) - a1->f0x28_f64;
    if ((as_u64(v2) & 0x7ff0000000000000) == 0x7ff0000000000000 || as_f64(as_u64(v2) & 0x7fffffffffffffff) > 8640000000000000.0) {
        NaN(); return;
    }
    if (!(v2 > 0.0)) {
        ceil(0x7ff0000000000000, 0.0) /* likely */; return;
    }
    floor(0x7ff0000000000000, 0.0) /* likely */; return;
}
