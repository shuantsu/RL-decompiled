/* sub_141533e10 @ 0x141533e10
 * 188 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141533e2b sub_141532de0
 *   0x141533e8d floor (import)
 *   0x141533e9a fmod (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141533e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dfeb0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141533e10_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533e10_0) == 12, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

// 0x141533e10 sub_141533e10 (188 bytes)
// likely: the result (heuristic)
uint64_t sub_141533e10(struct s_141533e10_0 *a1, struct s_141532de0_1 *a2)
{
    uint128_t v1;
    int64_t v2;

    if (a1->f0x0_8 == 4) {
        return a1->f0x8_32;
    }
    sub_141532de0(a1, a2, /*out xmm0*/ &v1);
    if (((uint64_t)v1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
        return 0;
    }
    if (!f64_unordered(as_f64((uint64_t)v1), 0.0) && !f64_lessgreater(as_f64((uint64_t)v1), 0.0)) {
        return 0;
    }
    if (as_f64((uint64_t)v1) >= 0.0) {
        if (4294967295.0 >= as_f64((uint64_t)v1)) {
            return f64_to_i64_trunc(as_f64((uint64_t)v1));
        }
    }
    floor(0x7ff0000000000000) /* likely */;
    v2 = f64_to_i64_trunc(as_f64((uint64_t)fmod(__noarg, 4294967296.0) /* likely */));
    if (!(0.0 > as_f64((uint64_t)v1))) {
        return v2;
    }
    return -(uint32_t)v2;
}
