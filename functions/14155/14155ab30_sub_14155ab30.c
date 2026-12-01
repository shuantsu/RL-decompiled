/* sub_14155ab30 @ 0x14155ab30
 * 120 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ab7d floor (import)
 *   0x14155ab84 ceil (import)
 *   0x14155ab8b NaN
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14155ab30(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155ab30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155ab30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ab30_0) == 80, "");

// 0x14155ab30 sub_14155ab30 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14155ab30(struct s_14155ab30_0 *a1, void *a2, double a3)
{
    uint128_t v1;

    if ((as_u64(a3) & 0x7ff0000000000000) == 0x7ff0000000000000 || as_f64(as_u64(a3) & 0x7fffffffffffffff) > 8640000000000000.0) {
        NaN(/*out xmm0*/ &v1);
    } else if (!(a3 > 0.0)) {
        v1 = ceil(0x7ff0000000000000) /* likely */;
    } else {
        v1 = floor(0x7ff0000000000000) /* likely */;
    }
    a1->f0x48_64 = v1;
    a1->f0x44_8 = 0;
    *(uint64_u *)a2 = v1;
    return;
}
