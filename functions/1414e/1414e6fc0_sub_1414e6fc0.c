/* sub_1414e6fc0 @ 0x1414e6fc0
 * 236 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6fdd sub_141532de0
 *   0x1414e6feb sub_141532de0
 *   0x1414e703d NaN
 *   0x1414e705a NaN
 *   0x1414e706a POSITIVE_INFINITY
 *   0x1414e7074 sub_1413c92c0
 *   0x1414e708a sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e6fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e6fc0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6fc0_0) == 16, "");

// 0x1414e6fc0 sub_1414e6fc0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1414e6fc0(struct s_1414e6fc0_0 *a1, struct s_141532de0_1 *a2, struct s_141532de0_0 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    double v3;

    sub_141532de0(a1, a2, /*out xmm0*/ &v1);
    sub_141532de0(a3, a2, /*out xmm0*/ &v2);
    if (((uint64_t)v1 & 0x7ff0000000000000) != 0x7ff0000000000000 || ((uint64_t)v1 & 0xfffffffffffff) == 0) {
        if (((uint64_t)v2 & 0x7ff0000000000000) != 0x7ff0000000000000 || ((uint64_t)v2 & 0xfffffffffffff) == 0) {
            if (f64_unordered(as_f64((uint64_t)v2), 0.0) || f64_lessgreater(as_f64((uint64_t)v2), 0.0)) {
                v3 = as_f64((uint64_t)v1) / as_f64((uint64_t)v2);
            } else if (f64_unordered(as_f64((uint64_t)v1), 0.0) || f64_lessgreater(as_f64((uint64_t)v1), 0.0)) {
                if (!(as_f64((uint64_t)v1) >= 0.0)) {
                    sub_1413c92c0(/*out xmm0*/ &v4);
                    v3 = as_f64((uint64_t)v4);
                } else {
                    POSITIVE_INFINITY(/*out xmm0*/ &v5);
                    v3 = as_f64((uint64_t)v5);
                }
            } else {
                NaN(/*out xmm0*/ &v6);
                v3 = as_f64((uint64_t)v6);
            }
        } else {
            NaN(/*out xmm0*/ &v7);
            v3 = as_f64((uint64_t)v7);
        }
    } else {
        NaN(/*out xmm0*/ &v8);
        v3 = as_f64((uint64_t)v8);
    }
    if (a1->f0x0_8 >= 5) {
        sub_1414e77a0(a1);
    }
    a1->f0x8_f64 = v3;
    a1->f0x0_8 = 3;
    return;
}
