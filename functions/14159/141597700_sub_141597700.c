/* sub_141597700 @ 0x141597700
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159770d sub_1413cb470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_141597700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cb470_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597700_0) == 104, "");

struct s_1413cb470_0; /* likely: accessed elsewhere (types.h) */

// 0x141597700 sub_141597700 (36 bytes)
// likely: the result (heuristic)
double sub_141597700(struct s_141597700_0 *a1, void *a2)
{
    double v1;

    v1 = as_f64((uint64_t)sub_1413cb470(a1->f0x60_64)) / 100.0;
    *(double_u *)a2 = v1;
    return v1;
}
